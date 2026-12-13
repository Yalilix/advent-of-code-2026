#include <bits/stdc++.h>

#define int long long
using namespace std;

int ret = 2026;
string s;

vector<string> split(string& str) {
	vector<string> result;
	stringstream ss(str);
	string item;

	while (getline(ss, item, ' ')) {
		result.push_back(item);
	}

	return result;
}

void compute(vector<string> curLineSplit) {
	string lhs = curLineSplit[2];
	string op = curLineSplit[3];
	string rhs = curLineSplit[4];

	int num;
	if (isdigit(lhs[lhs.size() - 1])) {
		num = stoll(lhs);
		ret = op == "+" ? num + ret : num - ret;
	} else {
		num = stoll(rhs);
		ret = op == "+" ? ret + num : ret - num;
	}
}

signed main() {
	while (getline(cin, s)) {
		bool execute = true;
		vector<string> curLineSplit = split(s);

		// if there's a condition, check it, otherwise, execute it.
		if (curLineSplit.size() > 5) {
			execute = false;
			// 5th - 8th (inclusive)
			// ignore the if (5th) and acc (6th)

			int num = stoll(curLineSplit[8]);
			if (curLineSplit[7] == ">") {
				if (ret > num) {
					execute = true;
				}
			} else {
				if (ret < num) {
					execute = true;
				}
			}
		} 

		if (execute) {
			compute(curLineSplit);
		}
	}

	cout << ret << endl;

	return 0;
};