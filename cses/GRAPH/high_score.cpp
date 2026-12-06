/*   ^___^
*   (= ^_^)
*    /-->/-->LOOK DOWN
*/
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
#define itn long long
#define int long long int

#define Tushar ios::sync_with_stdio(false); cin.tie(0); cout.tie(0)
#define endl '\n'
#define vin(a) for (auto &x : (a)) cin >> x
#define vout(a) for (const auto &x : (a)) cout << x << ' '; cout << endl
#define vpin(a) for (auto &x :p (a)) cin >> x.first >> x.second
#define vpout(a) for (const auto &x : (a)) cout << x.first << ' ' << x.second << endl
#define vpin2(a) for (auto &row : (a)) for (auto &x : row) cin >> x;
#define all(x) (x).begin(), (x).end()
#define isort(v) sort(all(v))
#define dsort(v) sort(all(v), greater<int>())
#define pb push_back
#define ff first
#define ss second
#define yes cout << "YES" << endl
#define no cout << "NO" << endl

#define setbits(x) __builtin_popcountll(x)
#define zerobits(x) __builtin_ctzll(x)

#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x << " "; _print(x); cerr << endl;
#else
#define debug(x)
#endif

void _print(int x) { cerr << x; }
void _print(string x) { cerr << x; }
void _print(char x) { cerr << x; }
void _print(double x) { cerr << x; }
void _print(long double x) { cerr << x; }
void _print(unsigned long long x) { cerr << x; }

template <class T, class V> void _print(pair<T, V> p) { cerr << "{"; _print(p.ff); cerr << ", "; _print(p.ss); cerr << "}"; }
template <class T> void _print(vector<T> v) { cerr << "[ "; for (const auto &x : v) { _print(x); cerr << " "; } cerr << "]"; }
template <class T> void _print(set<T> v) { cerr << "{ "; for (const auto &x : v) { _print(x); cerr << " "; } cerr << "}"; }
template <class T> void _print(multiset<T> v) { cerr << "{ "; for (const auto &x : v) { _print(x); cerr << " "; } cerr << "}"; }
template <class T, class V> void _print(map<T, V> v) { cerr << "{ "; for (const auto &x : v) { _print(x); cerr << " "; } cerr << "}"; }

using vi = vector<int>;
using vc = vector<char>;
using vii = vector<pair<int, int>>;
using vs = vector<string>;
using pii = pair<int, int>;
using vvi = vector<vector<int>>;
using vvc = vector<vector<char>>;

#define loop(a, b, i) for (int i = (a); i < (b); ++i)
#define read(x) int x; cin >> x
#define PI 3.14159265358979323846
#define MAX LLONG_MAX
#define MIN LLONG_MIN

#define f(i,n) for(int i=0;i<n;i++)
#define fr(i,n) for(int i=n-1;i>=0;i--)

/*   ^___^
*   (= ^_^)
*    /-->/-->LOOK DOWN
*/

const int MOD = 1000000007;

void precompute(){
}

inline void solve(){
    read(n); read(m);

    vector<vector<ll>> edges;
    vector<vector<int>> rev(n+1);

    for(int i = 0 ; i < m ; i++){
        int a, b;
        ll c;
        cin >> a >> b >> c;

        edges.push_back({a, b, -c});
        rev[b].push_back(a);
    }

    vector<bool> vis(n+1, false);
    queue<int> q;
    q.push(n);
    vis[n] = true;

    while(!q.empty()){
        int u = q.front();
        q.pop();

        for(int v : rev[u]){
            if(!vis[v]){
                vis[v] = true;
                q.push(v);
            }
        }
    }

    vector<ll> dist(n+1, MAX);
    dist[1] = 0;

    for(int i = 0 ; i < n ; i++){
        bool changed = false;

        for(auto &edge : edges){
            int start = edge[0];
            int end = edge[1];
            ll wt = edge[2];

            if(dist[start] != MAX &&
               dist[start] + wt < dist[end]){

                dist[end] = dist[start] + wt;
                changed = true;

                if(i == n-1 && vis[end]){
                    cout << -1 << endl;
                    return;
                }
            }
        }

        if(!changed) break;
    }

    cout << -dist[n] << endl;
}
int32_t main(){
    Tushar;
    precompute();
    int t = 1;
    // cin >> t;
    while (t--){
        solve();
    }
    return 0;
}