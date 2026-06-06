#include<iostream>
using namespace std;
int main(){
	int a,b;
	char op;
	cout<<"Enter the value of  a";
	cin>>a;
	cout<<"enter the operations"<<endl;
	cin>>op;
	cout<<"enter the value of b "<<endl;
	cin>>b;
	switch(op)
	{
	case'+':
	cout<<a+b;
		break;
		case '-':
		cout<<a-b;
			break;
			case'*':
		cout<<a*b;
			break;
			case'/':
			cout<<a/b;
					break;
				case'%':
			cout<<a%b;
				break;
				default:
					cout<<"user enter  a wrong operaton";
			}
		}

