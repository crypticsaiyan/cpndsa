#include <bits/stdc++.h>
using namespace std;

#define int long long
#define fo(i, n) for (int i = 0; i < n; i++)
#define py cout << "YES" << endl
#define pn cout << "NO" << endl
#define pv(v)             \
    for (auto x: v) \
    {                           \
        cout << x << " ";    \
    }                           \
    cout << endl
#define pa(i, n, arr)           \
    for (int i = 0; i < n; i++) \
    {                           \
        cout << arr[i] << " ";  \
    }                           \
    cout << endl
#define vi vector<int>

// string str; getline(cin, str);

int32_t main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin >> t;
    while(t--){
      int n;
      cin >> n;
      vector<int> v(n);
      fo(i, n) cin >> v[i];
      int ans = 1, temp_max = v[0];
      for(int i =1; i < n; i++){
        if(temp_max > v[i]) continue;
        else {
          temp_max = v[i];
          ans++;
        }
      }
      cout << ans << endl;
    }
    return 0;
}