N = int(input())
S, c = input().split()

flag = False
for i in range (N):
    if S[i] == c:
        flag = True

if flag:
    print("Yes")
else:
    print("No")

