# CMakeList.txt: проект CMake для test_list.cpp; включите исходный код и определения,
# укажите здесь логику для конкретного проекта.
#

# Добавьте источник в исполняемый файл этого проекта.
add_executable (test_list.cpp "test_list.cpp.cpp" "test_list.cpp.h")

if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET test_list.cpp PROPERTY CXX_STANDARD 20)
endif()

# TODO: Добавьте тесты и целевые объекты, если это необходимо.
