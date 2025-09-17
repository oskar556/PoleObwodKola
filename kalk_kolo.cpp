#include <iostream>
using namespace std;
// 17IX2025
int main() {
	
	float const pi = 3.14;
	int radius = 0;
	
	cout<<"Podaj promien kola: ";
	cin>>radius;
	
	float const circumference = 2*pi*radius;
	float const area = pi*radius*radius;
	
	cout<<"Obwod kola o promieniu "<<radius<<" wynosi: "<<circumference<<", a jego pole wynosi: "<<area;
}
