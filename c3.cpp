#include <iostream>
using namespace std;

class Cliente{
	private:
		string nombre, direccion;
		int telefono;
	public:
		Cliente(string n, string d, int t){
			nombre = n; direccion = d; telefono = t;
		}
		void mostrarCliente();
};

void Cliente :: mostrarCliente(){
	cout << "Nombre del cliente: " << nombre << endl;
	cout << "Direccion del cliente: " << direccion << endl;
	cout << "Numero de telefono del cliente: " << telefono << endl;
}

class Auto{
	private:
		string marca, modelo, color, placa;
	public:
		Auto(string ma, string mo, string c, string p){
			marca = ma; modelo = mo; color = c; placa = p;
		}
		void mostrarAuto();
};

void Auto :: mostrarAuto(){
	cout << "Marca del auto: " << marca << endl;
	cout << "Modelo del auto: " << modelo << endl;
	cout << "Color del auto: " << color << endl;
	cout << "Placa del auto: " << placa << endl;
}

class taller{
	private:
		Cliente *pCliente;
		Auto *pAuto;
		string jefenombre; 
	public:
		taller(Cliente *pC, Auto *pA, string jn){
			pCliente = pC; pAuto = pA; jefenombre = jn;
		}
		void mostrarDatos();
};

void taller :: mostrarDatos(){
	cout << "Duenio actual del taller: " << jefenombre << endl << endl;
	pCliente -> mostrarCliente();
	pAuto -> mostrarAuto();
}

int main(){
	Cliente C1("Mario Hugo", "Av. 2  Calle Los Alamos", 937880120);
	Auto A1("Toyota", "Toyota Rav4", "Azul", "450-A1R");
	taller G1(&C1, &A1, "Alvarez Linares");
	G1.mostrarDatos();
	return 0;
}
