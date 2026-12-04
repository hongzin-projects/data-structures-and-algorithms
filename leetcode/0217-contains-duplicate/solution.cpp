#include <unordered_set>
#include <vector>

using namespace std;

/**
 * n = nums.size()
 *
 * Time Complexity: O(n) average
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
