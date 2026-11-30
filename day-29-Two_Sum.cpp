/*
 * DATE: 30/11/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/two-sum/description/
 * PROBLEM STATEMENT: 
   You are given an array of integers nums and an integer target, return indices of the two numbers such that they add up to target.

You may assume that each input would have exactly one solution, and you may not use the same element twice.

You can return the answer in any order.

 

Example 1:

Input: nums = [2,7,11,15], target = 9

Output: [0,1]

Explanation:

The sum of nums[0] and nums[1] is 2 + 7 = 9, which equals the target. Therefore, the indices [0, 1] are returned.

Example 2:

Input: nums = [3,2,4], target = 6

Output: [1,2]

Explanation:

The sum of nums[1] and nums[2] is 2 + 4 = 6, which equals the target. Therefore, the indices [1, 2] are returned.

Example 3:

Input: nums = [3,3], target = 6

Output: [0,1]

Explanation:

The sum of nums[0] and nums[1] is 3 + 3 = 6, which equals the target. Therefore, the indices [0, 1] are returned.
 *
 * ----------------------------------------
 * 
 * ----------------------------------------
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * the logic i used here is that first i used a single-pass hash map so that each number and idex could be remembered through it, then i deducted every element in the array with the target and check if the number is already in map or not.
 *
 * ----------------------------------------
 * 
 * ----------------------------------------
 */

#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_map>
using namespace std;
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> seen;
        for(int i=0;i<nums.size();++i){
            int complement = target-nums[i];
            if(seen.find(complement)!=seen.end()){
                return {seen[complement], i};
            }
            seen[nums[i]]=i;
        }
        return {};
    }
};

int main() {
    Solution sol;
    int n;
    cout << "enter the size of array: ";
    cin >> n;
    vector<int> nums(n);
    cout << "enter the elements in the array: ";
    for(int i=0;i<n;i++){
        cin >> nums[i];
    }
    int target;
    cout << "enter the target number: ";
    cin >> target;
    vector<int> ans=sol.twoSum(nums,target);
    cout << "Two Sum is: ";
    for(int idx : ans){
        cout << idx << " ";
    }
    cout << endl;

    return 0;
}