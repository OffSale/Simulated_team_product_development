#ifndef CONTAINER_H // Jake Yee
#define CONTAINER_H 
#include <iostream> 

class IntArray{ // Stefon Sauers

private:

int maxValues;               
int numValues;      
int* data;

public: 

IntArray(): maxValues(5), numValues(0), data(new int[maxValues]){}       //constructor

bool empty();                   //Return true if the array is empty                 

int size ();                    //Return the number of data values in the array.
int maxSize();                  //Return the potential maximum number of values.

void reserve(int n);            //parameter: n (new max number of values)
                                    //^ If n is greater than the current max, grow the array 

void clear();                    //Reset all data members to default values.
                                    //^The array should be deleted and reallocated.

void push_back(int value);       /*parameter: value (add this value to the end of the array)
                                    If the array is full, grow the array.
                                    Store the value at the end of the array*/


int& at(int index);              /*parameter: index (array index to read from)
                                    Validate the index.
                                    If the index is legal, return a reference to the array value at index*/

void resize(int n);                          /*parameter: n (new current number of values)
                                    If n is less than numValues, shrink the array, update numValues.
                                    If n is greater than numValues, fill the extra space with default
                                    values, then update numValues.*/

void pop_back();                /* Check it array is ( empty/has data )
                                        if not, remove the last value in said array */

void insert(int val, int index);                  /*    val= interger number/ value, index= location in the array= a[index]
                                                        Validate the index = is index < maxValues, continue 
            
                                                        If the array is full, grow the array.
                                                            use Reserve(int n) func, n= maxValues
                                                        Insert value at the specified index
                                                            data[index] = val */

void erase(int start, int end);                   /*parameters: start (start index), end (end index) = this is just for more explanation ->(1,2,3,4,5 we start at the val 2 end at val 4 [2.4])
                                                    Validate start and end index values.
                                                        if start< numValues & end < numValues, continue

                                                    Erase array values from index start up to and including index end.  
                                                        make a loop going tome start to end, turn those value to 0
                                                            once done update numValues to the new size of the array. */                                                                                                      

void print();                    //print all array values to the console on one line

~IntArray();                     //destructor

};
#endif 