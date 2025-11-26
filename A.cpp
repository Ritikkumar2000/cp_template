#include <bits/stdc++.h>
#ifndef ONLINE_JUDGE
#include "algo/debug.h"
#else
#define debug(...) (void)0
#endif
// #define all(v) v.begin(),v.end()
#define int long long int // 
#define INT_MAX LLONG_MAX //
#define INT_MIN LLONG_MIN //
#define endl '\n'
const int MOD = (int)1000000000 + 7; // 1e9+7
using namespace std;                 
void cases();                       
int32_t main()                       
{
    ios_base::sync_with_stdio(false); // cin-cout mapped with scanf=printf so mapping todta h
    cin.tie(NULL);                    // cin.tie(NULL) to break flush overhead
    cout.tie(0);                      // same thing for cout
    clock_t z = clock();              // clock initialise hua
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    freopen("error.txt", "w", stderr);
#endif
    int T = 1; //
    cin >> T;
    while (T--)
    {
        cases();
#ifndef ONLINE_JUDGE
        cout << "____________________________________\n";
#endif
    }
    cerr << "Run time : " << ((double)(clock() - z) / CLOCKS_PER_SEC);
}
void cases()
{
    int n, cnt = 0;
    cout<<"is it working"<<endl;

    return;
}