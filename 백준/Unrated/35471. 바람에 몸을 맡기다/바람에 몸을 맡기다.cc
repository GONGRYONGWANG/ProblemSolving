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

int dx[4] = { 1,-1,0,0 };
int dy[4] = { 0,0,1,-1 };
bool board[1001][1001];

void solve(int tc) {

    int N, M;
    cin >> N >> M;
    int a, b, c, d;
    cin >> a >> b >> c >> d;

    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= M; j++) {
            char x; cin >> x;
            board[i][j] = (x == '#');
        }
    }

    string S;
    cin >> S;
    reverse(S.begin(), S.end());

    int x = c, y = d;
    string ret;
    for (char ch : S) {
        int dir;
        if (ch == 'L') dir = 2;
        else if (ch == 'R') dir = 3;
        else if (ch == 'U') dir = 0;
        else dir = 1;

        int nx = x + dx[dir];
        int ny = y + dy[dir];
        if (board[nx][ny]) {
            ret.push_back('G');
        }
        else {
            ret.push_back('F');
            x = nx; y = ny;
        }

        if (x <= 0 || x > N || y <= 0 || y > M) {
            cout << "NO";
            return;
        }
    }

    if (x != a || y != b) {
        cout << "NO";
        return;
    }

    reverse(ret.begin(), ret.end());
    cout << "YES" << endl << ret;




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