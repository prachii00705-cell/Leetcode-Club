/*
 * DATE: 26/12/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/baseball-game/
 * PROBLEM STATEMENT: 
 * You are keeping score for a baseball game with strange rules. The game consists of several rounds, where the scores of past rounds may affect future rounds' scores.
    At the beginning of the game, you start with an empty record. You are given a list of strings ops, where ops[i] is the ith operation you must apply to the record and is one of the following:
    An integer x - Record a new score of x.
    "+" - Record a new score that is the sum of the previous two scores. It is guaranteed there will always be two previous scores.
    "D" - Record a new score that is double the previous score. It is guaranteed there will always be a previous score.
    "C" - Invalidate the previous score, removing it from the record. It is guaranteed there will always be a previous score.
    Return the sum of all the scores on the record.
    Example 1:
    Input: ops = ["5","2","C","D","+"]
    Output: 30
    Explanation:
    "5" - Add 5 to the record, record is now [5].
    "2" - Add 2 to the record, record is now [5, 2].
    "C" - Invalidate and remove the previous score, record is now [5].
    "D" - Add 2 * 5 = 10 to the record, record is now [5, 10].
    "+" - Add 5 + 10 = 15 to the record, record is now [5, 10, 15].
    The total sum is 5 + 10 + 15 = 30.
 * ----------------------------------------
 * 
 * ----------------------------------------
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * the logic i used here is that i iterated through the operations and maintained a record of scores in a vector. For each operation, I performed the corresponding action (add score, double score, sum of last two scores, or remove last score). Finally, I calculated the total sum of the scores in the record and returned it.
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
    int calPoints(vector<string>& operations) {
        vector<int> record;
        for(const string& op:operations){
            if(op=="+"){
                int n=record.size();
                record.push_back(record[n-1]+record[n-2]);
            } else if(op=="D") record.push_back(record.back()*2);
            else if(op=="C") record.pop_back();
            else record.push_back(stoi(op));
        }
        int totalSum=0;
        for(int score: record){
            totalSum+=score;
        }
        return totalSum;
    }
};

int main() {
    Solution sol;
    int n;
    cout << "Enter the number of operations: ";
    cin >> n;
    vector<string> operations(n);
    cout << "Enter the operations: ";
    for(int i=0; i<n; i++) {
        cin >> operations[i];
    }
    int result = sol.calPoints(operations);
    cout << "Total score: " << result << endl;

    return 0;
}