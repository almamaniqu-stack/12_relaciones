#include <iostream>
#include <math.h>
#include <vector>
using namespace std;

class Punto{
	private:
		vector<int> x, y;
		double Distancia;
	public:
		Punto(int px[], int py[], int n){
			for(int i = 0; i < n; i++){
				x.push_back(px[i]); y.push_back(py[i]); 
			} 
			Distancia = 0.00;
		}
		int getX();
		int getY();
		double distancia();
		void setX(int k);
		void setY(int l);
		void mostrarPunto();
};

int Punto :: getX(){
	int i;
	cout << "Elije un punto: "; cin >> i;
	cout << endl;
	return x[i - 1];
}

int Punto :: getY(){
	int i; 
	cout << "Elije un punto: "; cin >> i;
	cout << endl;
	return y[i - 1];
}

double Punto :: distancia(){
	int j, k;
	cout << "Elije un punto final: "; cin >> j;
	cout << endl;
	cout << "Elije un punto inicial: "; cin >> k;
	cout << endl;
	Distancia = sqrt(pow(x[j - 1] - x[k - 1], 2.00) + pow(y[j - 1] - y[k - 1], 2.00));
	return Distancia;
}

void Punto :: setX(int k){
	int i;
	cout << "Elije el punto (destino_resultado): "; cin >> i;
	x[i - 1] = k;
}

void Punto :: setY(int l){
	int i;
	cout << "Elije el punto (destino_resultado): "; cin >> i;
	y[i - 1] = l;
}

void Punto :: mostrarPunto(){
	int j;
	cout << "Elije el punto: "; cin >> j;
	cout << "-------------------------------\n";
	cout << "(" << x[j - 1] << ", " << y[j - 1] << ")" << endl;
	cout << "-------------------------------\n";
}

class Poligono{
	private:
		int vertices;
		Punto *v;
	public: 
		Poligono(int n, Punto *k){
			vertices = n;
			v = k;
		}
		void trasladar(int dx, int dy);
		void escalar(int esx, int esy);
		int numVertices();
		double perimetro();
		void mostrarPoligono();
};

void Poligono :: trasladar(int dx, int dy){
	int p, k, m;
	
	cout << "Coordenadas(x) " << endl;
	m = v -> getX();
	p = (m) + dx;
	v -> setX(p);
	cout << endl;
	cout << "-------------------------\n";
	cout << "Coordenadas(y) " << endl;
	m = v -> getY();
	k = (m) + dy;
	v -> setY(k);
	cout << "\nHecho...\n\n";
}

void Poligono :: escalar(int esx, int esy){
	int p, k, m;
	
	cout << "Coordenadas(x) " << endl;
	m = v -> getX();
	p = (m) * esx;
	v -> setX(p);
	cout << endl;
	cout << "-------------------------\n";
	cout << "Coordenadas(y) " << endl;
	m = v -> getY();
	k = (m) * esy;
	v -> setY(k);
	cout << "\nHecho...\n\n";
}

int Poligono :: numVertices(){
	return vertices;
}

double Poligono :: perimetro(){
	double S[vertices], suma = 0.00;
	for(int i = 0; i < vertices; i++){
		cout << "Actuales o siguiente par de coordenadas...\n";
		cout << endl;
		S[i] = v -> distancia();
		suma += S[i];
	}
	return suma;
}

void Poligono :: mostrarPoligono(){
	cout << "Los vertices del poligono actual son: " << endl;
	for(int i = 0; i < vertices; i++){
		 v -> mostrarPunto();
	}
	cout << endl;
}

int main(){
	int n;
	cin >> n;
	if(n < 3.00){
		cout << "-------------------------------------------------------------\n"; 
		cout << "No hay suficientes puntos (vertices) para un poligono." << endl;
		cout << "-------------------------------------------------------------\n";
		return 0; 
	}
	cout << endl;
	int x[n], y[n];
	for(int k = 0; k < n; k++){
	cout << "x" << k + 1 << ": "; cin >> x[k];
	cout << "y" << k + 1 << ": "; cin >> y[k];
	}
	cout << endl << endl;
	Punto Pu1(x, y, n);
	Poligono Po1(n, &Pu1);
	cout << Po1.numVertices() << endl;
	Po1.mostrarPoligono();
	Po1.escalar(1, 1);
	Po1.mostrarPoligono();
	Po1.trasladar(1, 1);
	Po1.mostrarPoligono();
	return 0;
}
