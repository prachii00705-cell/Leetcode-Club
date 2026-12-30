/*
 * DATE: 16/12/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/hamming-distance/
 * PROBLEM STATEMENT: 
    The Hamming distance between two integers is the number of positions at which the corresponding bits are different.
     Given two integers x and y, calculate the Hamming distance.
     Example 1:
     Input: x = 1, y = 4
     Output: 2
     Explanation:
     1   (0 0 0 1)
     4   (0 1 0 0)
              ↑   ↑
     The above arrows point to positions where the corresponding bits are different.
 *
 * ----------------------------------------
 * 
 * ----------------------------------------
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * the logic i used here is that i calculated the XOR of the two numbers and then counted the number of set bits in the result using Brian Kernighan's algorithm. Finally return the count as the Hamming distance.
 *
 * ----------------------------------------
 * 
 * ----------------------------------------
 */

#include <iostream>
using namespace std;
class Solution {
public:
    int hammingDistance(int x, int y) {
        int xor_val=x^y;
        int distance=0;
        while(xor_val>0){
            xor_val&=(xor_val-1);
            distance++;
        }
        return distance;
    }
};

int main() {
    Solution sol;
    int x, y;
    cout << "Enter two integers: ";
    cin >> x >> y;
    cout << "Hamming distance: " << sol.hammingDistance(x, y) << endl;
    return 0;
}