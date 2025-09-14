cmake_minimum_required(VERSION 3.16)
project(MyListTests LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

enable_testing()

include(FetchContent)

# Вариант: подтянуть Catch2 автоматически (указать стабильную метку)
FetchContent_Declare(
  catch
  GIT_REPOSITORY https://github.com/catchorg/Catch2.git
  GIT_TAG v3.4.0  # укажите нужную версию
)
FetchContent_MakeAvailable(catch)

add_executable(tests
    tests/test_list.cpp
)

target_include_directories(tests PRIVATE ${PROJECT_SOURCE_DIR}/include)
target_link_libraries(tests PRIVATE Catch2::Catch2WithMain)

add_test(NAME ListTests COMMAND tests)

