//finding the sum of two numbers by understanding the concept of input and output.
#include<iostream>
using namespace std;
int main()
{
    int num1,num2;
    cout<<"enter the value of num1:\n";/*'<<' is called the insertion operator */
    cin>>num1;/*'>>' is called the extraction operator */
    cout<<"enter teh value of num2:\n";
    cin>>num2;
    cout<<"the sum of num1 and num2 is"<<num1 +num2;
}
//HEADER FILES:
// There are two types of header life :
//1. system header files : it comes with the compiler. ex #include<iostream>
//2.  user defined header files: it is written by the programmer. ex. #include"this.h" //-->this will produce an error if this.h is not present in the current directory
