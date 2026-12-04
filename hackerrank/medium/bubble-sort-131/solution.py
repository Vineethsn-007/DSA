# Enter your code here. Read input from STDIN. Print output to STDOUT

n=int(input())
arr=list(map(int,input().split()))

for i in range(0,n):
    for j in range(i+1,n):
        if arr[i]>arr[j]:
            arr[i],arr[j]=arr[j],arr[i]

for i in range(0,n):
    print(arr[i],end=" ")
