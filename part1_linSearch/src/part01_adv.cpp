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

	for(char s:S)
		if(s == c){
			cout << "Yes\n";
			return 0;
		}
	}

	cout << "No\n";

	return 0;
}

