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


vector<int> arr[5003];
int dist[5003];
bool adj[5003][5003];

bool transfer(vector<int> a , vector<int> b) {
    if (a[0] == a[2] && b[0] == b[2]) {
        if (a[0] != b[0]) return false;
        if (a[1] <= b[1]) return a[3] >= b[1];
        else return b[3] >= a[1];
    }
    if (a[1] == a[3] && b[1] == b[3]) {
        if (a[1] != b[1]) return false;
        if (a[0] <= b[0]) return a[2] >= b[0];
        else return b[2] >= a[0];
    }
    if (a[0] == a[2] && b[1] == b[3]) {
        return (a[1] <= b[1] && b[1] <= a[3] && b[0] <= a[0] && a[0] <= b[2]);
    }
    else return (b[1] <= a[1] && a[1] <= b[3] && a[0] <= b[0] && b[0] <= a[2]);
}

void solve(int tc) {

    int N, M, K;
    cin >> N >> M >> K;

    for (int i = 1; i <= K; i++) {
        int b, x1, y1, x2, y2;
        cin >> b >> x1 >> y1 >> x2 >> y2;
        arr[i] = { x1,y1,x2,y2 };
    }
    
    int sx, sy, dx, dy;
    cin >> sx >> sy >> dx >> dy;
    arr[K + 1] = { sx,sy,sx,sy };
    arr[K + 2] = { dx,dy,dx,dy };

    for (int i = 1; i <= K + 2; i++) {
        arr[i] = { min(arr[i][0],arr[i][2]), min(arr[i][1],arr[i][3]),max(arr[i][0],arr[i][2]),  max(arr[i][1],arr[i][3]) };
    }

    for (int i = 1; i <= K + 2; i++) {
        for (int j = 1; j <= K + 2; j++) {
            adj[i][j] = transfer(arr[i], arr[j]);
        }
    }

    dist[K + 1] = 1;
    queue<int> q;
    q.push(K + 1);
    while (!q.empty()) {
        int x = q.front();
        q.pop();
        for (int i = 1; i <= K + 2; i++) {
            if (!adj[x][i]) continue;
            if (dist[i]) continue;
            dist[i] = dist[x] + 1;
            q.push(i);
        }
    }

    cout << dist[K + 2] - 2;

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