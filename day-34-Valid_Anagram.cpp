/*
 * DATE: 02/12/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/valid-anagram/description/
 * PROBLEM STATEMENT: 
 * Given two strings s and t, return true if t is an anagram of s, and false otherwise.
   Example 1:
   Input: s = "anagram", t = "nagaram"
    Output: true
    Example 2:
    Input: s = "rat", t = "car"
    Output: false
 * ----------------------------------------
 * 
 * ----------------------------------------
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * the logic i used here is that first i checked if the length of both strings are equal or not, if not then return false, otherwise sort both strings and check if they are equal or not.
 *
 * ----------------------------------------
 * 
 * ----------------------------------------
 */

#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length()!=t.length()) return false;
        sort(s.begin(), s.end());
        sort(t.begin(), t.end());

        return s==t;
    }
};

int main() {
    Solution sol;
    string s, t;
    cout << "Enter the first string: ";
    cin >> s;
    cout << "Enter the second string: ";
    cin >> t;

    if(sol.isAnagram(s, t)) {
        cout << "The strings are anagrams." << endl;
    } else {
        cout << "The strings are not anagrams." << endl;
    }

    return 0;
}