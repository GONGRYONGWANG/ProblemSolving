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


bool B[100001];
bool L[100001];

void solve(int tc) {

    int N, K;
    cin >> N >> K;

    cin.ignore();

    string s;
    getline(cin, s);

    stringstream ss(s);
    int x;
    while (ss >> x) {
        B[x] = L[x] = true;
    }

    for (int i = N; i >= 1; i--) {
        if (L[i]) continue;

        bool flag = true;
        for (int j = i + 1; j <= min(i + K, N); j++) {
            flag &= L[j];
        }

        if (flag) L[i] = false;
        else L[i] = true;

    }

    int ret = 0;
    int cur = 0;
    while (1) {
        int nx = 0;
        for (int i = cur + 1; i <= min(cur + K, N); i++) {
            if (!L[i]) {
                nx = i;
                break;
            }
        }
        if (nx != 0) {
            ret += 1;
            cur = nx;
            continue;
        }
        for (int i = cur + 1; i <= min(cur + K, N); i++) {
            if (!B[i]) {
                nx = i;
                break;
            }
        }
        if (nx == 0) break;
        ret += 1;
        cur = nx;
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