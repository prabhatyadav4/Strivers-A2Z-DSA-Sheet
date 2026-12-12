# Dynamic Programming (DP) Introduction


Dynamic Programming (DP) is a commonly used algorithmic technique used to optimize recursive solutions when the same subproblems are called repeatedly.

The core idea behind DP is to **store solutions to subproblems so that each is solved only once.**

To solve DP problems:

1. First, write a recursive solution in a way that there are overlapping subproblems in the recursion tree (the recursive function is called with the same parameters multiple times).
2. To ensure that a recursive value is computed only once and improve the algorithm's execution time, store the results of recursive calls.
3. There are two ways to store the results:
   - **Top-Down (Memoization)**
   - **Bottom-Up (Tabulation)**

---

## When to Use Dynamic Programming (DP)?

Dynamic Programming is used for solving problems that consist of the following characteristics:

### 1. Optimal Substructure

The property of **Optimal Substructure** means that we use the optimal results of subproblems to achieve the optimal result of a bigger problem.

**Example:**

Consider the problem of finding the minimum cost path in a weighted graph from a source node to a destination node.

We can break this problem down into smaller subproblems:

- Find the minimum cost path from the source node to each intermediate node.
- Find the minimum cost path from each intermediate node to the destination node.

The solution to the larger problem (finding the minimum cost path from the source node to the destination node) can be constructed from the solutions to these smaller subproblems.

### 2. Overlapping Subproblems

When the same subproblems are solved repeatedly in different parts of a problem, it is referred to as the **Overlapping Subproblems Property** in Dynamic Programming.

**Example:**

Consider the problem of computing the Fibonacci series.

To compute the Fibonacci number at index `n`, we need to compute the Fibonacci numbers at indices `n-1` and `n-2`.

This means that the subproblem of computing the Fibonacci number at index `n-2` is used twice in the solution to the larger problem of computing the Fibonacci number at index `n`.

(Note that the call for `n-1` will make two calls, one for `n-2` and the other for `n-3`.)

You may notice overlapping subproblems highlighted in the second recursion tree for the Nth Fibonacci diagram.

---

## Approaches of Dynamic Programming (DP)

Dynamic Programming can be achieved using two approaches:

### 1. Top-Down Approach (Memoization)

In the top-down approach, also known as **Memoization**, we keep the solution recursive and add a memoization table to avoid repeated calls of the same subproblems.

Steps:

1. Before making any recursive call, first check if the memoization table already has a solution for it.
2. If the solution exists, return it directly.
3. Otherwise, calculate the result recursively.
4. After the recursive call is over, store the solution in the memoization table.

### 2. Bottom-Up Approach (Tabulation)

In the bottom-up approach, also known as **Tabulation**, we start with the smallest subproblems and gradually build up to the final solution.

Steps:

1. Write an iterative solution to avoid recursion overhead.
2. Use a DP table where we first fill the solutions for base cases.
3. Fill the remaining entries of the table using the recursive formula.
4. We only use the recursive formula on table entries and do not make recursive calls.

**Note:** Please refer to *Tabulation vs Memoization* for detailed differences.

---

## Example of Dynamic Programming (DP)

### Example 1: Fibonacci Sequence

Consider the problem of finding the Fibonacci sequence:

```text
0, 1, 1, 2, 3, 5, 8, 13, 21, 34, ...
```

### 1. Brute Force Approach

To find the nth Fibonacci number using a brute force approach, we simply add the `(n-1)th` and `(n-2)th` Fibonacci numbers.

**C++ Code:**

```cpp
#include <iostream>
using namespace std;

// Function to find nth Fibonacci number
int fib(int n) {
    if (n <= 1) {
        return n;
    }

    return fib(n - 1) + fib(n - 2);
}

int main() {
    int n = 5;
    cout << fib(n);
    return 0;
}
```

**Output:**

```text
5
```

Below is the recursion tree of the above recursive solution.

The time complexity of the above approach is exponential and upper bounded by **O(2^n)** because we make two recursive calls in every function call.

---

## How Will Dynamic Programming (DP) Work?

Let us now see the above recursion tree with overlapping subproblems highlighted using the same color.

We can clearly see that the recursive solution is doing a lot of work repeatedly, which causes the time complexity to be exponential.

Imagine the time taken for computing a large Fibonacci number.

Dynamic Programming solves this problem using the following steps:

### 1. Identify Subproblems

Divide the main problem into smaller, independent subproblems.

For Fibonacci:

- `F(n-1)`
- `F(n-2)`

### 2. Store Solutions

Solve each subproblem and store the solution in a table or array so that we do not have to recompute the same result again.

### 3. Build Up Solutions

Use the stored solutions to build the solution to the main problem.

For `F(n)`, look up `F(n-1)` and `F(n-2)` in the table and add them.

### 4. Avoid Recomputation

By storing solutions, DP ensures that each subproblem (for example, `F(2)`) is solved only once, reducing computation time.

---

## Using Memoization Approach - O(n) Time and O(n) Space

To achieve this in our example, we simply take a memo array initialized to `-1`.

As we make a recursive call, we first check if the value stored in the memo array corresponding to that position is `-1`.

The value `-1` indicates that we haven't calculated it yet and have to recursively compute it.

The output must be stored in the memo array so that the next time, if the same value is encountered, it can be directly used.

**C++ Code:**

```cpp
#include <iostream>
#include <vector>
using namespace std;

int fibRec(int n, vector<int> &memo) {

    // Base case
    if (n <= 1) {
        return n;
    }

    // To check if output already exists
    if (memo[n] != -1) {
        return memo[n];
    }

    // Calculate and save output for future use
    memo[n] = fibRec(n - 1, memo) + fibRec(n - 2, memo);

    return memo[n];
}

int fib(int n) {
    vector<int> memo(n + 1, -1);
    return fibRec(n, memo);
}

int main() {
    int n = 5;
    cout << fib(n);
    return 0;
}
```

**Output:**

```text
5
```

**Complexity Analysis:**

- Time Complexity: `O(n)`
- Space Complexity: `O(n)` (memoization array + recursion stack)

---

## Using Tabulation Approach - O(n) Time and O(n) Space

In this approach, we use an array of size `(n + 1)`, often called `dp[]`, to store Fibonacci numbers.

The array is initialized with base values at the appropriate indices:

```cpp
dp[0] = 0;
dp[1] = 1;
```

Then, we iteratively calculate Fibonacci values from `dp[2]` to `dp[n]` using the relation:

```cpp
dp[i] = dp[i - 1] + dp[i - 2];
```

Finally, the value at `dp[n]` gives the Fibonacci number for the input `n`, as each index holds the answer for its corresponding Fibonacci number.

**C++ Code:**

```cpp
#include <iostream>
#include <vector>
using namespace std;

// Function for calculating the nth Fibonacci number
int fibo(int n) {
    vector<int> dp(n + 1);

    // Storing the independent values in dp
    dp[0] = 0;
    dp[1] = 1;

    // Using the bottom-up approach
    for (int i = 2; i <= n; i++) {
        dp[i] = dp[i - 1] + dp[i - 2];
    }

    return dp[n];
}

int main() {
    int n = 5;
    cout << fibo(n);
    return 0;
}
```

**Output:**

```text
5
```

**Complexity Analysis:**

- Time Complexity: `O(n)`
- Space Complexity: `O(n)`

---

## Using Space Optimised Approach - O(n) Time and O(1) Space

The current state of any Fibonacci number depends only on the previous two values.

So, we do not need to store the whole table of size `n+1`. Instead, we can only store the previous two values.

**C++ Code:**

```cpp
#include <iostream>
using namespace std;

int fibo(int n) {

    int prevPrev, prev, curr;

    // Storing the independent values
    prevPrev = 0;
    prev = 1;
    curr = 1;

    // Using the bottom-up approach
    for (int i = 2; i <= n; i++) {
        curr = prev + prevPrev;
        prevPrev = prev;
        prev = curr;
    }

    return curr;
}

int main() {
    int n = 5;
    cout << fibo(n);
    return 0;
}
```

**Output:**

```text
5
```

**Complexity Analysis:**

- Time Complexity: `O(n)`
- Space Complexity: `O(1)`

---

## Common Algorithms That Use DP

1. **Longest Common Subsequence (LCS):** This is used in day-to-day life to find differences between two files (diff utility).
2. **Edit Distance:** Checks how close two strings are. It can be useful in implementing Google's "Did you mean?" type feature.
3. **Longest Increasing Subsequence (LIS):** There are plenty of variations of this problem that arise in real-world applications.
4. **Bellman-Ford Shortest Path:** Finds the shortest path from a given source to all other vertices.
5. **Floyd-Warshall:** Finds the shortest path between every pair of vertices.
6. **Knapsack Problem:** Determines the maximum value of items that can be placed in a knapsack with a given capacity.
7. **Matrix Chain Multiplication:** Optimizes the order of matrix multiplication to minimize the number of operations.
8. **Fibonacci Sequence:** Calculates the nth Fibonacci number.

---

## Advantages of Dynamic Programming (DP)

Dynamic Programming has a wide range of advantages, including:

1. Avoids recomputing the same subproblems multiple times, leading to significant time savings.
2. Ensures that the optimal solution is found by considering all possible combinations (when the DP formulation correctly captures the optimal substructure).

---

## Applications of Dynamic Programming (DP)

Dynamic Programming has a wide range of applications, including:

### 1. Optimization
- Knapsack Problem
- Shortest Path Problem
- Maximum Subarray Problem

### 2. Computer Science
- Longest Common Subsequence
- Edit Distance
- String Matching

### 3. Operations Research
- Inventory Management
- Scheduling
- Resource Allocation
