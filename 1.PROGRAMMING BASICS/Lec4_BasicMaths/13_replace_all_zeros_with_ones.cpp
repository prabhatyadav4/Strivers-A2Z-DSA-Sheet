/*
1018. Replace All Zeros With Ones

You are given an integer N. Your task is to return the integer formed by replacing every digit 0 with 1 in the decimal representation of N.

Example 1:
Input: N = 102003

Output: 112113

Explanation: 0s at 2nd, 4th and 5th positions are replaced with 1.

Example 2:
Input: N = 204

Output: 214

Explanation: 0 in the second digit is replaced with 1.

Constraints:
1 ≤ N ≤ 10⁹
Input is always a positive integer, no leading zeroes.
*/

#include <iostream>
using namespace std;

int replaceZerosWithOnes(int n)
{
    int ans = 0;
    int place = 1;

    while (n > 0)
    {
        int digit = n % 10;

        if (digit == 0)
        {
            digit = 1;
        }

        ans += digit * place;
        place *= 10;
        n /= 10;
    }

    return ans;
}

int main()
{
    int n = 100344305;

    int ans = replaceZerosWithOnes(n);

    cout << "The required number is: " << ans << endl;

    return 0;
}