/*
 * DATE: 13/12/2026
 *
 * PROBLEM LINK:https://leetcode.com/problems/smallest-missing-integer-greater-than-sequential-prefix-sum/description/ 
 * PROBLEM STATEMENT: 
 * Note: The updated title is "Smallest Missing Integer Greater Than or Equal to Sequential Prefix Sum".
   You are given a 0-indexed array of integers nums.
   A prefix nums[0..i] is sequential if, for all 1 <= j <= i, nums[j] = nums[j - 1] + 1. In particular, the prefix consisting only of nums[0] is sequential.
   Return the smallest integer x missing from nums such that x is greater than or equal to the sum of the longest sequential prefix.
    Example 1:
    Input: nums = [1,2,3,10]
    Output: 6
    Explanation: The longest sequential prefix is [1,2,3], which has a sum of 6. The smallest integer missing from nums that is greater than or equal to 6 is 6.
    Example 2:
    Input: nums = [1,2,3,4,5,6]
    Output: 21
    Explanation: The longest sequential prefix is [1,2,3,4,5,6], which has a sum of 21. The smallest integer missing from nums that is greater than or equal to 21 is 21.
 
 * ----------------------------------------
 * 
 * ----------------------------------------
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * the logic i used here is that i first calculated the sum of the longest sequential prefix by iterating through the array and checking if the current element is equal to the previous element + 1, if yes then add it to the prefix sum, otherwise break. Then i created an unordered_set to store all the elements in the array and checked for the smallest integer missing from nums that is greater than or equal to the prefix sum by incrementing a variable x starting from prefix sum until we find an integer that is not present in the set.
 *
 * ----------------------------------------
 * 
 * ----------------------------------------
 */

#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;
class Solution {
public:
    int missingInteger(vector<int>& nums) {
        int prefixSum = nums[0];
        for(int i=1;i<nums.size();i++){
            if(nums[i]==nums[i-1]+1){
                prefixSum += nums[i];
            }else break;
        }
        unordered_set<int> seen(nums.begin(),nums.end());
        int x=prefixSum;
        while(seen.count(x)) x++;
        return x;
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
    int result = sol.missingInteger(nums);
    cout << "The smallest missing integer is: " << result << endl;

    return 0;
}