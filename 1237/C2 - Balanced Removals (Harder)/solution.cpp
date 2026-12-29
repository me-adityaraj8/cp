#pragma GCC optimize("O3")
 
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
 
using namespace std;
using namespace __gnu_pbds;
 
typedef long long int ll;
typedef unsigned long long int ull;
typedef long double ld;
 
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;
typedef vector<int> vi;
typedef vector<ll> vll;
typedef vector<pii> vpii;
typedef vector<pll> vpll;
 
// ================= Utility Macros =================
#define fixed(n) fixed << setprecision(n)
#define ceil(n, m) (((n) + (m) - 1) / (m))
#define add_mod(a, b, m) (((a % m) + (b % m)) % m)
#define sub_mod(a, b, m) (((a % m) - (b % m) + m) % m)
#define mual_mod(a, b, m) (((a % m) * (b % m)) % m)
#define all(v) v.begin(), v.end()
#define rall(v) v.rbegin(), v.rend()
#define sz(x) int(x.size())
#define fi first
#define se second
#define pb push_back
#define yes cout<<"YES"<<endl;
#define no cout<<"NO"<<endl;
#define test(t) int t; cin >> t; while (t--)
#define f(i, a, b) for (int i = (a); i < (b); ++i)
#define fr(i, a, b) for (int i = (b) - 1; i >= (a); --i)
#define fast ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
#define cmpVec(a, b) ((a).size() == (b).size() && equal((a).begin(), (a).end(), (b).begin()))
 
// ================= Constants =================
constexpr int INF = 1 << 30, Mod = 1e9 + 7;
constexpr ll LINF = 1LL << 62;
#define eps 1e-9
#define mod 1000000007
#define PI acos(-1)
#define mx9 1000000007
#define mx7 10000007
#define mx6 1000006
#define mx5 200005
 
// ================= Template Helpers =================
template <typename T = int>
using Pair = pair<T, T>;
vector<string> RET = {"NO", "YES"};
 
template <typename T = int>
istream &operator>>(istream &in, vector<T> &v) {
    for (auto &x : v) in >> x;
    return in;
}
 
template <typename T = int>
ostream &operator<<(ostream &out, const vector<T> &v) {
    for (const T &x : v) out << x << ' ';
    return out;
}
 
// ================= Extra Helper Functions =================
template <typename T>
T maxOccurringElement(const vector<T> &v) {
    unordered_map<T, int> freq;
    for (auto &x : v) freq[x]++;
    T ans = v[0];
    int maxFreq = 0;
    for (auto &[key, val] : freq) {
        if (val > maxFreq || (val == maxFreq && key < ans)) {
            maxFreq = val;
            ans = key;
        }
    }
    return ans;
}
 
int maxElement(vector<int> &v) { return *max_element(all(v)); }
int minElement(vector<int> &v) { return *min_element(all(v)); }
 
ll gcd(ll a, ll b) { return b ? gcd(b, a % b) : a; }
ll lcm(ll a, ll b) { return a / gcd(a, b) * b; }
 
void solve() {
    int n;
    cin >>n;
    vi X(n), Y(n), Z(n), id(n), d(n);
    f(i, 0, n) {
        cin >> X[i] >> Y[i] >> Z[i];
        id[i] = i + 1;
    }
 
    while(n > 0){
        n--;                                   // take the last point
        int x = X[n], y = Y[n], z = Z[n], pos = id[n];
 
        int dis = INT_MAX;
        for(int i=0;i<n;i++){
            d[i] = abs(X[i] - x) + abs(Y[i] - y) + abs(Z[i] - z);
            dis = min(dis, d[i]);
        }
        int indx = find(d.begin(), d.begin() + n, dis) - d.begin();
 
        cout<<pos<<" "<<id[indx]<<"
";
        n--;                                   // remove indx: move the new last point into its slot
        X[indx] = X[n]; Y[indx] = Y[n]; Z[indx] = Z[n]; id[indx] = id[n];
    }
}
 
int main() {
    fast;
    int test_cases = 1;
   // cin >> test_cases;
    while (test_cases--) {
        solve();
    }
    return 0;
}