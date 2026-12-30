/*
 * DATE: 14/12/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/summary-ranges/
 * PROBLEM STATEMENT: 
 * Given a sorted unique integer array nums, return the smallest sorted list of ranges that cover all the numbers in the array exactly. That is, each element of nums is covered by exactly one of the ranges, and there is no integer x such that x is in one of the ranges but not in nums.
    Each range [a,b] in the list should be output as:
    "a->b" if a != b
    "a" if a == b
    Example 1:
    Input: nums = [0,1,2,4,5,7]
    Output: ["0->2","4->5","7"]
    Explanation: The ranges are:
    [0,2] --> "0->2"
    [4,5] --> "4->5"
    [7,7] --> "7"
    Example 2:
    Input: nums = [0,2,3,4,6,8,9]
    Output: ["0","2->4","6","8->9"]
    Explanation: The ranges are:
    [0,0] --> "0"
    [2,4] --> "2->4"
    [6,6] --> "6"
    [8,9] --> "8->9"
 * ----------------------------------------
 * 
 * ----------------------------------------
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * the logic i used here is that i iterated through the array and checked if the current element is equal to the previous element + 1, if yes then continue, otherwise add the range to the result vector. Finally return the result vector.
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
    vector<string> summaryRanges(vector<int>& nums) {
        vector<string> result;
        int n = nums.size();
        for(int i=0;i<n;i++){
            int start=nums[i];
            while(i+1<n && nums[i]+1==nums[i+1]){
                i++;
            }
            if(start==nums[i]) result.push_back(to_string(start));
            else result.push_back(to_string(start)+"->"+to_string(nums[i]));
        }
        return result;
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
    vector<string> result = sol.summaryRanges(nums);
    cout << "The summary ranges are: ";
    for(const string& range : result) {
        cout << range << " ";
    }
    cout << endl;

    return 0;
}