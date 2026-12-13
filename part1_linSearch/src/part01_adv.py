N = int(input())
S, c = input().split()

flag = False
for s in S:
    if s == c:
        print("Yes")
        exit()

print("No")
