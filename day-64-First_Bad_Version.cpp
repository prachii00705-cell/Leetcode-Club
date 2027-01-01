/*
 * DATE: 01/01/2027
 *
 * PROBLEM LINK: https://leetcode.com/problems/first-bad-version/
 * PROBLEM STATEMENT: 
    You are a product manager and currently leading a team to develop a new product. Unfortunately, the latest version of your product fails the quality check. Since each version is developed based on the previous version, all the versions after a bad version are also bad.
     Suppose you have n versions [1, 2, ..., n] and you want to find out the first bad one, which causes all the following ones to be bad.
     You are given an API bool isBadVersion(version) which returns whether version is bad. Implement a function to find the first bad version. You should minimize the number of calls to the API.
      Example 1:
      Input: n = 5, bad = 4
      Output: 4
      Explanation:
      call isBadVersion(3) -> false
      call isBadVersion(5) -> true
      call isBadVersion(4) -> true
      Then 4 is the first bad version.
      Example 2:
      Input: n = 1, bad = 1
      Output: 1
 *
 * ----------------------------------------
 * 
 * ----------------------------------------
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * the logic i used here is that i used binary search to find the first bad version. I initialized left and right pointers to 1 and n respectively. Then, I calculated the mid-point and checked if it is a bad version using the isBadVersion API. If it is a bad version, I moved the right pointer to mid, otherwise, I moved the left pointer to mid + 1. This process continued until left was equal to right, at which point left (or right) would be pointing to the first bad version.
 *
 * ----------------------------------------
 * 
 * ----------------------------------------
 */

#include <iostream>

using namespace std;
int badVersion;
bool isBadVersion(int version) {
    return version >= badVersion;
}
class Solution {
public:
    int firstBadVersion(int n) {
        int left=1;
        int right=n;
        while(left<right){
            int mid=left+(right-left)/2;
            if(isBadVersion(mid)){
                right=mid;
            }else{
                left=mid+1;
            }
        }
        return left;
        
    }
};

int main() {
    Solution sol;
    int n;
    cout << "Enter the total number of versions: ";
    cin >> n;
    cout << "Enter the first bad version: ";
    cin >> badVersion;
    int firstBad = sol.firstBadVersion(n);
    cout << "The first bad version is: " << firstBad << endl;

    return 0;
}