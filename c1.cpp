#include <iostream>
using namespace std;

class Display{
	protected:
		string tipo = "Digital";
	public:
		void DisplayTipo(string);
		string getTipo();	
};

void Display :: DisplayTipo(string a){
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
		void AsignarDisplay(Display *pD){
			pDisplay = pD;
		}
		void mostrarReloj();
};


void Reloj :: mostrarReloj(){
	cout << "Horas: " << pHora -> getHoras() << " : " << pHora -> getMinutos() << " : " << pHora -> getSegundos();
	cout << endl;
	cout << "Tipo de Reloj: " << pDisplay -> getTipo();
	cout << endl;
	cout << "------------------------------------------------\n";
}



int main(){
	Reloj Reloj1(10, 15, 55);
	Display Tipo;
	Tipo.DisplayTipo("Digital");
	Reloj1.AsignarDisplay(&Tipo);
	Reloj1.mostrarReloj();
	Reloj Reloj2(10, 15, 55);
	Tipo.DisplayTipo("Analogico");
	Reloj2.AsignarDisplay(&Tipo);
	Reloj2.mostrarReloj();
	return 0;
}
