#include "Algorithms.h"
//stefon Sauers
void reverse(IntArray &a){
    int last,swt;
    last= a.size();                         // reverse:

    for(int i=0; i <= (a.size()/2) ;++i){        //parameters: data (container object)
        swt= a.at(last);
        a.at(last)= a.at(i);            //Reverse the order of all values stored in the container object data.
        a.at(i)= swt;
        --last;
    }
    
}

int  maxNeighborDiff (IntArray &a){         /*parameters data (container object)
                                            Return the max difference between any two neighbors in the array.*/
int maxdiff, current_diff=0;
int start=a.at(0), end= a.at(1);

    if( a.at(0) > a.at(1)){
        maxdiff= a.at(0)- a.at(1);}
    else{ maxdiff= a.at(1)- a.at(0);}

    for(int i=2; i<= a.size(); ++i){
        if(a.at(i-1)> a.at(i)){
            current_diff= (a.at(i-1)-a.at(i));
            if(current_diff>maxdiff){
                maxdiff=current_diff;
            }
        }
        else{ current_diff= (a.at(i)- a.at(i-1));
            if(current_diff > maxdiff){
                maxdiff=current_diff;
            }
        }
    }
    return maxdiff;
};       
                                       

