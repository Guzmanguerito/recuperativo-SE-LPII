#include<iostream>
using namespace std;
int main(){
	float saldo=500.0;
	int opcion;
	float cantidad;
	
	do{
		cout<<"bienvenido al cajero automatico"<<endl;
		cout<<"1.consultar saldo"<<endl;
		cout<<"2.retirar fondos"<<endl;
		cout<<"3.depositar"<<endl;
		cout<<"4.salir"<<endl;
		cout<<"selecciona una opcion : ";
		cin>>opcion;
		
		switch(opcion){
			case 1:
				cout<<"su saldo actual es: $ "<<saldo<<endl;
				break;
			case 2:
			cout<<"ingrese la cantidad a retirar : $ ";
			cin>>cantidad;
			if(cantidad>saldo){
				cout<<"fondos insuficientes."<<endl;
			}else{
				saldo-=cantidad;
				cout<<"retiro exitoso.su saldo nuevo es: $ "<<saldo<<endl;
			}
			break;
			case 3:
			cout<<"ingrese la cantidad a depositar : $ ";
			cin>>cantidad;
			saldo+= cantidad;
			cout<<"deposito exitoso.su nuevo saldo es: $"<<saldo<<endl;
			break;
			case 4:
			cout<<"gracias por usar el cajero automatico."<<endl;
			break;
			default:
			cout<<"opcion no valida.intente luego"<<endl;
				
		}
	
	}while(opcion != 4);
	
	
	return 0;
}