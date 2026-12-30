/*
 * DATE: 10/12/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/kth-distinct-string-in-an-array/
 * PROBLEM STATEMENT: 
 * Given an array of strings arr, return the kth distinct string present in arr. If there are fewer than k distinct strings, return an empty string "".
   Example 1:
   Input: arr = ["d","b","c","b","c","a"], k = 2
   Output: "a"
    Explanation: The distinct strings in arr are ["d","a"]. The 2nd distinct string is "a".
    Example 2:
    Input: arr = ["aaa","aa","a"], k = 1
    Output: "aaa"
    Explanation: The distinct strings in arr are ["aaa","aa","a"]. The 1st distinct string is "aaa".
    Example 3:
    Input: arr = ["a","b","c"], k = 3
    Output: "c"
    Explanation: The distinct strings in arr are ["a","b","c"]. The 3rd distinct string is "c".
 * ----------------------------------------
 * 
 * ----------------------------------------
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * the logic i used here is that i created a vector to store the distinct strings in the array, then i iterated through the array and checked if the string is distinct or not, if yes then push it to the vector, otherwise continue. Finally check if the size of the vector is greater than or equal to k, if yes then return the k-1 index of the vector, otherwise return an empty string.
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
    string kthDistinct(vector<string>& arr, int k) {
        vector<string> uniarr;
        for(int i=0;i<arr.size();i++){
            int count=0;
            for(int j=0;j<arr.size();j++){
                if(arr[i]==arr[j]) count++;
            }
            if(count==1) uniarr.push_back(arr[i]);
        }
        if(uniarr.size()>=k) return uniarr[k-1];
        return "";
    }
};

int main() {
    Solution sol;
    int n, k;
    cout << "Enter the number of strings: ";
    cin >> n;
    vector<string> arr(n);
    cout << "Enter the strings: ";
    for(int i=0; i<n; i++) {
        cin >> arr[i];
    }
    cout << "Enter the value of k: ";
    cin >> k;
    string result = sol.kthDistinct(arr, k);
    if(result != "") {
        cout << "The " << k << "-th distinct string is: " << result << endl;
    } else {
        cout << "There are less than " << k << " distinct strings." << endl;
    }

    return 0;
}