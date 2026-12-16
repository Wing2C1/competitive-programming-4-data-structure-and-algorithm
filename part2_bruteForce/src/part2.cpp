#include<iostream>
#include<vector>
using namespace std;

int main(void)
{
  int N;
  cin >> N;
  vector<bool> flag(N * N, false);
  int cnt = 0;
  for(int i = 0; i < N; i++) for(int j = 0; j < N; j++){
    int a;
    cin >> a;
    a--;
    if(a < N * N && !flag[a]){
      flag[a] = true;
      cnt++;
    }
  }
  if(cnt != N*N) cout << "Yes" << endl;
  else cout << "No" << endl;
  return 0;
}

