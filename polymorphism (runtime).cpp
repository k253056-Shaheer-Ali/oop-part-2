#include<iostream>
using namespace std;
//runtime polymorphism (imp:parent class,child class and virtual)
class Calculator{      // Base Class (parent class)
	public:    //to make both objects accessible
		virtual void cal(){
			cout << "Normal calculator: " << endl;
		}
};

class ScientificCalculator: public Calculator{   //Derived Class (child class)
	public:
		void cal(){
			cout << "Scientific calculator: " << endl;
		}
};

int main(){
	Calculator* c;
	Calculator normal;
    c = &normal;   // Base object
    c->cal();
    
    ScientificCalculator sc;
    c = &sc;       // Derived object
	c->cal();
	
	return 0;
}


