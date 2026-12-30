/*
 * DATE: 20/12/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/reverse-string-ii/
 * PROBLEM STATEMENT:
*  Given a string s and an integer k, reverse the first k characters for every 2k characters counting from the start of the string.
        If there are fewer than k characters left, reverse all of them. If there are less than 2k but greater than or equal to k characters, then reverse the first k characters and leave the other as original.
        Example 1:
        Input: s = "abcdefg", k = 2
        Output: "bacdfeg"
        Example 2:
        Input: s = "abcd", k = 2
        Output: "bacd" 
 *
 * ----------------------------------------
 * 
 * ----------------------------------------
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * the logic i used here is that i iterated through the string in steps of 2k and reversed the first k characters of each segment. Finally return the modified string.
 *
 * ----------------------------------------
 * 
 * ----------------------------------------
 */

#include <iostream>
#include <algorithm>
using namespace std;
class Solution {
public:
    string reverseStr(string s, int k) {
        int n=s.length();
        for(int i=0;i<n;i+=2*k){
            reverse(s.begin()+i, s.begin()+min(i+k, n));
        }
        return s;
    }
};

int main() {
    Solution sol;
    string s;
    int k;
    cout << "Enter a string and an integer k: ";
    cin >> s >> k;
    cout << "Result: " << sol.reverseStr(s, k) << endl;

    return 0;
}