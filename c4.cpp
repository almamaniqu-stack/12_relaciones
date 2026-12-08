#include <iostream>
using namespace std;

class Poligono{
	private:
		int puntos;
		Punto *v[puntos];
	public: 
		Poigono(int n, Punto *k[n]){
			puntos = n;
			for(int i = 0; i < cantidad; i++){
				v[i] = k[i];
			}
		}
		
};

class Punto{
	private:
		int x, y, distancia;
	public:
		Punto(){
			x = 0; y = 0; distancia = 0;
		}
		int getX();
		int getY();
		int getDistancia();
		void setX(int k);
		void setY(int l);
		void mostrarPunto();
};

int Punto :: getX(){
	return x;
}

int Punto :: getY(){
	return y;
}

int Punto :: getDistancia(){
	return distancia;
}

void Punto :: setX(int k){
	x = k;
}

void Punto :: setY(int l){
	y = l;
}

void Punto :: mostrarPunto(){
	cout << "(" << x << ", " << y << ")" << endl;
}

int main(){
	return 0;
}
