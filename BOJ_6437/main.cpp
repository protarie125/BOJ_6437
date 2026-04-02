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
using vs = vector<string>;

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  ll h = 1;
  while (true) {
    ll p, s;
    cin >> p >> s;

    if (p == 0) break;

    cout << "Hole #" << h++ << '\n';

    if (s == 1) {
      cout << "Hole-in-one.\n\n";
      continue;
    }

    const auto& d = s - p;
    if (d == -3) {
      cout << "Double eagle.\n\n";
    } else if (d == -2) {
      cout << "Eagle.\n\n";
    } else if (d == -1) {
      cout << "Birdie.\n\n";
    } else if (d == 0) {
      cout << "Par.\n\n";
    } else if (d == 1) {
      cout << "Bogey.\n\n";
    } else {
      cout << "Double Bogey.\n\n";
    }
  }

  return 0;
}
