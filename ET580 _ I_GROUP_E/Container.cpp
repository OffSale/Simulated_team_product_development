#include "Container.h"// Jake Yee 
#include <iostream> 

IntArray::~IntArray() { // Destructor - Jake Yee
    delete[] data;  // Deakkicate the memory for the dynamic array
}
bool IntArray::empty() {
    return numValues == 0; // Checks if the array is empty by comparing the variable to zero. Will return true if the array is empty and False if not
    // 0 = false, 1= true 
}
int IntArray::size(){
    return numValues; // Returns the data values that is currently stored in the array. 
}
int IntArray::maxSize() {
    return maxValues; // Returns the potentially maximum number of values that the array can possibly hold.
}

//program note, Stefon, We might need to know the time complexity of the reserve func, We also may look into way to make it faster 
void IntArray::reserve(int n) {
    if (n > maxValues) {
        int* newData = new int[n]; // Allocates memory for the new array 
        for (int i = 0; i < numValues; ++i) {
            newData[i] = data[i]; // Copies existing data to the new array 
        }
        delete[] data; // Deallocates the memories for the old array 
        data = newData; // Update the data pointer to point to the new array 
        maxValues = n; // Updates the maxValues to the new size 
    }
} 
void IntArray::clear() {
    delete [] data; // Deallocates memory for the dynamic array 
    data = new int[maxValues]; // Allocate Memory for the new array 
    numValues = 0; // Resets # of value to zero 
}
void IntArray::push_back(int value) {
    if (numValues == maxValues) {
        reserve (maxValues * 2); // Double Capacity if the array is full 
    }
    data[numValues++] = value; // Adds the value to the end of the array as well as increment of numValues
}

// Stefon Sauers 

int& IntArray::at(int index){
    index < maxValues;          // If the index is legal, return a reference to the array value at index
    return data[index];}              

void IntArray::resize(int n){
    if(n < numValues){                  //If n is less than numValues, shrink the array, update numValues.
        numValues=n; }
    if(n > numValues){
        for(int i=numValues; i < n; ++i){    // If n is greater than numValues, fill the extra space with default values, then update numValues.
            data[i]= 0;
        }
         numValues=n;
    }
};                                                            
                                    
void IntArray::pop_back(){
    if(empty()==true){}         //Check it array is ( empty/has data )
    else{ 
        data[numValues-1]=0;    // if not, remove the last value in said array
        --numValues;
        }
};               

void IntArray::insert(int val, int index){
    if(index >= maxValues){                  //If the array is full, grow the array. use Reserve(int n) func, n= maxValues
        reserve(index);
        numValues= index;
        data[index] = val;
    };
    if(numValues<index){numValues= index;}

    data[index] = val;                      // Insert value at the specified index data[index] = val


};                 


void  IntArray::erase(int start, int end){
    if((start< maxValues) && (end< maxValues)){                 // Validate start and end index values.
        for(int i= start; i<= end; i++){            // Erase array values from index start up to and including index end.
        data[i]=0;
        }
    }

}                                                                                                 

void IntArray::print(){                         //print all array values to the console on one line

     for(int i=0; i<=numValues; i++){
        std::cout<< data[i]<< " ";
    }
    std::cout<<std::endl; 
};                    
