/*
 * DATE: 20/11/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/convert-the-temperature/description/
 * PROBLEM STATEMENT: 
 * You are given a non-negative floating point number rounded to two decimal places celsius, that denotes the temperature in Celsius.

You should convert Celsius into Kelvin and Fahrenheit and return it as an array ans = [kelvin, fahrenheit].

Return the array ans. Answers within 10-5 of the actual answer will be accepted.

Note that:

Kelvin = Celsius + 273.15
Fahrenheit = Celsius * 1.80 + 32.00
 

Example 1:

Input: celsius = 36.50
Output: [309.65000,97.70000]
Explanation: Temperature at 36.50 Celsius converted in Kelvin is 309.65 and converted in Fahrenheit is 97.70.
Example 2:

Input: celsius = 122.11
Output: [395.26000,251.79800]
Explanation: Temperature at 122.11 Celsius converted in Kelvin is 395.26 and converted in Fahrenheit is 251.798.
 * ----------------------------------------
 * 
 * ----------------------------------------
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * the logic i used here is that i just used mathematical formula for converting celsius into kelvin and fahrenheit, and then pushed it into array and returned it.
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
    vector<double> convertTemperature(double celsius) {
        vector<double> array;
        double Kelvin = celsius + 273.15;
        array.push_back(Kelvin);
        double Fahrenheit = celsius * 1.80 + 32.00;
        array.push_back(Fahrenheit);
        return array;

    }
};

int main() {
    Solution sol;
    double celsius;
    cout << "enter the temperature in celsius: ";
    cin >> celsius;
    vector<double> result=sol.convertTemperature(celsius);
    cout << "the array with changed temperature is:  ";
    for(double temp : result){
        cout << temp << " ";
    }
    cout << endl;
    return 0;
}