#include <cstddef>
#include <cstdint>
#include <fstream>
#include <iostream>
#include <print>
#include <ranges>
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
  std::int64_t total_squares{0};

  for (std::ptrdiff_t i{0}; i < std::ssize(lines); ++i) {
    for (std::ptrdiff_t j{0};
         j < std::ssize(lines[static_cast<std::size_t>(i)]); ++j) {
      if (lines[static_cast<std::size_t>(i)][static_cast<std::size_t>(j)] !=
          '#') {
        continue;
      }

      for (std::ptrdiff_t k{j + 1};
           k < std::ssize(lines[static_cast<std::size_t>(i)]); ++k) {
        const char top_right_ch{
            lines[static_cast<std::size_t>(i)][static_cast<std::size_t>(k)]};

        if (top_right_ch != '#') {
          continue;
        }

        const std::ptrdiff_t diff{k - j};

        if (i + diff >= std::ssize(lines)) {
          continue;
        }

        const char bottom_left_ch{lines[static_cast<std::size_t>(i + diff)]
                                       [static_cast<std::size_t>(j)]};
        const char bottom_right_ch{lines[static_cast<std::size_t>(i + diff)]
                                        [static_cast<std::size_t>(k)]};

        if (bottom_left_ch == '#' && bottom_right_ch == '#') {
          ++total_squares;
        }
      }
    }
  }

  return total_squares;
}

std::int64_t Part2(const std::vector<std::string>& lines) {
  std::int64_t total_squares{0};

  for (std::ptrdiff_t i{0}; i < std::ssize(lines); ++i) {
    for (std::ptrdiff_t j{0};
         j < std::ssize(lines[static_cast<std::size_t>(i)]); ++j) {
      if (lines[static_cast<std::size_t>(i)][static_cast<std::size_t>(j)] !=
          '#') {
        continue;
      }

      for (std::ptrdiff_t k{i}; k < std::ssize(lines); ++k) {
        for (std::ptrdiff_t l{j + 1};
             l < std::ssize(lines[static_cast<std::size_t>(k)]); ++l) {
          const char top_right_ch{
              lines[static_cast<std::size_t>(k)][static_cast<std::size_t>(l)]};

          if (top_right_ch != '#') {
            continue;
          }

          const std::ptrdiff_t row_diff{k - i};
          const std::ptrdiff_t col_diff{l - j};

          if ((i + col_diff >= std::ssize(lines)) || (j - row_diff < 0) ||
              (k + col_diff >= std::ssize(lines)) || (l - row_diff < 0)) {
            continue;
          }

          const char bottom_left_ch{lines[static_cast<std::size_t>(
              i + col_diff)][static_cast<std::size_t>(j - row_diff)]};
          const char bottom_right_ch{lines[static_cast<std::size_t>(
              k + col_diff)][static_cast<std::size_t>(l - row_diff)]};

          if (bottom_left_ch == '#' && bottom_right_ch == '#') {
            ++total_squares;
          }
        }
      }
    }
  }

  return total_squares;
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
