/*
 * DATE: 22/12/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/array-partition/ 
 * PROBLEM STATEMENT: 
    * Given an integer array nums of 2n integers, group these integers into n pairs (a1, b1), (a2, b2), ..., (an, bn) such that the sum of min(ai, bi) for all i is maximized. Return the maximized sum.
        Example 1:
        Input: nums = [1,4,3,2]
        Output: 4
        Explanation: All possible pairings (ignoring the ordering of elements) are:
        1. (1, 4), (2, 3) -> min(1, 4) + min(2, 3) = 1 + 2 = 3
        2. (1, 3), (2, 4) -> min(1, 3) + min(2, 4) = 1 + 2 = 3
        3. (1, 2), (3, 4) -> min(1, 2) + min(3, 4) = 1 + 3 = 4
        So the maximum possible sum is 4.
 *
 * ----------------------------------------
 * 
 * ----------------------------------------
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * the logic i used here is that i sorted the array and then took the sum of every alternate element starting from the first element. Finally return the sum.
 *
 * ----------------------------------------
 * 
 * ----------------------------------------
 */

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
class Solution {
public:
    int arrayPairSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int maxSum=0;
        for(int i=0;i<nums.size();i+=2){
            maxSum+=nums[i];
        }
        return maxSum;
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
    int result = sol.arrayPairSum(nums);
    cout << "Maximum sum of min(ai, bi) for all pairs: " << result << endl;

    return 0;
}