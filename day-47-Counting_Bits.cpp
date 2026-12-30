/*
 * DATE: 15/12/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/counting-bits/
 * PROBLEM STATEMENT:
   Given an integer n, return an array ans of length n + 1 such that for each i (0 <= i <= n), ans[i] is the number of 1's in the binary representation of i.
    Example 1:
    Input: n = 2
    Output: [0,1,1]
    Explanation:
    0 --> 0
    1 --> 1
    2 --> 10
    Example 2:
    Input: n = 5
    Output: [0,1,1,2,1,2]
    Explanation:
    0 --> 0
    1 --> 1
    2 --> 10
    3 --> 11
    4 --> 100
    5 --> 101 
 *
 * ----------------------------------------
 * 
 * ----------------------------------------
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * the logic i used here is that i iterated through the array and for each number i, i calculated the number of 1's in its binary representation by using the formula ans[i] = ans[i>>1] + (i&1). Finally return the result vector.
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
    vector<int> countBits(int n) {
        vector<int> ans(n+1, 0);
        for(int i=1;i<=n;++i){
            ans[i]=ans[i>>1]+(i&1);
        }
        return ans;
    }
};

int main() {
    Solution sol;
    int n;
    cout << "Enter the number of elements in the array: ";
    cin >> n;
    vector<int> result = sol.countBits(n);
    for(int i=0;i<=n;++i){
        cout << "Number of 1's in binary representation of " << i << " is: " << result[i] << endl;
    }


    return 0;
}