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


//putting values into the array -Stefon Sauers 
  A.insert(10,0);
  A.insert(25,1);
  A.insert(45,2);
  A.insert(70,3);
  A.insert(100,4);

std::cout<< "Based array before any changes: "; A.print();

// Testing the reverse Function -Stefon Sauers 

reverse(A);
std::cout<< std::endl << std::endl<< "The Array after having the reverse func operated on it: "; A.print();
// test completle, seems to be working properly.

//Test two, maxNeighborDiff Function  -Stefon Sauers 
//Test 1

std::cout<< std::endl << std::endl<< "This is the max diff of the values of the neighbors in the function: "<< maxNeighborDiff(A); 
std::cout<<std::endl<<std::endl;
A.print();

//Test 2 -Stefon Sauers 

  A.insert(10,0);
  A.insert(100,1);
  A.insert(45,2);
  A.insert(70,3);
  A.insert(25,4);

std::cout<< std::endl << std::endl<< "This is the max diff of the values of the neighbors in the function: "<< maxNeighborDiff(A); 
std::cout<<std::endl<<std::endl;
A.print();

// Test 3 -Stefon Sauers 

  A.insert(10,0);
  A.insert(70,1);
  A.insert(45,2);
  A.insert(100,3);
  A.insert(25,4);

std::cout<< std::endl << std::endl<< "This is the max diff of the values of the neighbors in the function: "<< maxNeighborDiff(A); 
std::cout<<std::endl<<std::endl;
A.print();

// Test maxNeighborDiff Function, complete

return 0; 

}