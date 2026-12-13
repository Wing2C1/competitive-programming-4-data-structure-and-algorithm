#include<bits/stdc++.h>
using namespace std;

int main(void)
{
	int N;
	cin >> N;
	string S;
	cin >> S;
	char c;
	cin >> c;

	bool flag = false;
	for(int i = 0;i < N;i++){
		if(S[i] == c){
			flag = true;
		}
	}

	if(flag){
		cout << "Yes\n";
	}else{
		cout << "No\n";
	}

	return 0;
}

