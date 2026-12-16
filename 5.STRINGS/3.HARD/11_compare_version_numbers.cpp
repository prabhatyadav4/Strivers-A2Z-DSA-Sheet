/*
165. Compare Version Numbers

Given two version strings, version1 and version2, compare them. A version string consists of revisions separated by dots '.'. The value of the revision is its integer conversion ignoring leading zeros.

To compare version strings, compare their revision values in left-to-right order. If one of the version strings has fewer revisions, treat the missing revision values as 0.

Return the following:

If version1 < version2, return -1.
If version1 > version2, return 1.
Otherwise, return 0.

Example 1:

Input: version1 = "1.2", version2 = "1.10"

Output: -1

Explanation:

version1's second revision is "2" and version2's second revision is "10": 2 < 10, so version1 < version2.

Example 2:

Input: version1 = "1.01", version2 = "1.001"

Output: 0

Explanation:

Ignoring leading zeroes, both "01" and "001" represent the same integer "1".

Example 3:

Input: version1 = "1.0", version2 = "1.0.0.0"

Output: 0

Explanation:

version1 has less revisions, which means every missing revision are treated as "0".

Constraints:
1 <= version1.length, version2.length <= 500
version1 and version2 only contain digits and '.'.
version1 and version2 are valid version numbers.
All the given revisions in version1 and version2 can be stored in a 32-bit integer.
*/

#include <iostream>
#include <sstream>
#include <string>
using namespace std;

// Approach 1: Two Pointers (Optimal)

int compareVersionI(string version1, string version2)
{
    int i = 0;
    int j = 0;

    int n = version1.size();
    int m = version2.size();

    while (i < n || j < m)
    {
        long long num1 = 0;
        long long num2 = 0;

        while (i < n && version1[i] != '.')
        {
            num1 = num1 * 10 + (version1[i] - '0');
            i++;
        }

        while (j < m && version2[j] != '.')
        {
            num2 = num2 * 10 + (version2[j] - '0');
            j++;
        }

        if (num1 < num2)
        {
            return -1;
        }

        if (num1 > num2)
        {
            return 1;
        }

        i++;
        j++;
    }

    return 0;
}

// Approach 2: Using Stringstream

int compareVersionII(string version1, string version2)
{
    stringstream ss1(version1);
    stringstream ss2(version2);

    string s1, s2;

    while (true)
    {
        bool has1 = static_cast<bool>(getline(ss1, s1, '.'));
        bool has2 = static_cast<bool>(getline(ss2, s2, '.'));

        if (!has1 && !has2)
        {
            break;
        }

        int num1 = has1 ? stoi(s1) : 0;
        int num2 = has2 ? stoi(s2) : 0;

        if (num1 < num2)
        {
            return -1;
        }

        if (num1 < num2)
        {
            return 1;
        }
    }

    return 0;
}

int main()
{
    string version1 = "1.01.001";
    string version2 = "1.001.0001";

    int result1 = compareVersionI(version1, version2);

    int result2 = compareVersionII(version1, version2);

    cout << "\nTwo Pointers Results: " << endl;
    result1 == 0 ? cout << "Both are same." << endl : cout << "Both are different." << endl;  
    result2 == 0 ? cout << "Both are same." << endl : cout << "Both are different." << endl;  

    return 0;
}