# Bubble Sort

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given an array of integers. Your task is to sort the array in ascending order using the Bubble Sort algorithm.

In Bubble Sort, you repeatedly compare adjacent elements and swap them if they are in the wrong order. This process is repeated until the array is fully sorted.

Implement the sorting process and output the final sorted array.

 **Input Format** 

-The first line contains an integer N, the number of elements in the array.

-The second line contains N space-separated integers, representing the elements of the array.

 **Constraints** 

1 ≤ N ≤ 1000 -10^5 ≤ Array elements ≤ 10^5

 **Output Format** 

Print the sorted array as a single line of space-separated integers

 **Sample Input 0** 

```
5
5 4 3 2 1

```

 **Sample Output 0** 

```
1 2 3 4 5

```

 **Explanation 0** 

Worst Case (Reverse Sorted)

 **Sample Input 1** 

```
5
1 2 3 4 5

```

 **Sample Output 1** 

```
1 2 3 4 5

```

 **Explanation 1** 

Best Case – Already Sorted Array

 **Sample Input 2** 

```
6
3 1 4 6 2 5

```

 **Sample Output 2** 

```
1 2 3 4 5 6

```

 **Explanation 2** 

Average Case – Random Unsorted Array

## Solution

**Language:** Python  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-04T06:52:14.258Z  

```py
# Enter your code here. Read input from STDIN. Print output to STDOUT

n=int(input())
arr=list(map(int,input().split()))

for i in range(0,n):
    for j in range(i+1,n):
        if arr[i]>arr[j]:
            arr[i],arr[j]=arr[j],arr[i]

for i in range(0,n):
    print(arr[i],end=" ")

```

---

[View on HackerRank](https://www.hackerrank.com/challenges/bubble-sort-131/problem)