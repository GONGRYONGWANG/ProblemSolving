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



int arr[1000000];

void solve(int tc) {

    int N;
    cin >> N;

    int andall = ((1 << 30) - 1) * 2 + 1;
    int zcnt = 0;
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
        andall &= arr[i];
        zcnt += (arr[i] == 0);
    }

    if (andall != 0) {
        cout << -1;
        return;
    }

    if (zcnt != 0) {
        cout << N - zcnt;
        return;
    }

    int ret = N;
    vector<int> cnt(31);
    int x = 0;
    int r = 0;
    for (int i = 0; i < N; i++) {
        while (r < N && x != ((1 << 30) - 1) * 2 + 1) {
            for (int j = 0; j < 31; j++) {
                if (!(arr[r] & (1 << j))) {
                    cnt[j] += 1;
                    x |= (1 << j);
                }
            }
            r += 1;
        }

        if (x == ((1 << 30) - 1) * 2 + 1) {
            ret = min(ret, r - i - 1);
        }

        for (int j = 0; j < 31; j++) {
            if (!(arr[i] & (1 << j))) {
                cnt[j] -= 1;
                if (cnt[j] == 0) x ^= (1 << j);
            }
        }
    }

    cout << N - 1 + ret;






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