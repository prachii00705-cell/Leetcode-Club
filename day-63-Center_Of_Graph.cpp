/*
 * DATE: 31/12/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/find-center-of-star-graph/
 * PROBLEM STATEMENT: 
   There is an undirected star graph consisting of n nodes labeled from 1 to n. A star graph is a graph where there is one center node and exactly n - 1 edges that connect the center node with every other node.
    You are given a 2D integer array edges where each edges[i] = [ui, vi] indicates that there is an edge between the nodes ui and vi. Return the center of the given star graph.
     Example 1:
     Input: edges = [[1,2],[2,3],[4,2]]
     Output: 2
     Explanation: As shown in the figure above, node 2 is connected to every other node, so 2 is the center.
     Example 2:
     Input: edges = [[1,2],[5,1],[1,3],[1,4]]
     Output: 1
 *
 * ----------------------------------------
 * 
 * ----------------------------------------
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * the logic i used here is that i checked the first two edges. If the first node of the first edge is equal to either node of the second edge, then that node is the center. Otherwise, the second node of the first edge is the center.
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
    int findCenter(vector<vector<int>>& edges) {
        if(edges[0][0]==edges[1][0]||edges[0][0]==edges[1][1]){
            return edges[0][0];
        }
        return edges[0][1];
    }
};

int main() {
    Solution sol;
    int n;
    cout << "Enter the number of edges: ";
    cin >> n;
    vector<vector<int>> edges(n, vector<int>(2));
    cout << "Enter the edges (two integers per edge): " << endl;
    for(int i=0; i<n; i++) {
        cin >> edges[i][0] >> edges[i][1];
    }
    int center = sol.findCenter(edges);
    cout << "The center of the graph is: " << center << endl;

    return 0;
}