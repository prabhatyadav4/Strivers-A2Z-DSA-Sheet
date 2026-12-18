/*
114. Maximum sum of non adjacent elements
Given an integer array nums of size n. Return the maximum sum possible using the elements of nums such that no two elements taken are adjacent in nums.

Example 1:
Input: nums = [1, 2, 4]

Output: 5

Explanation:

[1, 2, 4], the underlined elements are taken to get the maximum sum.

Example 2:
Input: nums = [2, 1, 4, 9]

Output: 11

Explanation:

[2, 1, 4, 9], the underlined elements are taken to get the maximum sum.

Constraints:
n == nums.length
1 <= n <= 105
0 <= nums[i] <= 1000
*/

#include <iostream>
#include <vector>
using namespace std;

// Recursion (Brute Force)

int solve(int index, vector<int> &nums)
{
    if (index == 0)
    {
        return nums[0];
    }

    if (index < 0)
    {
        return 0;
    }

    int pick = nums[index] + solve(index - 2, nums);

    int notPick = solve(index - 1, nums);

    return max(pick, notPick);
}

int maximumNonAdjacentSumI(vector<int> &nums)
{
    int n = nums.size();

    return solve(n - 1, nums);
}

// Recursion + Memoization (Top-Down DP)

int solveMem(int index, vector<int> &nums, vector<int> &dp)
{
    if (index == 0)
    {
        return nums[0];
    }

    if (index < 0)
    {
        return 0;
    }

    if (dp[index] != -1)
    {
        return dp[index];
    }

    int pick = nums[index] + solveMem(index - 2, nums, dp);
    int notPick = solveMem(index - 1, nums, dp);

    dp[index] = max(pick, notPick);

    return dp[index];
}

int maximumNonAdjacentSumII(vector<int> &nums)
{
    int n = nums.size();

    vector<int> dp(n + 1, -1);

    return solveMem(n - 1, nums, dp);
}

// Tabulation (Bottom-Up DP)

int maximumNonAdjacentSumIII(vector<int> &nums)
{
    int n = nums.size();

    vector<int> dp(n, 0);

    dp[0] = nums[0];

    for (int i = 1; i < n; i++)
    {
        int pick = nums[i];

        if (i > 1)
        {
            pick += dp[i - 2];
        }

        int notPick = dp[i - 1];

        dp[i] = max(pick, notPick);
    }

    return dp[n - 1];
}

// Space Optimization (Most Optimal)

int maximumNonAdjacentSumIV(vector<int> &nums)
{
    int n = nums.size();

    int prev = nums[0];
    int prev2 = 0;

    for (int i = 1; i < n; i++)
    {
        int pick = nums[i] + prev2;
        int notPick = prev;

        int curr = max(pick, notPick);

        prev2 = prev;
        prev = curr;
    }

    return prev;
}

int main()
{
    vector<int> nums = {2, 1, 4, 9};

    cout << "Recursion: The maximum sum of non adjacent elements are: " << maximumNonAdjacentSumI(nums) << endl;
    cout << "Memoization: The maximum sum of non adjacent elements are: " << maximumNonAdjacentSumII(nums) << endl;
    cout << "Tabulation: The maximum sum of non adjacent elements are: " << maximumNonAdjacentSumIII(nums) << endl;
    cout << "Space Optimization: The maximum sum of non adjacent elements are: " << maximumNonAdjacentSumIV(nums) << endl;

    return 0;
}