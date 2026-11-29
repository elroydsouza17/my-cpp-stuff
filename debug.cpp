#include <iostream> 
#include <string>
#include <vector>
#include <set>
#include <array>

/* Debugging code templates made for all types*/

#ifndef ONLINE_JUDGE
#define debug(x) std::cerr << #x << " "; _print(x) ; std::cerr << "\n";
#else
#define debug(x)
#endif

void _print(int  i) {
  std::cerr << i;
}

void _print(std::string  s) {
  std::cerr << s;
}

template<class T> void _print(std::vector<T> v1) {
  std::cerr << "[" ;
    for (T i : v1) {
      std::cerr <<  " " << i;
    }
  std::cerr << " ]";
}

template<class T> void _print(std::set<T> s1) {
  std::cerr << "[" ;
    for (T i : s1) {
      std::cerr <<  " " << i;
    }
  std::cerr << " ]";
}

template<class T, std::size_t N> void _print(std::array<T, N> a1) {
  std::cerr << "[" ;
    for (T i : a1) {
      std::cerr <<  " " << i;
    }
  std::cerr << " ]";
}

int main() {
  #ifndef ONLINE_JUDGE
    freopen("error.txt", "w", stderr);
  #endif

  int a = 10;
  int b = 20;
  std::string name = "elroy";
  std::vector<int> v1 = {1, 2, 5, 8};
  std::vector<char> v2 = {'a', 'c', 'd'};
  std::set<int> s1;
  s1.insert(12423);
  s1.insert(5977);

  std::array<std::string, 3> arr = {"elroy", "hazard", "embedded"};

  a++;
  b++;

  debug(a);
  debug(b);
  debug(name);
  debug(v1);
  debug(v2);
  debug(s1);
  debug(arr);
}
