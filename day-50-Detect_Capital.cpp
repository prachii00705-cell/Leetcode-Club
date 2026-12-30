/*
 * DATE: 18/12/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/detect-capital/
 * PROBLEM STATEMENT: 
 * Given a word, you need to judge whether the usage of capitals in it is right or not.
    We define the usage of capitals in a word to be right when one of the following cases holds:
    All letters in this word are capitals, like "USA".
    All letters in this word are not capitals, like "leetcode".
    Only the first letter in this word is capital if it has more than one letter, like "Google".
    Otherwise, we define that this word doesn't use capitals in a right way.
    Example 1:
    Input: word = "USA"
    Output: true
    Example 2:
    Input: word = "FlaG"
    Output: false
 * ----------------------------------------
 * 
 * ----------------------------------------
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * the logic i used here is that i counted the number of capital letters in the word. If the count is equal to the length of the word or zero, then it is correct usage. If the count is one and the first letter is capital, then it is also correct usage. Otherwise, it is incorrect usage.
 *
 * ----------------------------------------
 * 
 * ----------------------------------------
 */

#include <iostream>
using namespace std;
class Solution {
public:
    bool detectCapitalUse(string word) {
        int capitalCount=0;
        for(char c:word){
            if(isupper(c)) capitalCount++;
        }
        if(capitalCount == word.length() || capitalCount==0){
            return true;
        }
        if(capitalCount == 1 && isupper(word[0])){
            return true;
        }
        return false;
    }
};

int main() {
    Solution sol;
    string word;
    cout << "Enter a word: ";
    cin >> word;
    if(sol.detectCapitalUse(word)){
        cout << "The word uses capital letters correctly." << endl;
    } else {
        cout << "The word does not use capital letters correctly." << endl;
    }

    return 0;
}