/*
 * DATE: 29/11/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/majority-element/description/?envType=problem-list-v2&envId=sorting
 * PROBLEM STATEMENT: 
   Given an array nums of size n, return the majority element.
   The majority element is the element that appears more than ⌊n / 2⌋ times. You may assume that the majority element always exists in the array.
   Example 1:

   Input: nums = [3,2,3]
   Output: 3
   Example 2:

   Input: nums = [2,2,1,1,1,2,2]
   Output: 2
 *
 * ----------------------------------------
 * 
 * ----------------------------------------
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * The logic i used here is that first i sorted the array then returned middle element of it since in the sorted one at the middle always will be the majority element.
 *
 * ----------------------------------------
 * 
 * ----------------------------------------
 */

#include <iostream>
#include<vector>
#include<algorithm>
using namespace std;
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        return nums[nums.size()/2];
    }
};

int main() {
    Solution sol;
    int n;
    cout << "enter the size of array:";
    cin >> n;
    vector<int> nums(n);
    cout << "enter the elements in array";
    for(int i=0;i<n;i++){
        cin >> nums[i];
    }
    cout << "majority element is: " << sol.majorityElement(nums) << endl;

    return 0;
}
