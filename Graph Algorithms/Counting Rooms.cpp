// time -> O(n × m)
// space -> O(n × m)
// using DFS
#include<bits/stdc++.h>
using namespace std;
typedef long long int ll;
#define ull unsigned long long
#define forn(i, n) for (int i = 0; i < int(n); ++i)
#define form(i, n) for (int i = 1; i <= int(n); ++i)
#define all(v) (v).begin(), (v).end()
#define vi vector<int>
#define vll vector<long long>
#define pb push_back
const int M = 1e9 + 7;

int n, m;
int x[5] = {1, -1, 0, 0};
int y[5] = {0, 0, 1, -1};

void dfs(vector<vector<char>>& grid, vector<vector<bool>>& vis, int i, int j) {
	vis[i][j] = true;
	for (int k = 0; k < 4; k++) {
		int dx = i + x[k];
		int dy = j + y[k];
		if (dx >= 0 && dx < n && dy < m && dy >= 0 && grid[dx][dy] == '.' && !vis[dx][dy]) {
			vis[dx][dy] = true;
			dfs(grid, vis, dx, dy);
		}
	}

}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	cin >> n >> m;
	vector<vector<char>> grid(n, vector<char>(m));
	vector<vector<bool>> vis(n, vector<bool>(m));
	forn(i, n) {
		forn(j, m) {
			cin >> grid[i][j];
		}
	}

	int ans = 0;
	forn(i, n) {
		forn(j, m) {
			if (grid[i][j] == '.' && !vis[i][j]) {
				dfs(grid, vis, i, j);
				ans++;
			}
		}
	}
	cout << ans;

	return 0;
}

// time -> O(n × m)
// space -> O(n × m)
// using BFS
#include<bits/stdc++.h>
using namespace std;
typedef long long int ll;
#define ull unsigned long long
#define forn(i, n) for (int i = 0; i < int(n); ++i)
#define form(i, n) for (int i = 1; i <= int(n); ++i)
#define all(v) (v).begin(), (v).end()
#define vi vector<int>
#define vll vector<long long>
#define pb push_back
const int M = 1e9 + 7;

int n, m;
int x[5] = {1, -1, 0, 0};
int y[5] = {0, 0, 1, -1};

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	cin >> n >> m;
	vector<vector<char>> grid(n, vector<char>(m));
	vector<vector<bool>> vis(n, vector<bool>(m, false));
	forn(i, n) {
		forn(j, m) {
			cin >> grid[i][j];
		}
	}

	int ans = 0;

	forn(i, n) {
		forn(j, m) {
			if (grid[i][j] == '.' && !vis[i][j]) {
				queue<pair<int, int>> q;
				q.push({i, j});
				ans++;
				vis[i][j] = true;
				while (!q.empty()) {
					int a = q.front().first;
					int b = q.front().second;
					q.pop();
					for (int k = 0; k < 4; k++) {
						int dx = a + x[k];
						int dy = b + y[k];
						if (dx >= 0 && dx < n && dy < m && dy >= 0 && grid[dx][dy] == '.' && !vis[dx][dy]) {
							vis[dx][dy] = true;
							q.push({dx, dy});
						}
					}
				}
			}
		}
	}
	cout << ans;

	return 0;
}
