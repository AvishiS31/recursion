#include <iostream>

void foo() {
  throw 5;
  std::cout << "ha!" << std::endl;
}

void bar() {
  try {
    foo();
    std::cout << "done" << std::endl;
  }
  catch (std::exception&) {
    std::cout << "yikes!" << std::endl;
    throw "wow";
  }
}

int main() {
  try {
    bar();
  }
  catch (...) {
    std::cout << "oh no!" << std::endl;
  }
  std::cout << "really done" << std::endl;
}