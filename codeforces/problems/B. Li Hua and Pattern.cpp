// problem-url: https://codeforces.com/problemset/problem/1797/B
#include <bits/stdc++.h>
using namespace std;

#define int long long
#define fo(i, n) for (int i = 0; i < n; i++)
#define py cout << "YES" << endl
#define pn cout << "NO" << endl
#define pv(v)                                                                  \
  for (auto x : v) {                                                           \
    cout << x << " ";                                                          \
  }                                                                            \
  cout << endl
#define pa(i, n, arr)                                                          \
  for (int i = 0; i < n; i++) {                                                \
    cout << arr[i] << " ";                                                     \
  }                                                                            \
  cout << endl
#define vi vector<int>

// string str; getline(cin, str);

int32_t main() {
  int t, n, k;
  cin >> t;
  while (t--) {
    cin >> n >> k;
    vector<vector<int>> v(n, vector<int>(n));
    for (int i = 0; i < n; i++)
      for (int j = 0; j < n; j++)
        cin >> v[i][j];
    int ans = 0;
    for (int i = 0; i < n; i++)
      for (int j = 0; j < n; j++)
        if (v[i][j] != v[n - 1 - i][n - 1 - j])
          ans++;
    if (ans / 2 > k)
      cout << "NO\n";
    else {
      int rem = k - ans / 2;
      if (n % 2)
        cout << "YES\n";
      else if (rem % 2)
        cout << "NO\n";
      else
        cout << "YES\n";
    }
  }
  return 0;
}
