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
#include<sstream>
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

int L[1001];
int R[1001];

void solve(int tc) {


    int N;
    cin >> N;

    int H, W;
    cin >> H >> W;

    int mx = 0; 
    while (N--) {
        int x, y;
        cin >> x >> y;
        mx = max(mx, x);
        if (L[x] == 0) {
            L[x] = W + 1;
        }
        L[x] = min(L[x], y);
        R[x] = max(R[x], y);
    }

    L[0] = R[0] = 1;

    int ret = (mx - 1) * 100;

    int l = 0; int r = 0;
    for (int i = 1; i <= mx; i++) {
        if (L[i] == 0) {
            L[i] = L[i - 1]; R[i] = R[i - 1];
            continue;
        }
        int nl = min(l + abs(L[i - 1] - R[i]) + abs(R[i] - L[i]), r + abs(R[i - 1] - R[i]) + abs(R[i] - L[i]));
        int nr = min(l + abs(L[i - 1] - L[i]) + abs(L[i] - R[i]), r + abs(R[i - 1] - L[i]) + abs(L[i] - R[i]));
        l = nl; r = nr;
    }

    cout << ret + min(l, r);



    // cout << "Case #" << tc << ": " << ret << endl;
}

int main() {
    //fin.open("input.txt"); fout.open("output.txt");
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    rng_init();
    int T = 1;
    // cin >> T;
    for (int tc = 1; tc <= T; tc++) {
        solve(tc);
    }

    return 0;
}