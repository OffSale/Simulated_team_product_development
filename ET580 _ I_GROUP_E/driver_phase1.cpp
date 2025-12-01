#include <iostream> // Jake Yee
#include "Files.h" 
#include "Container.h" 
#include "Algorithms.h"

int main() { 

  IntArray A;  
  // Testing Empty Function - Jake Yee
  std::cout << "Checking to see if the Array is Empty... " << A.empty() << std::endl;

  // Testing Size Function -Sean S
  std::cout << "The array size is: " << A.size() << std::endl;

  // Testing MaxSize Function - Sean S
  std::cout << "The Max array size is: " << A.maxSize() << std::endl;

  // Testing the Reserve Function - Jake Yee, Sean S
  A.reserve(5);
  std::cout << "The Array size after reserve: " << A.size() << std::endl;
  std::cout << "The Max Array size after the reserve: " << A.maxSize() << std::endl;

  // Testing the Clear Function - Sean S, Jake Yee
  A.clear();
  std::cout << "The Array size after clear: " << A.size() << std::endl;
  std::cout << "The Max Array size after the clear: " << A.maxSize() << std::endl;

  // Testing Push Back Function - Jake Yee, Sean S
  A.push_back(5);
  A.push_back(10);
  std::cout << "The Array size after the push_back is: " << A.size() << std::endl;
  std::cout << "The Array after the push_back is "; 
  A.print();

//reverse(A);


return 0; 
}