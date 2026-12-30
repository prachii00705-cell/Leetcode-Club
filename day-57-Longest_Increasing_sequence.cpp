/*
 * DATE: 25/12/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/longest-continuous-increasing-subsequence/
 * PROBLEM STATEMENT: 
 * Given an unsorted array of integers nums, return the length of the longest continuous increasing subsequence (subarray).
    A continuous increasing subsequence is defined by two indices l and r (l < r) such that it is [nums[l], nums[l + 1], ..., nums[r - 1], nums[r]] and for each l <= i < r, nums[i] < nums[i + 1].
    Example 1:
    Input: nums = [1,3,5,4,7]
    Output: 3
    Explanation: The longest continuous increasing subsequence is [1,3,5] with length 3.
    Even though [1,3,5,7] is an increasing subsequence, it is not a continuous one where 5 and 7 are separated by 4.
    Example 2:
    Input: nums = [2,2,2,2,2]
    Output: 1
    Explanation: The longest continuous increasing subsequence is [2] with length 1. Note that it must be strictly increasing.
 * ----------------------------------------
 * 
 * ----------------------------------------
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * the logic i used here is that i iterated through the array and kept track of the current count of increasing elements. If the next element is greater than the current one, increment the count. Otherwise, reset the count to 1. Keep track of the maximum count found during the iteration. Finally return the maximum count.
 *
 * ----------------------------------------
 * 
 * ----------------------------------------
 */

#include <iostream>
#include <vector>
using namespace std;
class Solution {
public:
    int findLengthOfLCIS(vector<int>& nums) {
        int count=1;
        int maxcount=1;
        for(int i=0;i<nums.size()-1;i++){
            if(nums[i]<nums[i+1]) {
                count++;
                maxcount=max(maxcount, count);
            }else {
                count=1;
            }
        }
        return maxcount;
    }
};

int main() {
    Solution sol;
    int n;
    cout << "Enter the number of elements in the array: ";
    cin >> n;
    vector<int> nums(n);
    cout << "Enter the elements of the array: ";
    for(int i=0; i<n; i++) {
        cin >> nums[i];
    }
    int result = sol.findLengthOfLCIS(nums);
    cout << "Length of the longest increasing subsequence: " << result << endl;

    return 0;
}