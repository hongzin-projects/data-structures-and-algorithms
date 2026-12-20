#include <array>
#include <cstddef>
#include <print>
#include <string>
#include <unordered_map>
#include <utility>
#include <vector>

using namespace std;

/**
 * n = strs.size()
 * m = max(str.size())
 *
 * Time Complexity: O(n * m)
 *
 * Space Complexity: O(n * m)
 */
class Solution {
 public:
  vector<vector<string>> groupAnagrams(vector<string>& strs) {
    constexpr int size{26};
    unordered_map<string, vector<string>> anagrams{};

    for (const string& str : strs) {
      array<int, size> count{};
      for (const char ch : str) {
        ++count[static_cast<size_t>(ch - 'a')];
      }

      string key{};
      for (ptrdiff_t i{}; i < size; ++i) {
        char ch{static_cast<char>('a' + i)};
        for (int j{}; j < count[static_cast<size_t>(i)]; ++j) {
          key.push_back(ch);
        }
      }

      anagrams[key].push_back(str);
    }

    vector<vector<string>> result{};
    for (auto& [_, value] : anagrams) {
      result.push_back(move(value));
    }

    return result;
  }
};

int main() {
  std::println("Example 1:");
  std::vector<std::string> example1_input1{"eat", "tea", "tan",
                                           "ate", "nat", "bat"};
  std::println("Input: {}", example1_input1);
  std::println("Output: {}", Solution{}.groupAnagrams(example1_input1));
  std::println();

  std::println("Example 2:");
  std::vector<std::string> example2_input1{""};
  std::println("Input: {}", example2_input1);
  std::println("Output: {}", Solution{}.groupAnagrams(example2_input1));
  std::println();

  std::println("Example 3:");
  std::vector<std::string> example3_input1{"a"};
  std::println("Input: {}", example3_input1);
  std::println("Output: {}", Solution{}.groupAnagrams(example3_input1));
  std::println();
}
