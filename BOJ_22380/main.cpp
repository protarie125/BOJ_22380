#include <algorithm>
#include <bit>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <deque>
#include <iomanip>
#include <iostream>
#include <limits>
#include <map>
#include <numeric>
#include <queue>
#include <ranges>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

using ll = int64_t;
using vl = vector<ll>;

ll N, M;
vl A;

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  while (true) {
    cin >> N >> M;
    if (N == 0 && M == 0) break;

    A = vl(N);
    for (auto&& a : A) cin >> a;

    const auto& q = M / N;
    ll ans = 0;
    for (const auto& a : A) {
      ans += min(a, q);
    }

    cout << ans << '\n';
  }

  return 0;
}
