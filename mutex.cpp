// usar C++ 20
#include <iostream>
#include <thread>
#include <mutex>
using namespace std;

mutex mtx;

void thread_function(int id) {
  mtx.lock(); // Bloqueia o mutex
  cout << "Thread " << id << " em execu¸c~ao\n";
  mtx.unlock(); // Libera o mutex
}

int main() {
  thread t1(thread_function, 1);
  thread t2(thread_function, 2);
  
  t1.join();
  t2.join();
  
  return 0;
}
