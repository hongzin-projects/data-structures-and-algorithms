#include <algorithm>
#include <array>
#include <cstddef>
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

std::int64_t Part1(const std::vector<std::string>& lines) {
  const std::string input{lines[0]};

  const std::string sequence{"roygbv"};
  std::array<int, 26> waypoints{};
  for (std::ptrdiff_t i{0}; i < std::ssize(sequence); ++i) {
    waypoints[static_cast<std::size_t>(sequence[static_cast<std::size_t>(i)] -
                                       'a')] = static_cast<int>(i) + 1;
  }

  std::int64_t distance{0};
  char previous{'r'};
  for (const char current : input) {
    const int difference{waypoints[static_cast<std::size_t>(current - 'a')] -
                         waypoints[static_cast<std::size_t>(previous - 'a')]};
    if (difference > 0) {
      distance += difference;
    } else {
      distance += 6 + difference;
    }
    previous = current;
  }

  return distance;
}

std::int64_t Part2(const std::vector<std::string>& lines) {
  std::string input{lines[0]};

  const std::string sequence{"rvbgyo"};
  std::array<int, 26> waypoints{};
  for (std::ptrdiff_t i{0}; i < std::ssize(sequence); ++i) {
    waypoints[static_cast<std::size_t>(sequence[static_cast<std::size_t>(i)] -
                                       'a')] = static_cast<int>(i) + 1;
  }

  std::ranges::sort(input, [&waypoints](char a, char b) {
    return waypoints[static_cast<std::size_t>(a - 'a')] <
           waypoints[static_cast<std::size_t>(b - 'a')];
  });

  const std::string sequence2{"roygbv"};
  std::array<int, 26> waypoints2{};
  for (std::ptrdiff_t i{0}; i < std::ssize(sequence2); ++i) {
    waypoints2[static_cast<std::size_t>(sequence2[static_cast<std::size_t>(i)] -
                                        'a')] = static_cast<int>(i) + 1;
  }

  std::int64_t distance{0};
  char previous{'r'};
  for (const char current : input) {
    const int difference{waypoints2[static_cast<std::size_t>(current - 'a')] -
                         waypoints2[static_cast<std::size_t>(previous - 'a')]};
    if (difference > 0) {
      distance += difference;
    } else {
      distance += 6 + difference;
    }
    previous = current;
  }

  return distance;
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
