#include<iostream>
#include<iomanip> //For using setw(), setprecision(), ...
using namespace std;

int main(){	
	double PrevBalance,Interest,Payment,Total,b,NewBalance;
	cout << "Enter initial loan: ";
	cin >> PrevBalance ;
	cout << "Enter interest rate per year (%): ";
	cin >> b ;
	cout << "Enter amount you can pay per year: ";
	cin >> Payment ;
	int i = 1;
	cout << setw(13) << left << "EndOfYear#"; 
	cout << setw(13) << left << "PrevBalance"; 
	cout << setw(13) << left << "Interest"; 
	cout << setw(13) << left << "Total";
	cout << setw(13) << left << "Payment";
	cout << setw(13) << left << "NewBalance";
	cout << "\n";
	do{
	Interest = b/100;
	Interest = PrevBalance * Interest;
	Total = PrevBalance+Interest;
	NewBalance = Total - Payment;
	cout << fixed << setprecision(2); 
	cout << setw(13) << left << i; 
	cout << setw(13) << left << PrevBalance;
	cout << setw(13) << left << Interest;
	cout << setw(13) << left << Total;
	if(Total<Payment){
		Payment = Total;
	}
	cout << setw(13) << left << Payment;
	if(Total<=Payment){
		NewBalance = 0;
	}
	cout << setw(13) << left << NewBalance;
	cout << "\n";
	i++;
	PrevBalance = NewBalance;
	}while(NewBalance>0);
	return 0;
}
