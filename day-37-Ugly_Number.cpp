/*
 * DATE: 05/12/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/ugly-number/
 * PROBLEM STATEMENT: 
   An ugly number is a positive integer whose prime factors are limited to 2, 3, and 5. Given an integer n, return true if n is an ugly number.
   Example 1:
   Input: n = 6
   Output: true
   Explanation: 6 = 2 × 3
    Example 2:
    Input: n = 1
    Output: true
    Explanation: 1 has no prime factors, therefore all of its prime factors are limited to 2, 3, and 5.
    Example 3:
    Input: n = 14
    Output: false
    Explanation: 14 is not ugly since it includes the prime factor 7.
 *
 * ----------------------------------------
 * 
 * ----------------------------------------
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * the logic i used here is that first i checked if the number is less than or equal to 0, if yes then return false, otherwise check if the number is divisible by 2,3 or 5, if yes then divide the number by that factor and repeat the process until the number is not divisible by any of the factors, finally check if the number is equal to 1 or not, if yes then return true otherwise return false.
 *
 * ----------------------------------------
 * 
 * ----------------------------------------
 */

#include <iostream>
using namespace std;
class Solution {
public:
    bool isUgly(int n) {
        if(n<=0){
            return false;
        }
        int primefactors[]={2,3,5};
        for(int factor:primefactors){
            while(n%factor==0){
                n/=factor;
            }
        }
        return n==1;
    }
};

int main() {
    Solution sol;
    int n;
    cout << "Enter a number to check if it is an ugly number: ";
    cin >> n;
    if(sol.isUgly(n)) {
        cout << n << " is an ugly number." << endl;
    } else {
        cout << n << " is not an ugly number." << endl;
    }

    return 0;
}