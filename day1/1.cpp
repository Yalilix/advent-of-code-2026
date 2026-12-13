#include <bits/stdc++.h>

#define int long long
using namespace std;

signed main() {
	map<int, int> hm;

	int num;
	while (cin >> num) {
		hm[num]++;
	}

	vector<int> top3(3);
	for (int i = 0; i < 3; i++) {
		vector<pair<int, int>> temp(hm.begin(), hm.end());

		nth_element(temp.begin(), temp.begin() + i, temp.end(), [](const auto& a, const auto& b) {
			return a.second > b.second;
		});

		top3[i] = temp[i].first;
	}

	cout << top3[0] << endl;
	cout << top3[1] << endl;
	cout << top3[2] << endl;
	cout << (top3[0] * top3[1] * top3[2]) << endl;

	return 0;
};