#include <iostream>
#include <cmath>
using namespace std;

float geoMean(float x, float y){
    return sqrt(x*y);
}

int main(){
    float num1,num2;
    cout<<"Insert two numbers: "<<endl;
    cin>>num1>>num2;
    cout<<"The geometric mean of "<<num1<<" and "<<num2<<" is: "<<geoMean(num1,num2)<<endl;
}