#include <iostream>
#include <thread>

void hello() {
  //
  std::cout << "hello concurrent world\n";
}

int main() {

  std::thread t(hello);
  t.join(); // Wait for the thread to finish before continuing

  return 0;
}
