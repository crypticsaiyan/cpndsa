// problem-url: https://codeforces.com/problemset/problem/1791/E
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
    vector<int> v(n);
    int neg = 0, smal = INT_MAX, sum = 0;
    for (int i = 0; i < n; i++) {
      int x;
      cin >> x;
      if (x < 0)
        neg++;
      v[i] = abs(x);
      smal = min(smal, v[i]);
      sum += v[i];
    }
    if (neg % 2)
      cout << sum - 2 * smal;
    else
      cout << sum;
    cout << endl;
  }
  return 0;
}
