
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
#define vpin(a) for (auto &x : (a)) cin >> x.first >> x.second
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
    read(n);

    vvi ans(n,vi(n,-1));

    vector<pii> dirs = {
        {-2,-1}, {-2,1},
        {-1,-2}, {-1,2},
        {1,-2}, {1,2},
        {2,-1}, {2,1}
    };

    queue<pii> q;
    q.push({0,0});
    ans[0][0]=0;

    while(!q.empty()){
        auto [x,y]=q.front();
        q.pop();

        for(auto [dx,dy]:dirs){
            int nx=x+dx;
            int ny=y+dy;

            if(nx<0 || nx>=n || ny<0 || ny>=n)
                continue;

            if(ans[nx][ny]!=-1)
                continue;

            ans[nx][ny]=ans[x][y]+1;
            q.push({nx,ny});
        }
    }

    for(auto &row:ans){
        for(auto x:row)
            cout<<x<<" ";
        cout<<endl;
    }
}

int32_t main(){
    Tushar;
    precompute();
    int t=1;
    // cin >> t;
    while(t--){
        solve();
    }
    return 0;
}
