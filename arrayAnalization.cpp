#include <iostream>
using namespace std;

void analyzeArray(int array[], int size){
    for (int i=0; i<size; i++){
        cout<<"Element "<<i<<": "<<array[i]<<endl;
    }
}

int main(){
    int myArray[5];
    int input;
    for (int i=0; i<5; i++){
        cout<<"Insert the number for the array in the position "<<i<<endl;
        cin>>input;
        myArray[i]=input;
    }
    analyzeArray(myArray,5);
}
