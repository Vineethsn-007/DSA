# Find the Duplicate in Array

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given an array of integers where exactly one element is duplicated. Your task is to find and print that duplicate number.

 **Input Format** 

-The first line contains an integer N, the size of the array.

-The second line contains N space-separated integers, representing the array elements.

Note: The array contains exactly one duplicate element, and all other elements appear only once

 **Constraints** 

2 ≤ N ≤ 10^5 1 ≤ Array elements ≤ 10^5 Exactly one element is duplicated, all others are unique

 **Output Format** 

Print the duplicate integer.

 **Sample Input 0** 

```
6
10 20 30 40 50 30

```

 **Sample Output 0** 

```
30

```

 **Explanation 0** 

The number 30 is the only duplicate.

 **Sample Input 1** 

```
4
5 1 5 3

```

 **Sample Output 1** 

```
5

```

 **Sample Input 2** 

```
7
8 3 6 4 7 3 5

```

 **Sample Output 2** 

```
3

```

## Solution

**Language:** Python  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-04T06:51:44.993Z  

```py
# Enter your code here. Read input from STDIN. Print output to STDOUT

n=int(input())

arr=list(map(int,input().split()))

seen=set()

for i in range(0,n):
    if arr[i] not in seen:
        seen.add(arr[i])
    else:
        print(arr[i])

```

---

[View on HackerRank](https://www.hackerrank.com/challenges/find-the-duplicate-in-array/problem)