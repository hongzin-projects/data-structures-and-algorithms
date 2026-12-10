#include <cstdint>
#include <fstream>
#include <iostream>
#include <print>
#include <stdexcept>
#include <string>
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

std::int64_t Part1([[maybe_unused]] const std::vector<std::string>& lines) {
  std::int64_t result{0};
  return result;
}

std::int64_t Part2([[maybe_unused]] const std::vector<std::string>& lines) {
  std::int64_t result{0};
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
