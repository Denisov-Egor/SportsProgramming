#include <bits/stdc++.h>

#define int int64_t

using namespace std;

int32_t main()
{
  int t;

  cin >> t;

  while (t--)
  {
    int n, a, b;
    cin >> n >> a >> b;

    int minP = min(n, max(int64_t{1}, a + b - n + 1));
    int maxP = min(n, a + b - 1);

    cout << minP << " " << maxP << '\n';
  }
}