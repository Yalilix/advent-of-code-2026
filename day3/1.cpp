#include <bits/stdc++.h>

#define int long long
using namespace std;

vector<string> g;

signed main() {
	string s;
	while (cin >> s) {
		g.push_back(s);
	}

	int n = g.size();
	int m = g[0].size();

	int ret = 0;

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			if (g[i][j] != '#') continue;

			int side = 1;
			while ((j + side) < m and (i + side) < n) {
				if (g[i][j + side] == '#' and g[i + side][j] == '#' and g[i + side][j + side] == '#') {
						ret++;
					}
				side++;
			}
		}
	}

	cout << ret << endl;
	return 0;
};