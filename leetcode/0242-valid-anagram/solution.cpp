#include <array>
#include <cstddef>
#include <print>
#include <string>

using namespace std;

/**
 * n = s.size()
 * m = t.size()
 *
 * Time Complexity: O(n + m)
 *
 * Space Complexity: O(1)
 */
class Solution {
 public:
  bool isAnagram(string s, string t) {
    constexpr int size{26};

    array<int, size> count{};
    for (const char ch : s) {
      ++count[static_cast<size_t>(ch - 'a')];
    }

    array<int, size> count2{};
    for (const char ch : t) {
      ++count2[static_cast<size_t>(ch - 'a')];
    }

    for (ptrdiff_t i{}; i < size; ++i) {
      if (count[static_cast<size_t>(i)] != count2[static_cast<size_t>(i)]) {
        return false;
      }
    }

    return true;
  }
};

int main() {
  std::println("Example 1:");
  std::string example1_input1{"anagram"};
  std::string example1_input2{"nagaram"};
  std::println("Input: {}, {}", example1_input1, example1_input2);
  std::println("Output: {}",
               Solution{}.isAnagram(example1_input1, example1_input2));
  std::println();

  std::println("Example 2:");
  std::string example2_input1{"rat"};
  std::string example2_input2{"car"};
  std::println("Input: {}, {}", example2_input1, example2_input2);
  std::println("Output: {}",
               Solution{}.isAnagram(example2_input1, example2_input2));
  std::println();
}
