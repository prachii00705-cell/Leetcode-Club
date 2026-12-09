/*
 * DATE: 06/12/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/plus-one/
 * PROBLEM STATEMENT: 
 * You are given a large integer represented as an integer array digits, where each digits[i] is the ith digit of the integer. The digits are ordered from most significant to least significant in left-to-right order. The large integer does not contain any leading 0's.
 * Increment the large integer by one and return the resulting array of digits.
   Example 1:
   Input: digits = [1,2,3]
    Output: [1,2,4]
    Explanation: The array represents the integer 123.
    Example 2:
    Input: digits = [4,3,2,1]
    Output: [4,3,2,2]
    Explanation: The array represents the integer 4321.
    Example 3:
    Input: digits = [9]
    Output: [1,0]
    Explanation: The array represents the integer 9.
    Example 4:
    Input: digits = [9,9,9]
    Output: [1,0,0,0]
    Explanation: The array represents the integer 999.
 * ----------------------------------------
 * 
 * ----------------------------------------
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * the logic i used here is that i started from the last digit and checked if it is less than 9, if yes then increment it by 1 and return the array, otherwise set it to 0 and move to the next digit, if all digits are 9 then insert 1 at the beginning of the array and return it.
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
    vector<int> plusOne(vector<int>& digits) {
        for(int i=digits.size()-1;i>=0;i--){
            if(digits[i]<9){
                digits[i]++;
                return digits;
            }
            digits[i]=0;
        }
        digits.insert(digits.begin(),1);
        return digits;
    }
};

int main() {
    Solution sol;
    int n;
    cout << "Enter the number of digits: ";
    cin >> n;
    vector<int> digits(n);
    cout << "Enter the digits: ";
    for(int i=0;i<n;i++){
        cin >> digits[i];
    }
    digits = sol.plusOne(digits);
    cout << "Result after adding one: ";
    for(int digit:digits){
        cout << digit;
    }
    cout << endl;

    return 0;
}