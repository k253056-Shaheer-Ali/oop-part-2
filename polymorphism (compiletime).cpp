#include<iostream>
//this is overloading polymorphism (compile time)
//same function different values
using namespace std;
class Calculate{
	public:
		void add(int a, int b){
			cout << "Sum of two numbers are: " << a+b << endl;
		}
		void add(int a, int b, int c){
			cout << "Sum of three numbers are: " << a+b+c << endl;
		}
		
};

int main(){
	Calculate d;
	d.add(2,3);
	d.add(3,4,5);
	return 0;
}


