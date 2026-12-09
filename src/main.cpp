#include "../include/Stack.hpp"
#include "../include/sorting.hpp"

int main() {
  Stack s;
  s.push(1);
  s.push(5);
  s.push(3);
  s.push(6);
  s.push(4);
  s.push(2);
  std::cout << "Before bubble sorting: " << std::endl;
  s.display();

  bubbleSort(s);
  std::cout << "After bubble sorting: " << std::endl;
  s.display();

  Stack s2;
  s2.push(5);
  s2.push(3);
  s2.push(1);
  s2.push(6);
  s2.push(4);
  s2.push(2);
  std::cout << "Before selection sorting: " << std::endl;

  s2.display();

  selectionSort(s2);
  std::cout << "After selection sorting: " << std::endl;
  s2.display();

  Stack s3;
  s3.push(5);
  s3.push(3);
  s3.push(1);
  s3.push(6);
  s3.push(4);
  s3.push(2);

  std::cout << "Before selection sorting: " << std::endl;

  s3.display();

  insertionSort(s3);
  std::cout << "After selection sorting: " << std::endl;
  s3.display();

  return 0;
}