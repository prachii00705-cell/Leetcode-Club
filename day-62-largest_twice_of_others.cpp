/*
 * DATE: 30/12/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/largest-number-at-least-twice-of-others/
 * PROBLEM STATEMENT: 
 * You are given an integer array nums where the largest integer is unique.
    Determine whether the largest element in the array is at least twice as much as every other number in the array. If it is, return the index of the largest element, or return -1 otherwise.
    Example 1:
    Input: nums = [3,6,1,0]
    Output: 1
    Explanation: 6 is the largest integer.
    For every other number in the array x, 6 is at least twice as big as x. The index of value 6 is 1, so we return 1.
    Example 2:
    Input: nums = [1,2,3,4]
    Output: -1
    Explanation: 4 is less than twice the value of 3, so we return -1.
 * ----------------------------------------
 * 
 * ----------------------------------------
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * the logic i used here is that i iterated through the array to find the largest and second largest numbers along with the index of the largest number. Then i checked if the largest number is at least twice as much as the second largest number. If it is, return the index of the largest number, otherwise return -1.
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
    int dominantIndex(vector<int>& nums) {
        int max1=-1;
        int max2 =-1;
        int maxIndex=-1;
        for(int i=0;i<nums.size();i++){
            if(nums[i]>max1){
                max2=max1;
                max1=nums[i];
                maxIndex=i;
            }else if(nums[i]>max2) max2=nums[i];
        }
        return (max1>=2*max2)?maxIndex:-1;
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
    int result = sol.dominantIndex(nums);
    if(result == -1){
        cout << "No dominant index found." << endl;
    } else {
        cout << "Dominant index: " << result << endl;
    }

    return 0;
}