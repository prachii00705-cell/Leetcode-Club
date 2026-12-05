/*
 * DATE: 03/12/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/container-with-most-water/description/
 * PROBLEM STATEMENT: 
   You are given an integer array height of length n. There are n vertical lines drawn such that the two endpoints of the ith line are (i, 0) and (i, height[i]).

Find two lines that together with the x-axis form a container, such that the container contains the most water.

Return the maximum amount of water a container can store.

Notice that you may not slant the container.

 

Example 1:


Input: height = [1,8,6,2,5,4,8,3,7]
Output: 49
Explanation: The above vertical lines are represented by array [1,8,6,2,5,4,8,3,7]. In this case, the max area of water (blue section) the container can contain is 49.
Example 2:

Input: height = [1,1]
Output: 1
 *
 * ----------------------------------------
 * 
 * ----------------------------------------
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * the logic i used here is that i used two pointer approach, one pointer at the start and one at the end, then i calculated the area and checked if it is greater than the previous area or not, if yes then update the area, then check which pointer has lesser height and move that pointer towards the other pointer.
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
    int maxArea(vector<int>& height) {
        int left=0,ans=0,m;
        int right=height.size()-1;
        while(left<right){
            int width=right-left;
            if(height[left]>height[right]) m=height[right];
            else m=height[left];
            if(width*m >ans) ans=width*m;
            if(height[left]> height[right]) right--;
            else left++;
        }
        return ans;
    }
};

int main() {
    Solution sol;
    int n;
    cout << "enter the total height to compare: ";
    cin >> n;
    vector<int> height(n);
    cout << "enter the heights: ";
    for(int i=0; i<n; i++) {
        cin >> height[i];
    }
    cout << "maximum area: " << sol.maxArea(height) << endl;
    return 0;
}