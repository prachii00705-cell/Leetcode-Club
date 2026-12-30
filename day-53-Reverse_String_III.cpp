/*
 * DATE: 21/12/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/reverse-words-in-a-string-iii/
 * PROBLEM STATEMENT: 
    * Given a string s, reverse the order of characters in each word within a sentence while still preserving whitespace and initial word order.
        Example 1:
        Input: s = "Let's take LeetCode contest"
        Output: "s'teL ekat edoCteeL tsetnoc"
        Example 2:
        Input: s = "God Ding"
        Output: "doG gniD"
 *
 * ----------------------------------------
 * 
 * ----------------------------------------
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * the logic i used here is that i iterated through the string and whenever i encountered a space or reached the end of the string, i reversed the substring from the start index to the current index. Finally return the modified string.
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
    string reverseWords(string s) {
        int start =0;
        int n=s.length();
        for(int i=0;i<=n;i++){
            if(i==n || s[i]==' '){
                reverse(s.begin()+start, s.begin()+i);
                start=i+1;
            }
        }
        return s;
    }
};

int main() {
    Solution sol;
    string s;
    cout << "Enter a string: ";
    getline(cin, s);
    string result = sol.reverseWords(s);
    cout << "Reversed words: " << result << endl;

    return 0;
}