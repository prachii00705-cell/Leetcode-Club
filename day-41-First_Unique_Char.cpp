/*
 * DATE: 09/12/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/first-unique-character-in-a-string/
 * PROBLEM STATEMENT: 
    Given a string s, find the first non-repeating character in it and return its index. If it does not exist, return -1.
    Example 1:
    Input: s = "leetcode"
     Output: 0
     Example 2:
     Input: s = "loveleetcode"
     Output: 2
     Example 3:
     Input: s = "aabb"
     Output: -1
 *
 * ----------------------------------------
 * 
 * ----------------------------------------
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * the logic i used here is that i created an array of size 26 to store the frequency of each character in the string, then i iterated through the string and checked if the frequency of the character is 1 or not, if yes then return the index of that character, otherwise return -1.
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
    int firstUniqChar(string s) {
        int freq[26]={0};
        for(char c:s){
            freq[c-'a']++;
        }
        for(int i=0;i<s.length();i++){
            if(freq[s[i]-'a']==1) return i;
        }
        return -1;
    }
};

int main() {
    Solution sol;
    string s;
    cout << "Enter a string to find the index of the first unique character: ";
    getline(cin, s);
    int index = sol.firstUniqChar(s);
    if(index != -1) {
        cout << "The index of the first unique character is: " << index << endl;
    } else {
        cout << "There is no unique character in the string." << endl;
    }
    return 0;
}