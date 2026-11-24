#include "../include/Stack.hpp"

Stack::Stack() {
  LOG("No Parameter Constructor Stack()");
  count = 0;
  head = nullptr;
  tail = nullptr;
}

void Stack::push(int value) {
  Node* newNode = new Node(value);
  if (isEmpty()) {
    head = tail = newNode;
    newNode->next = nullptr;
    newNode->prev = nullptr;
  } else {
    head->prev = newNode;
    newNode->next = head;
    head = newNode;
    newNode->prev = nullptr;
  }
}
int Stack::pop() {
  Node* current = head;

  if (isEmpty())
    throw std::out_of_range("stack is empty");

  else if (head->next == nullptr) {
    head = tail = nullptr;
  } else {
    head = head->next;
    head->prev = nullptr;
  }
  int data = current->data;
  delete current;
  return data;
}
void Stack::display() {
  Node* current = head;
  if (isEmpty()) {
    std::cout << "list is empty. ";
  }
  while (current != nullptr) {
    std::cout << current->data << "---> \t";
    current = current->next;
  }
  std::cout << std::endl;
}

bool Stack::isEmpty() { return head == nullptr ? true : false; }

Stack::~Stack() {
  LOG("Destructor");
  Node* current = head;

  while (current != nullptr) {
    Node* nextNode = current->next;

    delete current;

    current = nextNode;
  }
  head = tail = nullptr;
  count = 0;
}

int Stack::getCount() {
  count = 0;
  Node* current = head;
  while (current != nullptr) {
    count++;
    current = current->next;
  }
  return count;
}

Node* Stack::getNodeByIndex(int index) {
  Node* current = head;
  count = 0;

  if (index < 0) {
    throw std::out_of_range("index cannot be negative");
  }

  while (index != count && current != nullptr) {
    count++;
    current = current->next;
  }

  if (current == nullptr) {
    throw std::out_of_range("index after the end of the list");
  }

  return current;
}

void Stack::swap(Node* n1, Node* n2) {
  int current = n1->data;
  n1->data = n2->data;
  n2->data = current;
}

Node* Stack::getHead() { return head; }
Node* Stack::getTail() { return tail; }