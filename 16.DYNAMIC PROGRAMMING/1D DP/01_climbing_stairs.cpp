/*
70. Climbing Stairs

You are climbing a staircase. It takes n steps to reach the top.

Each time you can either climb 1 or 2 steps. In how many distinct ways can you climb to the top?

Example 1:
Input: n = 2
Output: 2
Explanation: There are two ways to climb to the top.
1. 1 step + 1 step
2. 2 steps

Example 2:
Input: n = 3
Output: 3
Explanation: There are three ways to climb to the top.
1. 1 step + 1 step + 1 step
2. 1 step + 2 steps
3. 2 steps + 1 step

Constraints:
1 <= n <= 45
*/

#include <iostream>
#include <vector>
using namespace std;

// Approach 1: Recursion (Brute Force)

int climbStairsI(int n)
{
    if (n == 1)
        return 1;
    if (n == 2)
        return 2;

    return climbStairsI(n - 1) + climbStairsI(n - 2);
}

// Approach 2: Dynamic Programming (Memoization)

int solve(int n, vector<int> &dp)
{
    if (n == 1)
        return 1;
    if (n == 2)
        return 2;

    if (dp[n] != -1)
    {
        return dp[n];
    }

    return dp[n] = solve(n - 1, dp) + solve(n - 2, dp);
}

int climbStairsII(int n)
{
    vector<int> dp(n + 1, -1);

    return solve(n, dp);
}

// Approach 3: Dynamic Programming (Tabulation)

int climbStairsIII(int n)
{
    if (n == 1)
        return 1;

    vector<int> dp(n + 1);

    dp[1] = 1;
    dp[2] = 2;

    for (int i = 3; i <= n; i++)
    {
        dp[i] = dp[i - 1] + dp[i - 2];
    }

    return dp[n];
}

// Approach 4: Space Optimization

int climbStairsIV(int n)
{
    if (n == 1)
        return 1;

    int prev2 = 1;
    int prev1 = 2;

    for (int i = 3; i <= n; i++)
    {
        int curr = prev1 + prev2;

        prev2 = prev1;
        prev1 = curr;
    }

    return prev1;
}

int main()
{
    int n = 5;

    cout << "Approach 1 - Recursion: " << climbStairsI(n) << endl;
    cout << "Approach 2 - Memoization: " << climbStairsII(n) << endl;
    cout << "Approach 3 - Tabulation: " << climbStairsIII(n) << endl;
    cout << "Approach 4 - Space Optimization: " << climbStairsIV(n) << endl;

    return 0;
}