/*
 * DATE: 29/12/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/find-smallest-letter-greater-than-target/
 * PROBLEM STATEMENT: 
 * Given a characters array letters that is sorted in non-decreasing order and a character target, return the smallest character in the array that is larger than target.
    Note that the letters wrap around.
    For example, if target == 'z' and letters == ['a', 'b'], the answer is 'a'.
    Example 1:
    Input: letters = ["c","f","j"], target = "a"
    Output: "c"
    Example 2:
    Input: letters = ["c","f","j"], target = "c"
    Output: "f"
    Example 3:
    Input: letters = ["c","f","j"], target = "d"
    Output: "f"
 * ----------------------------------------
 * 
 * ----------------------------------------
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * the logic i used here is that i performed a binary search on the sorted array of letters. If the target is greater than or equal to the last letter, return the first letter (wrap around). Otherwise, use binary search to find the smallest letter greater than the target. Finally return that letter.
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
    char nextGreatestLetter(vector<char>& letters, char target) {
        if(target>=letters.back()) return letters[0];
        int left=0;
        int right=letters.size()-1;
        while(left<right){
            int mid=left+(right-left)/2;
            if(letters[mid]>target) right=mid;
            else left=mid+1;
        }
        return letters[left];
    }
};

int main() {
    Solution sol;
    int n;
    cout << "Enter the number of elements in the array: ";
    cin >> n;
    vector<char> letters(n);
    cout << "Enter the elements in the array: ";
    for(int i=0;i<n;i++){
        cin >> letters[i];
    }
    char target;
    cout << "Enter the target character: ";
    cin >> target;
    char result = sol.nextGreatestLetter(letters, target);
    cout << "The smallest character greater than " << target << " is: " << result << endl;

    return 0;
}