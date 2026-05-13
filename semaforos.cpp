//Executar em C++ 20

#include <iostream>
#include <thread>
#include <semaphore.h>
using namespace std;

binary_semaphore semaphore(1);

void thread_function(int id) {
  semaphore.acquire(); // Diminui o valor do semaforo
  cout << "Thread " << id << " em execucao\n";
  semaphore.release(); // Aumenta o valor do semaforo
}

int main() {
  thread t1(thread_function, 1);
  thread t2(thread_function, 2);
  
  t1.join();
  t2.join();
  
  return 0;
}
