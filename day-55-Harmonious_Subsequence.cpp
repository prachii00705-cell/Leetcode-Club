/*
 * DATE: 23/12/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/harmonious-subsequence/
 * PROBLEM STATEMENT: 
 * We define a harmonious array as an array where the difference between its maximum value and its minimum value is exactly 1.
    Given an integer array nums, return the length of its longest harmonious subsequence among all its possible subsequences.
    A subsequence of an array is a sequence that can be derived from the array by deleting some or no elements without changing the order of the remaining elements.
    Example 1:
    Input: nums = [1,3,2,2,5,2,3,7]
    Output: 5
    Explanation: The longest harmonious subsequence is [3,2,2,2,3].
    Example 2:
    Input: nums = [1,2,3,4]
    Output: 2
    Example 3:
    Input: nums = [1,1,1,1]
    Output: 0
 * ----------------------------------------
 * 
 * ----------------------------------------
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * the logic i used here is that i counted the frequency of each number in the array using a hash map. Then for each unique number, i checked if the next consecutive number exists in the map. If it does, i calculated the length of the harmonious subsequence by adding the counts of both numbers and updated the maximum length found so far. Finally return the maximum length.
 *
 * ----------------------------------------
 * 
 * ----------------------------------------
 */

#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;
class Solution {
public:
    int findLHS(vector<int>& nums) {
        unordered_map<int, int> freq;
        for(int num:nums){
            freq[num]++;
        }
        int maxLen=0;
        for(auto&[num,count]:freq){
            if(freq.count(num+1)){
                maxLen=max(maxLen, count+freq[num+1]);
            }
        }
        return maxLen;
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
    int result = sol.findLHS(nums);
    cout << "Length of the longest harmonious subsequence: " << result << endl;

    return 0;
}