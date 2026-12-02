/*
 * DATE: 01/12/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/running-sum-of-1d-array/description/ 
 * PROBLEM STATEMENT: 
   Given an array nums. We define a running sum of an array as runningSum[i] = sum(nums[0]…nums[i]).
   Return the running sum of nums.
   Example 1:
   Input: nums = [1,2,3,4]
   Output: [1,3,6,10]
   Explanation: Running sum is obtained as follows: [1, 1+2, 1+2+3, 1+2+3+4].
   Example 2:
    Input: nums = [1,1,1,1,1]
    Output: [1,2,3,4,5]
    Explanation: Running sum is obtained as follows: [1, 1+1, 1+1+1, 1+1+1+1, 1+1+1+1+1].
    Example 3:
    Input: nums = [3,1,2,10,1]
    Output: [3,4,6,16,17]

 *
 * ----------------------------------------
 * 
 * ----------------------------------------
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * the logic i used here is i declared one more array and then pushed the sum of elements of nums array at each index, at the end returning the resulted array.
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
    vector<int> runningSum(vector<int>& nums) {
        int sum=0;
        vector<int> runningSum;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
            runningSum.push_back(sum); 
        }
        return runningSum;
    }
};

int main() {
    Solution sol;
    int n;
    cout << "enter the size of array : ";
    cin >> n;
    vector<int> nums(n);
    cout << "enter the elements of array : ";
    for(int i=0;i<n;i++){
        cin >> nums[i];
    }
    vector<int> result=sol.runningSum(nums);
    cout << "the running sum array is:  ";
    for(int temp : result){
        cout << temp << " ";
    }
    cout << endl;

    return 0;
}