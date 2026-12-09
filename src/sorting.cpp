#include "../include/sorting.hpp"

#include <iostream>

void swap(int& x, int& y) {
  int tmp = x;
  x = y;
  y = tmp;
}

void bubbleSort(Stack& l) {
  int count = l.getCount();
  int isSwapped = false;
  for (int i = 0; i < count - 1 && isSwapped == false; i++) {
    isSwapped = true;
    Node* current = l.getHead();
    for (int j = 0; j < count - 1 - i; j++) {
      if (current->data > current->next->data) {
        l.swap(current, current->next);
        isSwapped = false;
      }
      current = current->next;
    }
  }
}

void selectionSort(Stack& l) {
  Node* minNode;
  Node* current = l.getHead();
  while (current != nullptr && current->next != nullptr) {
    minNode = current;

    for (Node* search = current->next; search != nullptr; search = search->next)
      if (search->data < minNode->data) minNode = search;

    if (minNode != current) l.swap(current, minNode);

    current = current->next;
  }
}

void insertionSort(Stack& l) {
  Node* current = l.getHead();

  if (current == nullptr || current->next == nullptr) return;

  current = current->next;

  while (current != nullptr) {
    int tmp = current->data;
    Node* search = current->prev;

    while (search != nullptr && search->data > tmp) {
      search->next->data = search->data;
      search = search->prev;
    }
    if (search == nullptr)
      l.getHead()->data = tmp;
    else
      search->next->data = tmp;

    current = current->next;
  }
}

bool binarySearch(Stack& l, int value) {
  bubbleSort(l);

  int low = 0;
  int high = l.getCount() - 1;
  int tries = 0;

  while (low <= high) {
    int midIndex = low + (high - low) / 2;
    Node* mid = l.getNodeByIndex(midIndex);

    tries++;
    if (mid->data == value) {
      std::cout << "found after " << tries << (tries == 1 ? " try" : " tries")
                << std::endl;
      return true;
    }
    if (mid->data < value) {
      low = midIndex + 1;
    } else {
      high = midIndex - 1;
    }
  }
  std::cout << "couldn't find it \t number of tries: " << tries << std::endl;
  return false;
}
