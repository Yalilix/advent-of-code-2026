#include <bits/stdc++.h>

#define int long long
using namespace std;

vector<char> waypoints = {'r', 'o', 'y', 'g', 'b', 'v'};
int idx = 0;

vector<pair<char, int>> rearranged = {{'r', 0}, {'v', 0}, {'b', 0}, {'g', 0}, {'y', 0}, {'o', 0}};
map<char, int> hm = {{'r', 0}, {'v', 1}, {'b', 2}, {'g', 3}, {'y', 4}, {'o', 5}};

signed main() {
	char c;
	while (cin >> c) {
		rearranged[hm[c]].second++;
	}

	int ret = 0;
	int idx = 0;
	
	int curIdxWaypoints = 0;

	while (idx != rearranged.size()) {
		if (rearranged[idx].second == 0) {
			idx++;
			continue;
		}

		int curDist = 0;
		while (waypoints[curIdxWaypoints % 6] != rearranged[idx].first) {
			curDist++;
			curIdxWaypoints++;
		}

		ret += curDist == 0 ? 6 : curDist;
		ret += (rearranged[idx].second - 1) * 6;
		idx++;
	}

	cout << ret << endl;
	return 0;
};