#include <iostream>
#include <string>

#include "dataHandling.h"
#include "Stock.h"
#include "Finances.h"
#include "Clients.h"

using namespace std;

int main() {

	cout << "Welcome to Pharmacy!"<<endl<<endl;

	//Variables
	int menuChoice;
	bool running = true;
	int currentDay = 1;

	//Objects
	Stock currentStock;
	dataHandling dataHandler;
	Finances finances;
	Clients clients;

	//Initial Setup
	Medicine::setProductExpirations(1, 2, 3, 4, 5);
	clients.setTodayClientsMin(3);
	clients.setTodayClientsMax(10);

	while(running)
	{
		cout<<"It is day "<<currentDay<<" since you started your business. "<<"You have $"<<finances.getCurrentMoney()<<" available. Keep up the good work!"<<endl<<endl;

		cout<<"1. Check Inventory"<<endl;
		cout<<"2. Purchase Stock"<<endl;
		cout<<"3  List Sell Prices"<<endl;
		cout<<"4. Set Sell Prices"<<endl;
		cout<<"5. Next Day"<<endl;
		cout<<"6. Exit"<<endl;

		menuChoice = dataHandler.inputIndex();

		switch(menuChoice)
		{
			bool stillInMenu;

			case 1:
				currentStock.inventory();

				break;

			case 2:
				stillInMenu = true;

				while(stillInMenu)
				{
					cout<<"1. Purchase Contraceptives."<<endl;
					cout<<"2. Purchase Cosmetics."<<endl;
					cout<<"3. Purchase Over-the-counter Medicine."<<endl;
					cout<<"4. Purchase Prescription Medicine."<<endl;
					cout<<"5. Purchase Specialized Medicine."<<endl;
					cout<<"6. Return to the Previous Menu"<<endl;

					menuChoice = dataHandler.inputIndex();

					if(menuChoice >= 1 && menuChoice <= 5)
					{
						finances.purchaseStock(currentStock, menuChoice, currentDay);
					}
					else if(menuChoice == 6)
					{
						stillInMenu = false;
					}
					else
					{
						cout<<"No such choice available"<<endl<<endl;
					}
				}

				break;

			case 3:
				finances.listStockPrice();

				break;

			case 4:
				stillInMenu = true;
				
				while(stillInMenu)
				{
					cout<<"1. Set Price of Contraceptives."<<endl;
					cout<<"2. Set Price of Cosmetics."<<endl;
					cout<<"3. Set Price of Over-the-counter Medicines."<<endl;
					cout<<"4. Set Price of Prescription Medicines."<<endl;
					cout<<"5. Set Price of Specialized Medicines."<<endl;
					cout<<"6. Return to the Previous Menu"<<endl;

					menuChoice = dataHandler.inputIndex();


					if(menuChoice >= 1  && menuChoice <= 5)
					{
						finances.setStockPrice(menuChoice);
					}
					else if(menuChoice == 6)
					{
						stillInMenu = false;
					}
					else
					{
						cout<<"No such choice available."<<endl<<endl;
					}
				}

				break;

			case 5:
				currentDay += 1;
				currentStock.expirationCheck(currentDay);

				clients.rollClients(currentStock, finances);

				break;

			case 6:
				running = false;
				cout<<"Bye, bye!"<<endl;

				break;

			default:
				cout<<"No such option available."<<endl<<endl;

				break;
		}
	}

	return 0;
}
