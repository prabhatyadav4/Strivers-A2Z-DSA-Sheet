/*
125. Ninja's training

A ninja has planned a n-day training schedule. Each day he has to perform one of three activities - running, stealth training, or fighting practice. The same activity cannot be done on two consecutive days and the ninja earns a specific number of merit points, based on the activity and the given day.

Given a n x 3-sized matrix, where matrix[i][0], matrix[i][1], and matrix[i][2], represent the merit points associated with running, stealth and fighting practice, on the (i+1)th day respectively. Return the maximum possible merit points that the ninja can earn.

Example 1:
Input: matrix = [[10, 40, 70], [20, 50, 80], [30, 60, 90]]

Output: 210

Explanation:

Day 1: fighting practice = 70

Day 2: stealth training = 50

Day 3: fighting practice = 90

Total = 70 + 50 + 90 = 210

This gives the optimal points.

Example 2:
Input: matrix = [[70, 40, 10], [180, 20, 5], [200, 60, 30]]

Output: 290

Explanation:

Day 1: running = 70

Day 2: stealth training = 20

Day 3: running = 200

Total = 70 + 20 + 200 = 290

This gives the optimal points.

Constraints:
1 <= n <= 104
n == number of rows in matrix
3 == number of columns in matrix
0 <= matrix[i][j] <= 1000
*/

#include <iostream>
#include <vector>
using namespace std;

// Approach 1 — Recursion (Brute Force)

int solve(int day, int last, vector<vector<int>> &points)
{
    if (day == 0)
    {
        int maxi = 0;

        for (int task = 0; task < 3; task++)
        {
            if (task != last)
            {
                maxi = max(maxi, points[0][task]);
            }
        }

        return maxi;
    }

    int maxi = 0;

    for (int task = 0; task < 3; task++)
    {
        if (task != last)
        {
            int activityPoints = points[day][task] + solve(day - 1, task, points);
            maxi = max(maxi, activityPoints);
        }
    }

    return maxi;
}

int ninjaTrainingI(int n, vector<vector<int>> &points)
{
    return solve(n - 1, 3, points);
}

// Approach 2 — Memoization (Top-Down DP)

int solveMem(int day, int last, vector<vector<int>> &points, vector<vector<int>> &dp)
{
    if (day == 0)
    {
        int maxi = 0;

        for (int task = 0; task < 3; task++)
        {
            if (task != last)
            {
                maxi = max(maxi, points[0][task]);
            }
        }

        return dp[day][last] = maxi;
    }

    if (dp[day][last] != -1)
    {
        return dp[day][last];
    }

    int maxi = 0;

    for (int task = 0; task < 3; task++)
    {
        if (task != last)
        {
            int activityPoints = points[day][task] + solveMem(day - 1, task, points, dp);
            maxi = max(maxi, activityPoints);
        }
    }

    return dp[day][last] = maxi;
}

int ninjaTrainingII(int n, vector<vector<int>> &points)
{
    vector<vector<int>> dp(n, vector<int>(4, -1));

    return solveMem(n - 1, 3, points, dp);
}

int main()
{
    vector<vector<int>> points = {{10, 40, 70}, {20, 50, 80}, {30, 60, 90}};
    int n = points.size();

    cout << "Approach 1 (Recursion): " << ninjaTrainingI(n, points) << '\n';
    cout << "Approach 2 (Memoization): " << ninjaTrainingII(n, points) << '\n';

    return 0;
}