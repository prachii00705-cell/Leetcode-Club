/*
 * DATE: 21/11/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/smallest-even-multiple/
 * PROBLEM STATEMENT: 
   Given a positive integer n, return the smallest positive integer that is a multiple of both 2 and n.
 

Example 1:

Input: n = 5
Output: 10
Explanation: The smallest multiple of both 5 and 2 is 10.
Example 2:

Input: n = 6
Output: 6
Explanation: The smallest multiple of both 6 and 2 is 6. Note that a number is a multiple of itself.
 *
 * ----------------------------------------
 * 
 * ----------------------------------------
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * the logic i used here is that if the number is even it is already the smallest even multiple and if it is odd multiplying it with 2 will get us to smallest even multiple for it.
 *
 * ----------------------------------------
 * 
 * ----------------------------------------
 */

#include <iostream>
using namespace std;
class Solution {
public:
    int smallestEvenMultiple(int n) {
        if(n%2==0){
            return n;
        }else{
            return n*2;
        }
    }
};

int main() {
    Solution sol;
    int n;
    cout << "enter the number: ";
    cin >> n;
    cout << "Smallest even multiple is: " << sol.smallestEvenMultiple(n) << endl;

    return 0;
}