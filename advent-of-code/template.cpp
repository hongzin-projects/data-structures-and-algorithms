#include <fstream>
#include <print>
#include <stdexcept>
#include <string>
#include <vector>

using namespace std;

vector<string> ReadLines(const string& file_name) {
  ifstream file{file_name};
  if (!file) {
    throw runtime_error("Failed to open " + file_name);
  }

  vector<string> lines{};
  string line{};

  while (getline(file, line)) {
    lines.push_back(line);
  }

  return lines;
}

int Part1([[maybe_unused]] const vector<string>& lines) {
  int result = 0;
  return result;
}

int Part2([[maybe_unused]] const vector<string>& lines) {
  int result = 0;
  return result;
}

int main() {
  const vector<string> lines = ReadLines("input.txt");

  println("Part 1: {}", Part1(lines));
  println("Part 2: {}", Part2(lines));

  return 0;
}
