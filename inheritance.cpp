#include<iostream>
using namespace std;
//inheritance mein main kaam child ka ho raha hota hai
//kiyunke properties child inherit kar raha hai
//either public,private or protected or more than one

class Vehicle{
	public:
		void start(){
			cout << "Vehicle started" << endl;
		}
	
	protected:  // woh properties jo sirf child mein sirf chal sakey //protected cant be allowed in main
		void checkEngine(){
			cout << "Engine checked" << endl;
		}
};

class Car : public Vehicle{   //public inheritance
	public:
		void drive(){
			start();
			checkEngine();
			cout << "Car is driving" << endl;
		}
};

int main(){
Car myCar;
	myCar.start();      // Allowed: 'start()' is public in Vehicle, inherited as public in Car.
    myCar.drive();      // Allowed: Calls the public drive method within Car.
    
	// myCar.checkEngine(); // NOT ALLOWED: checkEngine() is protected in Vehicle. 
                             // It can only be called from within the Car class or its derivatives, not directly from main()
	return 0;
}
