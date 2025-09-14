
#include <catch2/catch_test_macros.hpp> 
#include "List.h"

TEST_CASE("Empty on new list", "[List][Empty]") {
    List l;
    REQUIRE(l.Empty());
    REQUIRE(l.Size() == 0);
}

TEST_CASE("Size after PushFront and PushBack", "[List][Size]") {
    List l;
    l.PushFront(10);   
    l.PushBack(20);   
    REQUIRE_FALSE(l.Empty());
    REQUIRE(l.Size() == 2);


    l.Clear();
    REQUIRE(l.Size() == 0);
    REQUIRE(l.Empty());

    l.PushBack(30);
    REQUIRE(l.Size() == 1);
}

TEST_CASE("Clear idempotent and works on non-empty lists", "[List][Clear]") {
    List l;
    l.PushBack(1);
    l.PushBack(2);
    REQUIRE(l.Size() == 2);

    l.Clear();
    REQUIRE(l.Size() == 0);
    REQUIRE(l.Empty());

    l.Clear();
    REQUIRE(l.Size() == 0);
    REQUIRE(l.Empty());
}

