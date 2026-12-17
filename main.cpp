#include <iostream>
#include "data_structures.h"

int main() {

  data_structures::DynamicArray<int> vector = {3, 4, 5, 2, 1, 2};

  vector.push_back(10);
  vector.push_back(12);
  vector.push_back(11);
  vector.push_back(14);
  vector.push_back(15);

  for (int i = 0; i < vector.size(); i++) {
    std::cout << vector[i] << std::endl;
  }


  vector.push_back(19);
  vector.push_back(20);
  vector.push_back(21);

  vector.push_back(19);
  vector.push_back(20);
  vector.push_back(21);

  vector.push_back(19);
  vector.push_back(20);
  vector.push_back(21);
  vector.push_back(19);
  vector.push_back(20);
  vector.push_back(21);
  vector.push_back(19);
  vector.push_back(20);
  vector.push_back(21);
  vector.push_back(19);
  vector.push_back(20);
  vector.push_back(21);
  vector.push_back(19);
  vector.push_back(20);
  vector.push_back(21);
  vector.push_back(19);
  vector.push_back(20);
  vector.push_back(21);
  vector.push_back(19);
  vector.push_back(20);
  vector.push_back(21);
  vector.push_back(19);
  vector.push_back(20);
  vector.push_back(21);
  vector.push_back(19);
  vector.push_back(20);
  vector.push_back(21);
  vector.push_back(19);
  vector.push_back(20);
  vector.push_back(21);
  vector.push_back(19);
  vector.push_back(20);
  vector.push_back(21);
  vector.push_back(19);
  vector.push_back(20);
  vector.push_back(21);
  vector.push_back(19);
  vector.push_back(20);
  vector.push_back(21);
  vector.push_back(19);
  vector.push_back(20);
  vector.push_back(21);
  vector.push_back(19);
  vector.push_back(20);
  vector.push_back(21);
  vector.push_back(19);
  vector.push_back(20);
  vector.push_back(21);


}