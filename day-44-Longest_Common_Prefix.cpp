/*
 * DATE: 12/12/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/longest-common-prefix/
 * PROBLEM STATEMENT: 
    Write a function to find the longest common prefix string amongst an array of strings.
     If there is no common prefix, return an empty string "".
     Example 1:
     Input: strs = ["flower","flow","flight"]
     Output: "fl"
     Example 2:
     Input: strs = ["dog","racecar","car"]
     Output: ""
     Explanation: There is no common prefix among the input strings.
 *
 * ----------------------------------------
 * 
 * ----------------------------------------
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * the logic i used here is that i took the first string as a reference and iterated through each character of the first string and compared it with the corresponding character of all other strings, if any character doesn't match or if we reach the end of any string, we return the substring from the start to the current index. If we finish iterating through the first string without any mismatch, we return the first string as the longest common prefix.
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
    string longestCommonPrefix(vector<string>& strs) {
        if(strs.empty()) return "";
        for(int i=0; i<strs[0].length();i++){
            char c=strs[0][i];
            for(int j=1;j<strs.size();j++){
                if(i==strs[j].length() || strs[j][i]!=c) return strs[0].substr(0,i);
            }
        }
        return strs[0];
    }
};
int main() {
    Solution sol;
    int n;
    cout << "Enter the number of strings: ";
    cin >> n;
    vector<string> strs(n);
    cout << "Enter the strings: ";
    for(int i=0; i<n; i++) {
        cin >> strs[i];
    }
    string result = sol.longestCommonPrefix(strs);
    if(result.empty()) {
        cout << "There is no common prefix among the strings." << endl;
    } else {
        cout << "The longest common prefix is: " << result << endl;
    }

    return 0;
}