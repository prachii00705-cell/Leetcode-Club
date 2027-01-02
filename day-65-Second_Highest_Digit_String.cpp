/*
 * DATE: 02/01/2027
 *
 * PROBLEM LINK: https://leetcode.com/problems/second-largest-digit-in-a-string/
 * PROBLEM STATEMENT: 
    Given an alphanumeric string s, return the second largest numerical digit that appears in s, or -1 if it does not exist.
      An alphanumeric string is a string consisting of lowercase English letters and digits.
      Example 1:
      Input: s = "dfa12321afd"
      Output: 2
      Explanation: The digits that appear in s are [1, 2, 3]. The second largest digit is 2.
      Example 2:
      Input: s = "abc1111"
      Output: -1
      Explanation: The digits that appear in s are [1]. There is no second largest digit.
 *
 * ----------------------------------------
 * 
 * ----------------------------------------
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * the logic i used here is that i iterated through the string and checked if each character is a digit using the isdigit() function. If it is a digit, I converted it to an integer and added it to a vector. Then, I sorted the vector in ascending order and iterated through it from the second last element to the first element, checking for the first element that is smaller than the last element (the largest digit). If found, I returned that element as the second largest digit. If no such element was found, I returned -1.
 *
 * ----------------------------------------
 * 
 * ----------------------------------------
 */

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;
class Solution {
public:
    int secondHighest(string s) {
        vector<int> digits;
        int sechigh=-1;
        for(int i=0;i<s.length();i++){
            if(isdigit(s[i])) {
                digits.push_back(s[i]-'0');
            }
        }
        sort(digits.begin(), digits.end());
        for(int j=digits.size()-2;j>=0;j--){
            if(digits[j]<digits[j+1]){
                sechigh=digits[j];
                break;
            }
        }

        return sechigh;
    }
};

int main() {
    Solution sol;
    string s;
    cout << "Enter a string: ";
    cin >> s;
    int secondHighestDigit = sol.secondHighest(s);
    if (secondHighestDigit != -1) {
        cout << "The second highest digit in the string is: " << secondHighestDigit << endl;
    } else {
        cout << "There is no second highest digit in the string." << endl;
    }

    return 0;
}