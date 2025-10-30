#include<iostream>
using namespace std;
int main(){
	char operacion;
	float num1,num2;
	char repetir;
	do{
	
	
	cout<<"seleccionar operacion(+,-,*,/):  " ;
	cin>>operacion;
	
	cout<<"ingrese el primer numero :  "; 
	cin>>num1;
	cout<<"ingrese el segundo numero :  ";
	cin>>num2;
	
	switch (operacion){
		case'+':
		cout<<"resultado : "<<num1+num2<<endl;
		break;
		
		case'-':
		cout<<"resultado : "<<num1-num2<<endl;
		break;
		
		case'*':
		cout<<"resultado : "<<num1*num2<<endl;
		break;
		
		case'/':
		if(num2==0){
        cout<<"resultado :  "<<num1 / num2<<endl;}
		
		else{
			cout<<"error:division por cero."<<endl;
			break;
		}

		
		default:
			cout<<"operacion no valida"<<endl;
			
			}
				 cout<<"desea realizar otra operacion (s\n) :  ";
		 cin>>repetir;	
			

	
	}while(repetir=='s'||repetir=='S');
     	
			return 0;

}