/*
628. Maximum Product of Three Numbers

You are given an integer array nums.

Find three numbers whose product is maximum and return the maximum product.

Example 1:

Input: nums = [1,2,-3]

Output: -6

Explanation:

The only three numbers are 1, 2, and -3, so the maximum product is 1 * 2 * -3 = -6.

Example 2:

Input: nums = [1,2,3,4]

Output: 24

Explanation:

The largest product comes from the three greatest numbers: 2 * 3 * 4 = 24.

Example 3:

Input: nums = [-1,-2,-3]

Output: -6

Explanation:

The only three numbers are -1, -2, and -3, so the maximum product is (-1) * (-2) * (-3) = -6.

Constraints:
3 <= nums.length <= 104
-1000 <= nums[i] <= 1000
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int maximumProduct(vector<int> &nums)
{
    int n = nums.size();

    sort(nums.begin(), nums.end());

    int topThree = nums[n - 1] * nums[n - 2] * nums[n - 3];
    int twoSmallestAndMax = nums[0] * nums[1] * nums[n - 1];

    return max(topThree, twoSmallestAndMax);
}

int main()
{
    vector<int> nums = {-100, -98, 1, 2, 3, 4};

    int ans = maximumProduct(nums);

    cout << "The maximum product of three numbers is: " << ans << endl;

    return 0;
}