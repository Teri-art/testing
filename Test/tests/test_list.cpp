#include <catch2/catch_test_macros.hpp>
#include "List.h"
#include <stdexcept>

TEST_CASE("PushBack and PushFront increase Size and preserve order", "[List]") {
    List l;
    REQUIRE(l.Empty());
    REQUIRE(l.Size() == 0);

    l.PushBack(1);
    REQUIRE_FALSE(l.Empty());
    REQUIRE(l.Size() == 1);

    l.PushBack(2);
    REQUIRE(l.Size() == 2);

    l.PushFront(0);
    REQUIRE(l.Size() == 3);

    
    REQUIRE(l.PopFront() == 0);
    REQUIRE(l.Size() == 2);

    REQUIRE(l.PopBack() == 2);
    REQUIRE(l.Size() == 1);

    REQUIRE(l.PopFront() == 1);
    REQUIRE(l.Size() == 0);
    REQUIRE(l.Empty());
}

TEST_CASE("PopFront and PopBack throw on empty list", "[List]") {
    List l;
    REQUIRE(l.Empty());
    REQUIRE(l.Size() == 0);

    REQUIRE_THROWS_AS(l.PopFront(), std::runtime_error);
    REQUIRE_THROWS_AS(l.PopBack(), std::runtime_error);
}

TEST_CASE("PopFront and PopBack on single element", "[List]") {
    List l;

    l.PushBack(42);
    REQUIRE(l.Size() == 1);
    REQUIRE(l.PopBack() == 42);
    REQUIRE(l.Empty());

    l.PushFront(7);
    REQUIRE(l.Size() == 1);
    REQUIRE(l.PopFront() == 7);
    REQUIRE(l.Empty());
}

TEST_CASE("Complex usage scenario", "[List]") {
    List l;

    l.PushBack(10); 
    l.PushBack(20); 
    l.PushFront(5);
    REQUIRE(l.Size() == 3);

    REQUIRE(l.PopBack() == 20);   
    REQUIRE(l.Size() == 2);

    l.PushBack(30);
    REQUIRE(l.Size() == 3);

    REQUIRE(l.PopFront() == 5);   
    REQUIRE(l.Size() == 2);

    l.PushFront(2); 
    REQUIRE(l.Size() == 3);

    REQUIRE(l.PopFront() == 2);
    REQUIRE(l.PopFront() == 10);
    REQUIRE(l.PopBack() == 30);

    REQUIRE(l.Empty());
    REQUIRE(l.Size() == 0);
}
