#include <bits/stdc++.h>

#define int long long
using namespace std;

vector<char> waypoints = {'r', 'o', 'y', 'g', 'b', 'v'};
int idx = 0;

signed main() {
	char c;
	int ret = 0;

	// string s; cin >> s;
	// cout << s << endl;
	// cout << s.size() << endl;
	while (cin >> c) {
		int curIdx = idx + 1;
		// cout << waypoints[curIdx % 6] << ":";

		while (waypoints[curIdx % 6] != c) {
			curIdx++;
		}

		// cout << curIdx << " " << idx << " total: " << curIdx - idx << endl;
		ret += curIdx - idx;
		idx = curIdx;
		// cout << c << endl;
	}

	cout << ret << endl;
	return 0;
};