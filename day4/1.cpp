#include <bits/stdc++.h>

#define int long long
using namespace std;

vector<string> inputs;

signed main() {
	string s;
	while (cin >> s) {
		inputs.push_back(s);
	}
	
	int ret = 0;
	for (auto& str : inputs) {
		int pivot = 1;
		// cout << str.size() << endl;
		
		// greedily check from a small allowed range of instructions.
		while (pivot < str.size()) { 
			bool valid = true;
			map<int, char> hm;
			for (int i = 0; i < str.size(); i++) {
				if (str[i] == '?') continue;
				
				// cout << "exist " << hm.count(i % pivot) << endl;

				// mod % is used to wrap the idx around in a constraint range to check if 
				// the characters can be placed in there without any conflicts
				if (hm.count(i % pivot) and hm[i % pivot] != str[i]) {
					valid = false;
					pivot++;
					// cout << "conflict" << endl;
					break;
				} else {
					hm[i % pivot] = str[i];
					// cout << hm[i % pivot] << " pivot: " << pivot << endl;
				}
			}

			// cout << "after conflict if any" << endl;
			// cout << "valid value: " << valid << endl;
			if (valid) {
				// cout << pivot << endl;
				ret += pivot;
				break;
			}
		}
	}

	cout << ret << endl;
	return 0;
};