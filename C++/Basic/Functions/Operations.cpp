/*Write a C++ program that takes input using cin and performs the following operations using separate functions:
1. Find the sum of two numbers.
2. Find the sum of all numbers from 1 to N.
3. Find the factorial of a number.
4. Find the sum of the digits of a number.
5. Find the binomial coefficient nCr.*/

#include <iostream>
#include <cstdlib>   // needed for abs()
using namespace std;

//Function of two numbers
void Sum_Of_Two_Numbers(int a,int b)
{
    int sum=a+b;   // add the two numbers
    cout<<"Sum of two numbers is : "<<sum<<endl;
}

void Sum_Of_All_Numbers(int number)
{
    long long sum=0;   // long long to avoid overflow for large N
    for(int i=1;i<=number;i++)
    {
        sum=sum+i;   // add each number from 1 to N
    }
    cout<<"Sum of all numbers till number is : "<<sum<<endl;
}

void Factorial(int num)
{
    // factorial is not defined for negative numbers
    if(num<0)
    {
        cout<<"Factorial is not defined for negative numbers"<<endl;
        return;
    }
    long long f=1;   // long long because factorial grows very fast
    for(int i=1;i<=num;i++)
    {
        f=f*i;   // multiply f by every number from 1 to num
    }
    cout<<"Factorial of the number is : "<<f<<endl;
}

void Sum_of_digits(int value)
{
    int d,sum=0;
    value=abs(value);   // handle negative numbers
    while(value!=0)
    {
        d=value%10;       // extract the last digit
        sum=sum+d;        // add the digit to the sum
        value=value/10;   // remove the last digit
    }
    cout<<"Sum of digits of given value is : "<<sum<<endl;
}

void Binomial_coefficient(int n,int r)
{
    // r must lie between 0 and n
    if(r<0||r>n)
    {
        cout<<"Invalid input as r must be between 0 and n"<<endl;
        return;
    }
    // nCr = nC(n-r), so use the smaller r to reduce the number of iterations
    if(r>n-r)
    {
        r=n-r;
    }
    long long ncr=1;
    for(int i=1;i<=r;i++)
    {
        // multiply first, then divide, so the result stays an exact integer
        ncr=ncr*(n-r+i)/i;
    }
    cout<<"Binomial coefficient is : "<<ncr<<endl;
}
int main()
{
    int a,b,number,num,value,n,r;

    // sum of two numbers
    cout<<"Enter two numbers: ";
    cin>>a>>b;
    Sum_Of_Two_Numbers(a,b);

    // sum of 1 to N
    cout<<"Enter a number to find the sum of 1 to that number: ";
    cin>>number;
    Sum_Of_All_Numbers(number);

    // factorial
    cout<<"Enter a number to find its factorial: ";
    cin>>num;
    Factorial(num);

    // sum of digits
    cout<<"Enter a number to find the sum of its digits: ";
    cin>>value;
    Sum_of_digits(value);

    // binomial coefficient
    cout<<"Enter n and r for the binomial coefficient: ";
    cin>>n>>r;
    Binomial_coefficient(n,r);
    return 0;
}