N = int(input())
flag = [False] * (N * N)
cnt = 0
for i in range(N):
    row = list(map(int, input().split()))
    for j in range(N):
        a = row[j] - 1
        if a < N * N and not flag[a]:
            flag[a] = True
            cnt += 1
print("Yes" if cnt != N * N else "No")
