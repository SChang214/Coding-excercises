#include <iostream>
#include "Excercise.h"

using namespace std;

int maximum(int number){
    static int biggest;
    cout << biggest;
    static bool firstcall = true;

    if(firstcall){
        firstcall = false;
        biggest = number;
    }else if(biggest < number){
        biggest = number;
    }
    return biggest;
}
