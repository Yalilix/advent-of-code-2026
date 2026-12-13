#include <bits/stdc++.h>

#define int long long
using namespace std;

vector<string> g;

struct Point {
	int x, y;
};

int n;
int m;

int distSq(Point a, Point b) {
    return (a.x - b.x) * (a.x - b.x) + (a.y - b.y) * (a.y - b.y);
}


bool validPoint(Point a) {
	return a.x >= 0 and a.x < n and
				a.y >= 0 and a.y < m and
				g[a.x][a.y] == '#';
}

bool validSquare(Point a, Point b, Point c, Point d) {

	vector<int> ds = {
		distSq(a, b), distSq(a, c), distSq(a, d),
		distSq(b, c), distSq(b, d), distSq(c, d),
	};

	sort(ds.begin(), ds.end());
	return ds[0] > 0 && ds[0] == ds[1] && ds[1] == ds[2] && ds[2] == ds[3] && ds[4] == ds[5] && ds[4] == 2 * ds[0];
}

signed main() {
	string s;
	while (cin >> s) {
		g.push_back(s);
	}

	n = g.size();
	m = g[0].size();

	int ret = 0;
	vector<Point> points;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) { 
			if (g[i][j] != '#') continue;
			points.push_back({i, j});
		}
	}

	int k = points.size();

	for (int i = 0; i < k; i++) {
		for (int j = 0; j < k; j++) {	
			if (i == j) continue;
				Point p1 = points[i];
				Point p2 = points[j];


				int dx = p2.x - p1.x;
				int dy = p2.y - p1.y;

				Point p3 = {p1.x + dy, p1.y - dx};
				Point p4 = {p2.x + dy, p2.y - dx};

				if (validPoint(p3) and validPoint(p4) 
					and validSquare(p1, p2, p3, p4)) {
					ret++;
				}
		}
	}
	cout << (ret / 4) << endl;

	return 0;
};

// second attempt
// for (int i = 0; i < k; i++) {
// 	for (int j = i + 1; j < k; j++) {
// 		for (int a = j + 1; a < k; a++) {
// 			for (int b = a + 1; b < k; b++) {
// 				Point p1 = points[i];
// 				Point p2 = points[j];
// 				Point p3 = points[a];
// 				Point p4 = points[b];

// 				vector<int> ds = {
// 					distSq(p1, p2), distSq(p1, p3), distSq(p1, p4),
// 					distSq(p2, p3), distSq(p2, p4), distSq(p3, p4),
// 				};

// 				sort(ds.begin(), ds.end());
// 				bool isSquare = ds[0] > 0 && ds[0] == ds[1] && ds[1] == ds[2] && ds[2] == ds[3] && ds[4] == ds[5] && ds[4] == 2 * ds[0];
// 				if (isSquare) ret++;
// 			}
// 		}
// 	}
// }
// cout << ret << endl;


// first attempt
	// // first point
	// for (int i = 0; i < n; i++) {
	// 	for (int j = 0; j < m; j++) {
	// 		if (g[i][j] != '#') continue;

	// 		// second point
	// 		for (int r = 0; r < n; r++) {
	// 			for (int c = 0; c < m; c++) {
	// 				if (r == i and c == j) continue;
	// 				if (g[r][c] != '#') continue;

	// 				// third point
	// 				for (int a = 0; a < n; a++) {
	// 					for (int b = 0; b < m; b++) {
	// 						if (a == i and b == j and a == r and b == c) continue;
	// 						if (g[a][b] != '#') continue;

	// 						// fourth point
	// 						for (int f = 0; f < n; f++) {
	// 							for (int e = 0; e < m; e++) {

	// 								if (f == i and e == j and f == r and e == c and f == a and e == b) continue;
	// 								if (g[f][e] != '#') continue;

	// 								Point p1 = {i, j};
	// 								Point p2 = {r, c};
	// 								Point p3 = {a, b};
	// 								Point p4 = {f, e};

	// 								vector<int> ds = {
	// 									distSq(p1, p2), distSq(p1, p3), distSq(p1, p4),
	// 									distSq(p2, p3), distSq(p2, p4), distSq(p3, p4),
	// 								};

	// 								sort(ds.begin(), ds.end());
	// 								bool isSquare = ds[0] > 0 && ds[0] == ds[1] && ds[1] == ds[2] && ds[2] == ds[3] && ds[4] == ds[5] && ds[4] == 2 * ds[0];

	// 								if (isSquare) {
	// 									ret++;
	// 								}
	// 							}
	// 						}
	// 					}
	// 				}
	// 			}
	// 		}
	// 	}
	// }
	// cout << (ret / 24) << endl;