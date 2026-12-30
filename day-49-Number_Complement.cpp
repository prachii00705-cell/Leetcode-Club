/*
 * DATE: 17/12/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/number-complement/
 * PROBLEM STATEMENT: 
 * Given a positive integer num, output its complement number. The complement strategy is to flip the bits of its binary representation.
    Example 1:
    Input: num = 5
    Output: 2
    Explanation: The binary representation of 5 is 101 (no leading zero bits), and its complement is 010. So you need to output 2.
    Example 2:
    Input: num = 1
    Output: 0
    Explanation: The binary representation of 1 is 1 (no leading zero bits), and its complement is 0. So you need to output 0.
 * ----------------------------------------
 * 
 * ----------------------------------------
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * the logic i used here is that i created a mask with all bits set to 1 that has the same length as the binary representation of num. Then i performed an XOR operation between num and the mask to get the complement. Finally return the result.
 *
 * ----------------------------------------
 * 
 * ----------------------------------------
 */

#include <iostream>
using namespace std;
class Solution {
public:
    int findComplement(int num) {
        unsigned int mask=0;
        int temp=num;
        while(temp>0){
            mask=(mask << 1)|1;
            temp>>=1;
        }
        return num^mask;
    }
};

int main() {
    Solution sol;
    int num;
    cout << "Enter an integer: ";
    cin >> num;
    cout << "Complement: " << sol.findComplement(num) << endl;
    return 0;
}