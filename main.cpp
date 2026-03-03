#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "SLList.hpp"
#include "doctest.h"

using namespace std;

TEST_CASE("SLList constructor creates empty list") {
  SLList<int> L;
  CHECK(L.toString() == "");
}

TEST_CASE("SLList prepend single element") {
  SLList<int> L;
  L.prepend(1);
  CHECK(L.toString() == "1");

  L.prepend(2);
  L.prepend(3);
  CHECK(L.toString() == "3, 2, 1");
}

TEST_CASE("SLList works with strings") {
  SLList<string> L;
  L.prepend("world");
  L.prepend("hello");
  CHECK(L.toString() == "hello, world");
}
