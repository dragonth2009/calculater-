#include <iostream>
#include <fstream>
#include <cmath>
using namespace std;
int main(){
    double num1,num2,result;
    char op,again;
    system("color 2c");
    cout<<"_______________normal calculater_______________"<<endl;
    cout<<"{explain: pow=^,jazr=r,  rishe sevom=# , sinos=s, cosinos=c}"<<endl;
    cout<<"please enter number1"<<endl;
    cin>>num1;
    cout<<"please enter op:"<<endl;
    cin>>op;
    if (op=='+'||op=='-'||op=='/'||op=='*'||op=='^'||op=='%')
    {
        cout<<"please enter number2"<<endl;
        cin>>num2;
    }
    if (op=='+')
    {
        result=num1+num2;
    }else if (op=='-')
    {
        result=num1-num2;
    }else if (op=='/')
    {
        result=num1/num2;
    }else if (op=='*')
    {
        result=num1*num2;
    }else if (op=='r')
    {
        result=sqrt(num1);

    }else if (op=='#')
    {
        result=cbrt(num1);
    }else if (op=='^')
    {
        result=pow(num1,num2);
    }else if (op=='s')
    {
        result=sin(num1);
    }else if (op=='c')
    {
        result=cos(num1);
    }else if (op=='%')
    {
        num1*num2/100;
    }
    
    cout<<"your answer is:"<<result<<endl;
    ofstream file("text");
    file<<result<<endl;
    file.close();
    do
    {
        cout<<"do you want again(y/n):"<<endl;
        cin>>again;
        if (again=='n'||again=='N') break;
        char op2;
        double num;
        cout<<"plese enter a number again:";
        cin>>num;
        cout<<"please enter your op2:";
        cin>>op2;
         if (op2=='+')
    {
        result=result+num;
    }else if (op2=='-')
    {
        result=result-num;
    }else if (op2=='/')
    {
        result=result/num;
    }else if (op2=='*')
    {
        result=result*num2;
    }else if (op2=='r')
    {
        result=sqrt(num);

    }else if (op2=='#')
    {
        result=cbrt(num);
    }else if (op2=='^')
    {
        result=pow(result,num);
    }else if (op2=='s')
    {
        result=sin(result);
    }else if (op2=='c')
    {
        result=cos(result);
    }else if (op=='%')
    {
        result*num/100;
    }else {
        cout<<"please enter try agin:"<<endl;
        continue;

    }
    cout<<"your answer is:"<<result<<endl;
     ofstream file("text");
    file<<result<<endl;
    file.close();
    } while (again!='y'||again!='Y');
    cout<<"your final answer is:"<<result<<endl;
    cout<<"many thanks";
    system("pause");
    return 0;
    
}