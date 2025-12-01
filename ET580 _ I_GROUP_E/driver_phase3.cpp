#include <iostream> // Stefon Sauers
#include "Files.h" 
#include "Container.h" 
#include "Algorithms.h"

int main(){


IntArray A;  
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