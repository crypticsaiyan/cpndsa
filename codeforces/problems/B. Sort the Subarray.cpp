// problem-url: https://codeforces.com/problemset/problem/1821/B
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
  int t, n;
  cin >> t;
  while (t--) {
    cin >> n;
    vector<int> a(n), b(n);
    for (auto &x : a)
      cin >> x;
    for (auto &x : b)
      cin >> x;
    int x = -1, y = -1;
    for (int i = 0; i < n; i++) {
      if (a[i] != b[i]) {
        x = i;
        break;
      }
    }
    for (int i = n - 1; i >= 0; i--) {
      if (a[i] != b[i]) {
        y = i;
        break;
      }
    }
    int l = x - 1, r = y + 1;
    for (int i = r; i < n; i++) {
      if (b[i] >= b[y])
        y++;
      else
        break;
    }
    for (int i = l; i >= 0; i--) {
      if (b[i] <= b[x])
        x--;
      else
        break;
    }
    cout << x + 1 << " " << y + 1 << endl;
  }
  return 0;
}
