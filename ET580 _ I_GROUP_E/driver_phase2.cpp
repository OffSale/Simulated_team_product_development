#include <iostream> // Jake Yee
#include "Files.h" 
#include "Container.h" 
#include "Algorithms.h"

int main() { 

  IntArray A;  
  // Testing Insert Function  - Jake Yee, Stefon Sauers
  A.insert(2,1);
  A.insert(3,2);
  A.insert(4,3);
  std::cout << "The Array size after the insert is: " << A.size() << std::endl;
  std::cout << "The Array after the insert ";
  A.print();
  
  // Testing At Function   - Jake Yee, Sean S 
  std::cout << "The value in Index 1: " << A.at(1) << std::endl;
  std::cout << "The value in Index 2: " << A.at(2) << std::endl;
  std::cout << "The value in Index 3: " << A.at(3) << std::endl;

   //Testing Erase Function  - Jake Yee, Sean S 
  A.erase(2,3);
  std::cout << "Array size after erase is: " << A.size() << std::endl;
  std::cout << "The Array after the erase is "; 
  A.print();

    // Testing the Pop_back Function - Jake Yee, Sean S 
  A.pop_back();
  std::cout << "The Array size after pop_back is: " << A.size() << std::endl;
  std::cout << "The Array after the pop_back is "; 
  A.print();

  // Testing resize Function - Jake Yee, Stefon Sauers
  
  A.resize(0);
  std::cout << "The Array size after resize: " << A.size() << std::endl;
  std::cout << "The Array after resize: ";
  A.print();

return 0; 
}