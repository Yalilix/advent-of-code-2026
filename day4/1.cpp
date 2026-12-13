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
		set<char> uniqueSet(str.begin(), str.end());

		if (uniqueSet.size() == 1) {
			ret++;
			continue;
		}
		
		int pivot = 1;
		// cout << str.size() << endl;
		
		while (pivot <= str.size()) { 
			bool valid = true;
			map<int, char> hm;
			for (int i = 0; i < str.size(); i++) {
				if (str[i] == '?') continue;
				
				// cout << "exist " << hm.count(i % pivot) << endl;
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