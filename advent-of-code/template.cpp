#include <fstream>
#include <print>
#include <stdexcept>
#include <string>
#include <vector>

using namespace std;

vector<string> readLines(const string& fileName) {
  ifstream file{fileName};
  if (!file) {
    throw runtime_error("Failed to open " + fileName);
  }

  vector<string> lines{};
  string line{};

  while (getline(file, line)) {
    lines.push_back(line);
  }

  return lines;
}

int part1([[maybe_unused]] const vector<string>& lines) {
  int result = 0;
  return result;
}

int part2([[maybe_unused]] const vector<string>& lines) {
  int result = 0;
  return result;
}

int main() {
  const vector<string> lines = readLines("input.txt");

  println("Part 1: {}", part1(lines));
  println("Part 2: {}", part2(lines));

  return 0;
}
