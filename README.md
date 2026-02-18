**Non-Intersecting Intervals**

Given `N` intervals on a line, the task is to find the **maximum number of intervals that do not overlap**. Two intervals are considered to intersect if they share more than one point.

The **most efficient approach** for this problem is the **Greedy Algorithm** method:

1. **Sort all intervals by their end times** in ascending order.
2. **Iteratively select intervals**: always pick the next interval whose start is **after the end of the last selected interval**.
3. **Count the selected intervals** — this gives the maximum set of non-intersecting intervals.

This strategy works because choosing the interval that finishes earliest **maximizes the remaining space** for subsequent intervals, guaranteeing the optimal solution.

**Time Complexity:** O(N log N) (due to sorting), which is efficient even for very large `N` (up to 1,000,000).

**Example Input:**
5
7 9
3 5
6 9
1 3
1 8
```

**Output:**
3
