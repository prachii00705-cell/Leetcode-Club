/*
 * DATE: 07/12/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/valid-palindrome/description/
 * PROBLEM STATEMENT: 
   A phrase is a palindrome if, after converting all uppercase letters into lowercase letters and removing all non-alphanumeric characters, it reads the same forward and backward. Alphanumeric characters include letters and numbers.
   Given a string s, return true if it is a palindrome, or false otherwise.
   Example 1:
   Input: s = "A man, a plan, a canal: Panama"
    Output: true
    Explanation: "amanaplanacanalpanama" is a palindrome.
    Example 2:
    Input: s = "race a car"
    Output: false
    Explanation: "raceacar" is not a palindrome.
    Example 3:
    Input: s = " "
    Output: true
    Explanation: s is an empty string "" after removing non-alphanumeric characters. Since an empty string reads the same forward and backward, it is a palindrome.
 *
 * ----------------------------------------
 * 
 * ----------------------------------------
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * the logic i used here is that i used two pointers, one starting from the beginning of the string and the other starting from the end of the string, then i checked if both characters are alphanumeric or not, if not then move the pointer to the next character, if both characters are alphanumeric then check if they are equal or not, if not then return false, otherwise move both pointers to the next character and repeat the process until both pointers meet in the middle.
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
    bool isPalindrome(string s) {
        int left=0;
        int right=s.length()-1;
        while(left<right){
            if(!isalnum(s[left])) left++;
            else if(!isalnum(s[right])) right--;
            else{
                if(tolower(s[left]) != tolower(s[right])){
                    return false;
                }
                left++;
                right--;
            }
        }
        return true;
    }
};

int main() {
    Solution sol;
    string s;
    cout << "Enter a string to check if it is a valid palindrome: ";
    getline(cin, s);
    if(sol.isPalindrome(s)) {
        cout << "\"" << s << "\" is a valid palindrome." << endl;
    } else {
        cout << "\"" << s << "\" is not a valid palindrome." << endl;
    }


    return 0;
}