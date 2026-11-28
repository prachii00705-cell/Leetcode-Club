/*
 * DATE: 28/11/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/find-all-numbers-disappeared-in-an-array/description/
 * PROBLEM STATEMENT: 
 * Given an array nums of n integers where nums[i] is in the range [1, n], return an array of all the integers in the range [1, n] that do not appear in nums.

Example 1:

Input: nums = [4,3,2,7,8,2,3,1]
Output: [5,6]
Example 2:

Input: nums = [1,1]
Output: [2]
 


 * ----------------------------------------
 * 
 * ----------------------------------------
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * the logic i used in this problem is that each number i marks imdex i-1 as negative to track visited values, and any index still positive at the end reveals index+1 is missing.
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
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int n=nums.size();
        for(int i=0;i<n;i++){
            int idx=abs(nums[i])-1;
            if(nums[idx]>0){
                nums[idx]= -nums[idx];
            }
        }
        vector<int> result;
        for(int i=0;i<n;i++){
            if(nums[i]>0) result.push_back(i+1);
        }
        return result;
    }
};

int main() {
    Solution sol;
    int size;
    cout << "enter the size of array: ";
    cin >> size;
    vector<int> nums(size);
    cout << "enter the elements in array: ";
    for(int i=0;i<size;i++){
        cin >> nums[i];
    }
    vector<int> ans=sol.findDisappearedNumbers(nums);
    cout << "The numbers disappeared in the array are: " ;
    for(int num: ans){
        cout << num << " ";
    }
    cout << endl;

    return 0;
}