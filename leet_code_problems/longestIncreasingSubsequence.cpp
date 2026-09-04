/**
 * LeetCode 300: Longest Increasing Subsequence
 *
 * Given an integer array nums, return the length of the longest strictly
 * increasing subsequence.
 *
 * Example:
 * Input: nums = [10, 9, 2, 5, 3, 7, 101, 18]
 * Output: 4
 * Explanation: The longest increasing subsequence is [2, 3, 7, 101], therefore
 * the length is 4.
 */

#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

int lengthOfLIS(vector<int> &nums) {
  int n = nums.size();

  if (nums.empty()) {
    return 0;
  }

  vector<int> dp(n, 1);

  for (int i = 0; i < n; i++) {
    for (int prev = 0; prev < i; prev++) {
      if (nums[i] > nums[prev]) {
        dp[i] = max(dp[i], dp[prev] + 1);
      }
    }
  }
  return *max_element(dp.begin(), dp.end());
}

int main() {

  int n;
  cin >> n;

  vector<int> arr(n);

  for (int i = 0; i < n; i++)
    cin >> arr[i];

  cout << "Length of LIS: " << lengthOfLIS(arr) << endl;

  return 0;
}