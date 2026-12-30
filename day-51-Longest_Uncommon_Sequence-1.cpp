/*
 * DATE: 19/12/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/longest-uncommon-subsequence-i/
 * PROBLEM STATEMENT: 
 * Given two strings a and b, return the length of the longest uncommon subsequence between them. If the longest uncommon subsequence does not exist, return -1.
    An uncommon subsequence between two strings is a string that is a subsequence of one but not the other.
    A subsequence of a string s is a string that can be obtained after deleting any number of characters from s.
    For example, "abc" is a subsequence of "aebdc" because you can delete the underlined characters in "aebdc" to get "abc". Other subsequences of "aebdc" include "aebdc", "aeb", and "" (empty string).
    Example 1:
    Input: a = "aba", b = "cdc"
    Output: 3
    Explanation: The longest uncommon subsequence is "aba" (or "cdc"), because "aba" is a subsequence of "aba" but not "cdc", and vice versa.
    Example 2:
    Input: a = "aaa", b = "bbb"
    Output: 3
    Explanation: The longest uncommon subsequence is "aaa" (or "bbb"), because "aaa" is a subsequence of "aaa" but not "bbb", and vice versa.
 * ----------------------------------------
 * 
 * ----------------------------------------
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * the logic i used here is that if the two strings are equal, then there is no uncommon subsequence, so return -1. Otherwise, the longest uncommon subsequence will be the longer of the two strings, so return the length of the longer string.
 *
 * ----------------------------------------
 * 
 * ----------------------------------------
 */

#include <iostream>
using namespace std;
class Solution {
public:
    int findLUSlength(string a, string b) {
        if(a==b) return -1;
        return max(a.length(), b.length());
    }
};

int main() {
    Solution sol;
    string a, b;
    cout << "Enter two strings: ";
    cin >> a >> b;
    int result = sol.findLUSlength(a, b);
    if(result == -1){
        cout << "The strings are equal, so there is no uncommon subsequence." << endl;
    } else {
        cout << "Length of the longest uncommon subsequence: " << result << endl;
    }

    return 0;
}