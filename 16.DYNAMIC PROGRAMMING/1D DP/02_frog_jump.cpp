/*
321. Frog Jump

A frog wants to climb a staircase with n steps. Given an integer array heights, where heights[i] contains the height of the ith step.

To jump from the ith step to the jth step, the frog requires abs(heights[i] - heights[j]) energy, where abs() denotes the absolute difference. The frog can jump from any step (ith) either one (i+1) or two (i+2) steps, provided it exists.

Return the minimum amount of energy required by the frog to go from the 0th step to the (n-1)th step.

Example 1:
Input: heights = [2, 1, 3, 5, 4]

Output: 2

Explanation:

One possible route can be,

0th step -> 2nd Step = abs(2 - 3) = 1

2nd step -> 4th step = abs(3 - 4) = 1

Total = 1 + 1 = 2.

Example 2:
Input: heights = [7, 5, 1, 2, 6]

Output: 9

Explanation:

One possible route can be,

0th step -> 1st Step = abs(7 - 5) = 2

1st step -> 3rd step = abs(5 - 2) = 3

3rd step -> 4th step = abs(2 - 6) = 4

Total = 2 + 3 + 4 = 9.


Constraints:
1 <= n <= 104
0 <= heights[i] <= 104
*/

// Recursion

#include <iostream>
#include <vector>
using namespace std;

int solveI(int i, vector<int> &heights)
{
    if (i == 0)
    {
        return 0;
    }

    int oneStepDiff = abs(heights[i] - heights[i - 1]);
    int oneStepJump = solveI(i - 1, heights) + oneStepDiff;

    int twoStepJump = INT_MAX;

    if (i > 1)
    {
        int twoStepDiff = abs(heights[i] - heights[i - 2]);
        twoStepJump = solveI(i - 2, heights) + twoStepDiff;
    }

    return min(oneStepJump, twoStepJump);
}

int solveII(int i, vector<int> &heights, vector<int> &dp)
{
    if (i == 0)
    {
        return 0;
    }

    if (dp[i] != -1)
    {
        return dp[i];
    }

    int oneStepDiff = abs(heights[i] - heights[i - 1]);
    int oneStepJump = solveII(i - 1, heights, dp) + oneStepDiff;

    int twoStepJump = INT_MAX;

    if (i > 1)
    {
        int twoStepDiff = abs(heights[i] - heights[i - 2]);
        twoStepJump = solveII(i - 2, heights, dp) + twoStepDiff;
    }

    dp[i] = min(oneStepJump, twoStepJump);

    return dp[i];
}

int frogJumpI(vector<int> &heights)
{
    int n = heights.size();

    return solveI(n - 1, heights);
}

int frogJumpII(vector<int> &heights)
{
    int n = heights.size();

    vector<int> dp(n, -1);

    return solveII(n - 1, heights, dp);
}

int frogJumpIII(vector<int> &heights)
{
    int n = heights.size();

    int secondPrev = 0;
    int prev = 0;

    for (int i = 1; i < n; i++)
    {
        int oneStepDiff = abs(heights[i] - heights[i - 1]);
        int oneStepJump = prev + oneStepDiff;

        int twoStepJump = INT_MAX;

        if (i > 1)
        {
            int twoStepDiff = abs(heights[i] - heights[i - 2]);
            twoStepJump = secondPrev + twoStepDiff;
        }

        int current = min(oneStepJump, twoStepJump);

        secondPrev = prev;
        prev = current;
    }

    return prev;
}

int main()
{

    vector<int> heights = {10, 20, 30, 10};

    cout << "Brute Force (Recursion): "
         << frogJumpI(heights) << endl;

    cout << "Better (Memoization): "
         << frogJumpII(heights) << endl;

    cout << "Optimal (Space Optimized): "
         << frogJumpIII(heights) << endl;

    return 0;
}