/*
 * DATE: 08/12/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/isomorphic-strings/
 * PROBLEM STATEMENT: 
 * Given two strings s and t, determine if they are isomorphic. Two strings s and t are isomorphic if the characters in s can be replaced to get t.
   All occurrences of a character must be replaced with another character while preserving the order of characters. No two characters may map to the same character, but a character may map to itself.
   Example 1:
   Input: s = "egg", t = "add"
    Output: true
    Example 2:
    Input: s = "foo", t = "bar"
    Output: false
    Example 3:
    Input: s = "paper", t = "title"
    Output: true
 * ----------------------------------------
 * 
 * ----------------------------------------
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * the logic i used here is that i created two arrays of size 256 to store the mapping of characters from s to t and t to s, then i iterated through the strings and checked if the mapping is consistent, if not then return false, otherwise return true.
 *
 * ----------------------------------------
 * 
 * ----------------------------------------
 */

#include <iostream>
#include <string>
using namespace std;
class Solution {
public:
    bool isIsomorphic(string s, string t) {
        int mapS[256]={0};
        int mapT[256]={0};
        for(int i=0;i<s.length();++i){
            if(mapS[s[i]]!=mapT[t[i]]) return false;
            mapS[s[i]]=i+1;
            mapT[t[i]]=i+1;
        }
        return true;

    }
};

int main() {
    Solution sol;
    string s, t;
    cout << "Enter the first string: ";
    getline(cin, s);
    cout << "Enter the second string: ";
    getline(cin, t);
    if(sol.isIsomorphic(s, t)) {
        cout << "The strings are isomorphic." << endl;
    } else {
        cout << "The strings are not isomorphic." << endl;
    }

    return 0;
}