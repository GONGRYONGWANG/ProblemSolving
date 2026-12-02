// template: https://github.com/GONGRYONGWANG/ProblemSolving/blob/main/template.txt
#include<iostream>
#include<iomanip>
#include<cstdio>
#include<string>
#include<cctype>
#include<vector>
#include<array>
#include<utility>
#include<list>
#include<queue>
#include<stack>
#include<deque>
#include<tuple>
#include<set>
#include<unordered_set>
#include<map>
#include<unordered_map>
#include<cmath>
#include<algorithm>
#include<bitset>
#include<cstdlib>
#include<ctime> // srand(time(0))
#include<regex> // 정규표현식
#include<complex> // complex number
#include<numeric>
#include<cassert>
#include <climits>
#include <immintrin.h> // AVX, AVX2, AVX-512 // #pragma GCC optimize ("O3,unroll-loops") //#pragma GCC target ("avx,avx2,fma")
#include<chrono>
#include<optional>
using namespace std;
using ll = long long;
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;
typedef unsigned long long ull;
typedef unsigned int uint;
typedef complex<double> cpx;
typedef long double ld;
#define pq priority_queue
#define endl "\n"
#define INF ll(1e18)
const int inf = 1000000007;
const long double pi = acosl(-1);
const string debug = "debug: ";
#define all(x) (x).begin(), (x).end()

#include<random> // rand
std::mt19937 gen;
void rng_init() {
    std::random_device rd;
    gen.seed(rd());  // main에서 1번
}
int randint(int l, int r) {
    std::uniform_int_distribution<int> dist(l, r);
    return dist(gen);
}

#include<fstream>
ifstream fin; ofstream fout;

//#define cin fin 
//#define cout fout

//int dx[4] = { -1,0,1,0 };
//int dy[4] = { 0,1,0,-1 };
//int dx8[8] = { -1,-1,-1,0,1,1,1,0 };
//int dy8[8] = { -1,0,1,1,1,0,-1,-1 };

///////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////

int A[1000001];
int X[1000002];

int L[1000002];
int R[1000002];

void solve(int tc) {

    int N, M, K;
    cin >> N >> M >> K;

    for (int i = 1; i <= N; i++) cin >> A[i];
    for (int i = 1; i <= K; i++) cin >> X[i];
    X[0] = 0; X[K + 1] = M + 1;


    L[0] = 0;
    int prv = 0;
    int idx = 1;

    for (int i = 1; i <= K + 1; i++) {
        while (idx <= N && prv + A[idx] < X[i]) {
            prv += A[idx];
            L[idx] = prv;
            idx += 1;
        }
        prv = X[i];
    }

    R[N + 1] = M + 1;
    prv = M + 1;
    idx = N;
    for (int i = K; i >= 0; i--) {
        while (idx > 0 && prv - A[idx] > X[i]) {
            prv -= A[idx];
            R[idx] = prv;
            idx -= 1;
        }
        prv = X[i];
    }


    vector<pii> arr;
    for (int i = 0; i <= N; i++) {
        int l = L[i] + 1; int r = R[i + 1] - 1;
        if (l > r) continue;
        if (!arr.empty() && arr.back().second >= l) arr.back().second = r;
        else arr.push_back({ l,r });
    }


    idx = 1;
    int ret = M - K;
    for (auto [l, r] : arr) {
        ret -= r - l + 1;
        while (idx <= K && X[idx] < l) {
            idx += 1;
        }
        while (idx <= K && X[idx] <= r) {
            idx += 1;
            ret += 1;
        }
    }

    cout << ret;


    // cout << "Case #" << tc << ": " << ret << endl;
}

int main() {
    //fin.open("input.txt"); fout.open("output.txt");
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    rng_init();
    int T = 1;
    //cin >> T;
    for (int tc = 1; tc <= T; tc++) {
        solve(tc);
    }

    return 0;
}