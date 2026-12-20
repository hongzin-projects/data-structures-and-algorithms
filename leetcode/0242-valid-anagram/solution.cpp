#include <array>
#include <cstddef>
#include <string>

using namespace std;

/**
 * m = s.size()
 * n = t.size()
 *
 * Time Complexity: O(m + n)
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
