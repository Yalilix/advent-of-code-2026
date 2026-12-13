#include <bits/stdc++.h>

#define int long long
using namespace std;

vector<vector<string>> regions;
int ret = 1;
vector<string> g;

signed main() {
	string s;
	while (getline(cin, s)) {
		if (s.empty()) {
			if (!g.empty()) {
				regions.push_back(g);
				g.clear();
			} 
		} else {
			g.push_back(s);
		}
	}

	if (!g.empty()) {
		regions.push_back(g);
	}

	for (auto& region : regions) {
		int n = region.size();
		int m = region[0].size();
		vector<vector<bool>> visited(n, vector<bool>(m, false));

		vector<tuple<int, int, int>> robots;
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < m; j++) {
				if (region[i][j] == '@') {
					robots.emplace_back(i, j, 0);
				} 
			}
		}
		vector<pair<int, int>> dir = {{1, 0}, {0, 1}, {-1, 0}, {0, -1}};
		vector<int> rets; 
		for (auto& robot : robots) {
			queue<tuple<int, int, int>> q;
			q.push(robot);
			while (!q.empty()) {
				auto [cur1, cur2, dist] = q.front(); q.pop();
				visited[cur1][cur2] = true;
				if (region[cur1][cur2] == 'S') {
					rets.push_back(dist);
					break;
				}
				
				for (auto& [i, j] : dir) {
					int ni = cur1 + i; int nj = cur2 + j;
					if (ni >= n or nj >= m or ni < 0 or nj < 0 or visited[ni][nj] or region[ni][nj] == '#') continue;
					q.push(make_tuple(ni, nj, dist + 1));
				}
			} 
		}
		int curRet = 0;
		for (auto& r : rets) {
			curRet += r;
		}
		ret *= curRet;
	}

	

	cout << ret << endl;
	return 0;
};