/*
714. Frog jump with K distances

A frog wants to climb a staircase with n steps. Given an integer array heights, where heights[i] contains the height of the ith step, and an integer k.

To jump from the ith step to the jth step, the frog requires abs(heights[i] - heights[j]) energy, where abs() denotes the absolute difference. The frog can jump from the ith step to any step in the range [i + 1, i + k], provided it exists.

Return the minimum amount of energy required by the frog to go from the 0th step to the (n-1)th step.

Example 1:
Input: heights = [10, 5, 20, 0, 15], k = 2

Output: 15

Explanation:

0th step -> 2nd step, cost = abs(10 - 20) = 10

2nd step -> 4th step, cost = abs(20 - 15) = 5

Total cost = 10 + 5 = 15.

Example 2:
Input: heights = [15, 4, 1, 14, 15], k = 3

Output: 2

Explanation:

0th step -> 3rd step, cost = abs(15 - 14) = 1

3rd step -> 4th step, cost = abs(14 - 15) = 1

Total cost = 1 + 1 = 2.

Constraints:
1 <= n <= 104
1 <= k <= 10
0 <= heights[i] <= 104
*/

#include <iostream>
#include <vector>
#include <climits>
using namespace std;

// Recursion

int solveI(vector<int> &heights, int k, int i)
{
    if (i == 0)
    {
        return 0;
    }

    int minEnergy = INT_MAX;

    for (int jump = 1; jump <= k; jump++)
    {
        int prevIndex = i - jump;

        if (prevIndex >= 0)
        {
            int difference = abs(heights[i] - heights[prevIndex]);
            int jumpEnergy = solveI(heights, k, prevIndex) + difference;
            minEnergy = min(minEnergy, jumpEnergy);
        }
    }

    return minEnergy;
}

int frogJumpI(vector<int> &heights, int k)
{
    int n = heights.size();

    return solveI(heights, k, n - 1);
}

// Recursion + Memoization

int solveII(vector<int> &heights, int k, int i, vector<int> &dp)
{
    if (i == 0)
    {
        return 0;
    }

    if (dp[i] != -1)
    {
        return dp[i];
    }

    int minEnergy = INT_MAX;

    for (int jump = 1; jump <= k; jump++)
    {
        int prevIndex = i - jump;

        if (prevIndex >= 0)
        {
            int difference = abs(heights[i] - heights[prevIndex]);
            int jumpEnergy = solveII(heights, k, prevIndex, dp) + difference;
            minEnergy = min(minEnergy, jumpEnergy);
        }
    }

    dp[i] = minEnergy;
    return dp[i];
}

int frogJumpII(vector<int> &heights, int k)
{
    int n = heights.size();
    vector<int> dp(n, -1);
    return solveII(heights, k, n - 1, dp);
}

// Tabulation

int frogJumpIII(vector<int> &heights, int k)
{
    int n = heights.size();
    vector<int> dp(n, 0);

    for (int i = 1; i < n; i++)
    {
        int minEnergy = INT_MAX;

        for (int j = 1; j <= k; j++)
        {
            int prevIndex = i - j;

            if (prevIndex >= 0)
            {
                int difference = abs(heights[i] - heights[prevIndex]);

                int jumpEnergy = dp[prevIndex] + difference;
                minEnergy = min(minEnergy, jumpEnergy);
            }
        }

        dp[i] = minEnergy;
    }

    return dp[n - 1];
}

int main()
{
    vector<int> heights = {10, 30, 40, 50, 20};
    int k = 3;

    cout << "Brute Force (Recursion): "
         << frogJumpI(heights, k) << endl;

    cout << "Better (Memoization): "
         << frogJumpII(heights, k) << endl;

    cout << "Optimal (Tabulation): "
         << frogJumpIII(heights, k) << endl;

    return 0;
}