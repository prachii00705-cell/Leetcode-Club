/*
 * DATE: 04/12/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/valid-palindrome-ii/
 * PROBLEM STATEMENT: 
   Given a string s, return true if the s can be palindrome after deleting at most one character from it.
   Example 1:
   Input: s = "aba"
   Output: true
    Example 2:
    Input: s = "abca"
    Output: true
    Explanation: You could delete the character 'c'.
    Example 3:
    Input: s = "abc"
    Output: false
 *
 * ----------------------------------------
 * 
 * ----------------------------------------
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * The logic I used here is that I used two pointer approach, one pointer at the start and one at the end, then I checked if the characters at both pointers are equal or not, if yes then move both pointers towards each other, if not then check if the substring from left+1 to right or left to right-1 is a palindrome or not.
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
    bool validPalindrome(string s) {
        int left=0;
        int right=s.length()-1;
        while(left<right){
            if(s[left]==s[right]){
                left++;
                right--;
            }
            else{
                return isPalindrome(s,left+1,right)||
                       isPalindrome(s,left,right-1);
            }
        }
        return true;
    }
    public: bool isPalindrome(string s, int left, int right){
        while(left<right){
            if(s[left]!=s[right]) return false;
            left++;
            right--;
        }
        return true;
    }
};

int main() {
    Solution sol;
    string s;
    cout << "Enter the string: ";
    cin >> s;
    cout << "Is valid palindrome: " << sol.validPalindrome(s) << endl;

    return 0;
}