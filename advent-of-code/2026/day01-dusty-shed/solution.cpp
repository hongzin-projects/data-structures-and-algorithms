#include <cstdint>
#include <fstream>
#include <functional>
#include <iostream>
#include <print>
#include <queue>
#include <stdexcept>
#include <string>
#include <unordered_map>
#include <utility>
#include <vector>

std::vector<std::string> ReadLines(const std::string& input_file) {
  std::ifstream file{input_file};
  if (!file) {
    throw std::runtime_error("Failed to open " + input_file);
  }

  std::vector<std::string> lines{};
  std::string line{};
  while (std::getline(file, line)) {
    lines.push_back(line);
  }

  return lines;
}

std::int64_t Part1(const std::vector<std::string>& lines) {
  std::unordered_map<std::string, std::int64_t> counts{};
  for (const std::string& id : lines) {
    ++counts[id];
  }

  std::priority_queue<std::pair<std::int64_t, std::string>,
                      std::vector<std::pair<std::int64_t, std::string>>,
                      std::greater<std::pair<std::int64_t, std::string>>>
      minHeap{};
  constexpr int k{3};
  for (const auto& [key, value] : counts) {
    minHeap.emplace(value, std::move(key));
    if (minHeap.size() > k) {
      minHeap.pop();
    }
  }

  std::vector<int> ids{};
  ids.reserve(3);
  while (!minHeap.empty()) {
    ids.push_back(std::stoi(minHeap.top().second));
    minHeap.pop();
  }

  std::int64_t result{1};
  for (std::int64_t id : ids) {
    result *= id;
  }

  return result;
}

std::int64_t Part2(const std::vector<std::string>& lines) {
  std::unordered_map<std::string, std::int64_t> counts{};
  for (const std::string& id : lines) {
    ++counts[id];
  }

  std::priority_queue<std::pair<std::int64_t, std::string>> maxHeap{};
  constexpr int k{3};
  for (const auto& [key, value] : counts) {
    maxHeap.emplace(value, std::move(key));
    if (maxHeap.size() > k) {
      maxHeap.pop();
    }
  }

  std::vector<int> ids{};
  ids.reserve(3);
  while (!maxHeap.empty()) {
    ids.push_back(std::stoi(maxHeap.top().second));
    maxHeap.pop();
  }

  std::int64_t result{1};
  for (std::int64_t id : ids) {
    result *= id;
  }

  return result;
}

int main(int argc, char* argv[]) {
  if (argc > 2) {
    std::println(std::cerr, "Usage: {} [input_file]", argv[0]);
    return 1;
  }

  try {
    const std::string input_file{argc == 2 ? argv[1] : "input.txt"};

    const std::vector<std::string> lines{ReadLines(input_file)};

    std::println("Part 1: {}", Part1(lines));
    std::println("Part 2: {}", Part2(lines));

  } catch (const std::exception& e) {
    std::println(std::cerr, "Error: {}", e.what());
    return 1;
  }

  return 0;
}
