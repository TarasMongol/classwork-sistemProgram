#include <iostream>
#include <Windows.h>
#include <thread>
using namespace std;

//funkcia pervogo potoka
	void print_numbers() {
		for (int i = 0; i <= 10; i++)
		{
			cout << "Chislo: " << i << endl;
			Sleep(200); 
		}
	}
	//funkcia vtorogo potoka
	void print_letters() {
		for (char c = 'A'; c <= 'E'; c++)
		{
			cout << "Bukva: " << c << endl;
			Sleep(200);
		}
	}


	int main() {
		setlocale(0, "ru");
		//sozdaem potoki
		thread t1(print_numbers);
		thread t2(print_letters);

		for (int i = 0; i < 10; i++)
		{
			cout << "Main thread\n";
			Sleep(200);
		}
		// ojidaem kogta potoki zakonchat rabotat -------------------------------------------
		t1.join();
		t2.join();

		cout << " GOTOVA!" << endl;
		return 0;
	}
