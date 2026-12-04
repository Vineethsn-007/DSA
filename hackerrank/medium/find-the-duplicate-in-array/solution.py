# Enter your code here. Read input from STDIN. Print output to STDOUT

n=int(input())

arr=list(map(int,input().split()))

seen=set()

for i in range(0,n):
    if arr[i] not in seen:
        seen.add(arr[i])
    else:
        print(arr[i])
