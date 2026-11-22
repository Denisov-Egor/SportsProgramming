#include <bits/stdc++.h>

#define int int64_t

using namespace std;

int32_t main()
{
  int t;
  cin >> t;

  while (t--)
  {
    int a, b;
    cin >> a >> b;

    if (a % b == 0)
    {
      cout << 0 << '\n';
    }else
    {
      cout << b - (a % b) << '\n';
    }    
  }
  
}