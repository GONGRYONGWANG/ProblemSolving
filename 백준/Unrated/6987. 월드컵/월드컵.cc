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

int X[6], Y[6], Z[6];
pii arr[15];

int zcnt;
bool bf(int x) {
    if (x == 15) {
        return (zcnt == 18);
    }
    bool ret = false;
    auto [a, b] = arr[x];

    zcnt -= (X[a] == 0) + (Z[b] == 0);
    X[a] -= 1; Z[b] -= 1;
    zcnt += (X[a] == 0) + (Z[b] == 0);
    ret |= bf(x + 1);
    zcnt -= (X[a] == 0) + (Z[b] == 0);
    X[a] += 1; Z[b] += 1;
    zcnt += (X[a] == 0) + (Z[b] == 0);

    zcnt -= (Z[a] == 0) + (X[b] == 0);
    Z[a] -= 1; X[b] -= 1;
    zcnt += (Z[a] == 0) + (X[b] == 0);
    ret |= bf(x + 1);
    zcnt -= (Z[a] == 0) + (X[b] == 0);
    Z[a] += 1; X[b] += 1;
    zcnt += (Z[a] == 0) + (X[b] == 0);

    zcnt -= (Y[a] == 0) + (Y[b] == 0);
    Y[a] -= 1; Y[b] -= 1;
    zcnt += (Y[a] == 0) + (Y[b] == 0);
    ret |= bf(x + 1);
    zcnt -= (Y[a] == 0) + (Y[b] == 0);
    Y[a] += 1; Y[b] += 1;
    zcnt += (Y[a] == 0) + (Y[b] == 0);
    return ret;
}


void solve(int tc) {

    int cnt = 0;
    for (int i = 0; i < 6; i++) {
        cin >> X[i] >> Y[i] >> Z[i];
        for (int j = i + 1; j < 6; j++) {
            arr[cnt] = { i,j };
            cnt += 1;
        }
    }

    zcnt = 0;
    for (int i = 0; i < 6; i++) {
        zcnt += (X[i] == 0);
        zcnt += (Y[i] == 0);
        zcnt += (Z[i] == 0);
    }
    cout << bf(0) << endl;



    // cout << "Case #" << tc << ": " << ret << endl;
}

int main() {
    //fin.open("input.txt"); fout.open("output.txt");
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    rng_init();
    int T = 1;
    T = 4;
    // cin >> T;
    for (int tc = 1; tc <= T; tc++) {
        solve(tc);
    }

    return 0;
}