#include <print>
#include <unordered_set>
#include <vector>

using namespace std;

/**
 * n = nums.size()
 *
 * Time Complexity: O(n)
 *
 * Space Complexity: O(n)
 */
class Solution {
 public:
  bool containsDuplicate(vector<int>& nums) {
    const unordered_set<int> uset(nums.begin(), nums.end());
    return uset.size() != nums.size();
  }
};

int main() {
  std::println("Example 1:");
  std::vector<int> example1_input1{1, 2, 3, 1};
  std::println("Input: {}", example1_input1);
  std::println("Output: {}", Solution{}.containsDuplicate(example1_input1));
  std::println();

  std::println("Example 2:");
  std::vector<int> example2_input1{1, 2, 3, 4};
  std::println("Input: {}", example2_input1);
  std::println("Output: {}", Solution{}.containsDuplicate(example2_input1));
  std::println();

  std::println("Example 3:");
  std::vector<int> example3_input1{1, 1, 1, 3, 3, 4, 3, 2, 4, 2};
  std::println("Input: {}", example3_input1);
  std::println("Output: {}", Solution{}.containsDuplicate(example3_input1));
  std::println();
}
