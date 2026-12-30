/*
 * DATE: 28/12/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/count-binary-substrings/
 * PROBLEM STATEMENT:
    * Give a binary string s, return the number of non-empty substrings that have the same number of 0's and 1's, and all the 0's and all the 1's in these substrings are grouped consecutively.
        Substrings that occur multiple times are counted the number of times they occur.
        Example 1:
        Input: s = "00110011"
        Output: 6
        Explanation: There are 6 substrings that have equal number of consecutive 1's and 0's: "0011", "01", "1100", "10", "0011", and "01".
        Notice that some of these substrings repeat and are counted the number of times they occur.
        Also, "00110011" is not a valid substring because all the 0's (and 1's) are not grouped together.
        Example 2:
        Input: s = "10101"
        Output: 4
        Explanation: There are 4 substrings: "10", "01", "10", "01" that have equal number of consecutive 1's and 0's. 
 *
 * ----------------------------------------
 *
 * ----------------------------------------
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * the logic i used here is that i kept track of the length of the previous group of consecutive characters and the current group of consecutive characters. Whenever the current character is different from the previous one, I added the minimum of the lengths of the two groups to the answer. Finally return the total count of valid substrings.
 *
 * ----------------------------------------
 * 
 * ----------------------------------------
 */

#include <iostream>
using namespace std;
class Solution {
public:
    int countBinarySubstrings(string s) {
        int ans=0;
        int prev=0;
        int curr=1;
        for(int i=1;i<s.length();i++){
            if(s[i]==s[i-1]){
                curr++;
            }else{
                ans+=min(prev, curr);
                prev=curr;
                curr=1;
            }
        }
        return ans+min(prev, curr);
    }
};

int main() {
    Solution sol;
    string s;
    cout << "Enter a binary string: ";
    cin >> s;
    int result = sol.countBinarySubstrings(s);
    cout << "Number of valid substrings: " << result << endl;

    return 0;
}