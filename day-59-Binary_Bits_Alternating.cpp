/*
 * DATE: 27/12/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/binary-number-with-alternating-bits/
 * PROBLEM STATEMENT: 
    * Given a positive integer n, check whether it has alternating bits: namely, if two adjacent bits will always have different values.
        Example 1:
        Input: n = 5
        Output: true
        Explanation: The binary representation of 5 is: 101
        Example 2:
        Input: n = 7
        Output: false
        Explanation: The binary representation of 7 is: 111.
        Example 3:
        Input: n = 11
        Output: false
        Explanation: The binary representation of 11 is: 1011.
 *
 * ----------------------------------------
 * 
 * ----------------------------------------
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * the logic i used here is that i calculated the XOR of n and n right-shifted by 1. If n has alternating bits, then the result of this XOR operation will be a number with all bits set to 1. To check if a number has all bits set to 1, we can use the property that x & (x + 1) == 0 for such numbers. Finally return true if the condition holds, otherwise return false.
 *
 * ----------------------------------------
 * 
 * ----------------------------------------
 */

#include <iostream>
using namespace std;
class Solution {
public:
    bool hasAlternatingBits(int n) {
        long x= n^(n>>1);
        return (x&(x+1))==0;
    }
};

int main() {
    Solution sol;
    int n;
    cout << "Enter an integer: ";
    cin >> n;
    if(sol.hasAlternatingBits(n)){
        cout << "The binary representation of " << n << " has alternating bits." << endl;
    } else {
        cout << "The binary representation of " << n << " does not have alternating bits." << endl;
    }

    return 0;
}