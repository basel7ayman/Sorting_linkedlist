#ifndef STACK_HPP
#define STACK_HPP

#include <iostream>

#include "../include/node.hpp"

#define LOG(str) std::cout << str << std::endl  // Macors

class Stack {
 private:
  Node* head;
  Node* tail;
  int count;
  bool isEmpty();

 public:
  Stack();
  ~Stack();

  void push(int);
  int pop();
  void display(void);
  int getDataByIndex(int);
  Node* getNodeByIndex(int);
  int getCount();
  void swap(Node*, Node*);
  Node* getHead();
  Node* getTail();
};

#endif  // STACK_H
