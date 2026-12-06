#include <iostream>
using namespace std;

class Display{
	protected:
		string tipo = "Digital";
	public:
		string DisplayTipo(string);
		string getTipo();	
};

string Display :: DisplayTipo(string a){
	tipo = a;
}

string Display :: getTipo(){
	return tipo;
}

class Hora{
	private:
		int horas, minutos, segundos;
	public:
		Hora(int h, int m, int s){
			horas = h;
			minutos = m;
			segundos = s;
		}
		int getHoras(){
			return horas;
		}
		int getMinutos(){
			return minutos;
		}
		int getSegundos(){
			return segundos;
		}
};


class Reloj{
	protected:
		Display *pDisplay;
		Hora *pHora; 
	public:
		Reloj(int h, int m, int s){
			pHora = new Hora(h, m, s);
			pDisplay = new Display();
			
		}
		string AsignarDisplay(Display *pD){
			pDisplay = pD;
		}
		void mostrarReloj();
};


void Reloj :: mostrarReloj(){
	cout << "Horas: "  << pHora << endl;
	cout << "Tipo: " << pDisplay << endl;
	
}



int main(){
	Reloj Reloj1(10, 15, 55);
	string *pT = ;
	Reloj1.AsignarDisplay(pT);
	Reloj1.mostrarReloj();
	Reloj Reloj2(10, 15, 55);
	Display Tipo2;
	Tipo2.DisplayTipo("Analogico");
	Reloj2.mostrarReloj();
	return 0;
}
