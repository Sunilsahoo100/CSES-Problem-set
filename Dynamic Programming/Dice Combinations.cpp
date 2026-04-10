// 1st way (brite force -> simple recursion)
// time-> O(6ⁿ)
// space -> O(n) recursion stack space

int solve(int n) {
    if (n == 0) return 1;

    ll ans = 0;
    for (int i = 1; i <= 6; i++) {
        if (n - i >= 0)
            ans += solve(n - i);
    }
    return ans;
}

// 2nd way (optimized using DP)
// time-> O(n)
// space -> O(n)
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

int solve(int n, vi& dp) {
	if (n == 0) return 1;
	if (dp[n] != -1) return dp[n];
	ll ans = 0;
	form(i, 6) {
		if (n - i >= 0)
			ans = (ans + solve(n - i, dp)) % M;
	}
	return dp[n] = ans;


}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	int n;
	cin >> n;
	vi dp(n + 1, -1);

	cout << solve(n, dp);
	return 0;
}

// 3rd way (using DP -> tabular form)
// time-> O(n)
// space -> O(n)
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

int solve(int n, vi& dp) {
	dp[0] = 1;
	ll ans = 0;
	form(i, n) {
		form(j, 6) {
			if (i - j >= 0)
				dp[i] = (dp[i] + dp[i - j]) % M;
		}
	}

	return dp[n];


}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	int n;
	cin >> n;
	vi dp(n + 1, 0);
	cout << solve(n, dp);

	return 0;
}
