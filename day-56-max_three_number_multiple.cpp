/*
 * DATE: 24/12/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/maximum-product-of-three-numbers/
 * PROBLEM STATEMENT: 
 * You are given an integer array nums. You want to maximize the product of three numbers from nums.
    Return the maximum product of three numbers.
    Example 1:
    Input: nums = [1,2,3]
    Output: 6
    Explanation: The maximum product is 1 * 2 * 3 = 6.
    Example 2:
    Input: nums = [1,2,3,4]
    Output: 24
    Explanation: The maximum product is 2 * 3 * 4 = 24.
    Example 3:
    Input: nums = [-1,-2,-3]
    Output: -6
    Explanation: The maximum product is -1 * -2 * -3 = -6.
 * ----------------------------------------
 * 
 * ----------------------------------------
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * the logic i used here is that i sorted the array and then calculated the product of the three largest numbers and the product of the two smallest numbers (which could be negative) and the largest number. Finally return the maximum of these two products.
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
    int maximumProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n=nums.size();
        int posmul=nums[n-1]*nums[n-2]*nums[n-3];
        int negmul=nums[0]*nums[1]*nums[n-1];
        return max(posmul, negmul);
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
    int result = sol.maximumProduct(nums);
    cout << "Maximum product of three numbers: " << result << endl;

    return 0;
}