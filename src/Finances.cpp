#include "Finances.h"

Finances::Finances() {
	currentMoney = 100;

	contraceptivesPrice = 1;
	cosmeticsPrice = 2;
	overTheCounterPrice = 5;
	prescriptionMedicinePrice = 7;
	specializedMedicinePrice = 10;

	contraceptivesSell = 2;
	cosmeticsSell = 4;
	overTheCounterSell = 8;
	prescriptionMedicineSell = 10;
	specializedMedicineSell = 13;
}

float Finances::getCurrentMoney()
{
	return currentMoney;
}

void Finances::purchaseStock(Stock &currentStock, int choice, int currentDay)
{
	int purchaseAmmount;
	float purchasePrice;

	switch(choice)
	{
		case 1:
			cout<<"You have "<<currentStock.getContraceptivesStock()<<" units of contraceptives."<<endl;
			cout<<"Your balance is $"<<currentMoney<<"."<<" Contraceptives sell for $"<<contraceptivesPrice<<"."<<endl;
			cout<<"How many would you like to purchase?"<<endl;

			purchaseAmmount = dataHandler.inputIndex();
			purchasePrice = purchaseAmmount * contraceptivesPrice;

			if(purchasePrice <= currentMoney && purchaseAmmount > 0)
			{
				currentStock.addContraceptivesStock(purchaseAmmount, currentDay);
				currentMoney -= purchasePrice;

				cout<<"You successfully bought "<<purchaseAmmount<<" units of contraceptives."<<endl<<endl;
				cout<<"Your new balance is $"<<currentMoney<<endl;
			}
			else if(purchaseAmmount == 0)
			{
				cout<<"No purchase has been made."<<endl<<endl;
			}
			else
			{
				cout<<"You cannot afford this purchase."<<endl<<endl;
			}

			break;

		case 2:
			cout<<"You have "<<currentStock.getCosmeticsStock()<<" units of cosmetics."<<endl;
			cout<<"Your balance is $"<<currentMoney<<"."<<" Cosmetics sell for $"<<cosmeticsPrice<<"."<<endl;
			cout<<"How many would you like to purchase?"<<endl;

			purchaseAmmount = dataHandler.inputIndex();
			purchasePrice = purchaseAmmount * cosmeticsPrice;

			if(purchasePrice <= currentMoney && purchaseAmmount > 0)
			{
				currentStock.addCosmeticsStock(purchaseAmmount, currentDay);
				currentMoney -= purchasePrice;

				cout<<"You successfully bought "<<purchaseAmmount<<" units of contraceptives."<<endl<<endl;
				cout<<"Your new balance is $"<<currentMoney<<endl;
			}
			else if(purchaseAmmount == 0)
			{
				cout<<"No purchase has been made."<<endl<<endl;
			}
			else
			{
				cout<<"You cannot afford this purchase."<<endl<<endl;
			}

			break;

		case 3:
			cout<<"You have "<<currentStock.getOverTheCounterStock()<<" units of over-the-counter medicine."<<endl;
			cout<<"Your balance is $"<<currentMoney<<"."<<" Over-the-counter medicine sells for $"<<overTheCounterPrice<<"."<<endl;
			cout<<"How many would you like to purchase?"<<endl;

			purchaseAmmount = dataHandler.inputIndex();
			purchasePrice = purchaseAmmount * overTheCounterPrice;

			if(purchasePrice <= currentMoney && purchaseAmmount > 0)
			{
				currentStock.addOverTheCounterStock(purchaseAmmount, currentDay);
				currentMoney -= purchasePrice;

				cout<<"You successfully bought "<<purchaseAmmount<<" units of contraceptives."<<endl<<endl;
				cout<<"Your new balance is $"<<currentMoney<<endl;
			}
			else if(purchaseAmmount == 0)
			{
				cout<<"No purchase has been made."<<endl<<endl;
			}
			else
			{
				cout<<"You cannot afford this purchase."<<endl<<endl;
			}

			break;

		case 4:
			cout<<"You have "<<currentStock.getPrescriptionMedicineStock()<<" units of prescription medicine."<<endl;
			cout<<"Your balance is $"<<currentMoney<<"."<<" Prescription medicine sells for $"<<prescriptionMedicinePrice<<"."<<endl;
			cout<<"How many would you like to purchase?"<<endl;

			purchaseAmmount = dataHandler.inputIndex();
			purchasePrice = purchaseAmmount * prescriptionMedicinePrice;

			if(purchasePrice <= currentMoney && purchaseAmmount > 0)
			{
				currentStock.addPrescriptionMedicineStock(purchaseAmmount, currentDay);
				currentMoney -= purchasePrice;

				cout<<"You successfully bought "<<purchaseAmmount<<" units of contraceptives."<<endl<<endl;
				cout<<"Your new balance is $"<<currentMoney<<endl;
			}
			else if(purchaseAmmount == 0)
			{
				cout<<"No purchase has been made."<<endl<<endl;
			}
			else
			{
				cout<<"You cannot afford this purchase."<<endl<<endl;
			}

			break;

		case 5:
			cout<<"You have "<<currentStock.getSpecializedMedicineStock()<<" units of specialized medicine."<<endl;
			cout<<"Your balance is $"<<currentMoney<<"."<<" Specialized medicine sells for $"<<specializedMedicinePrice<<"."<<endl;
			cout<<"How many would you like to purchase?"<<endl;

			purchaseAmmount = dataHandler.inputIndex();
			purchasePrice = purchaseAmmount * specializedMedicinePrice;

			if(purchasePrice <= currentMoney && purchaseAmmount > 0)
			{
				currentStock.addSpecializedMedicineStock(purchaseAmmount, currentDay);
				currentMoney -= purchasePrice;

				cout<<"You successfully bought "<<purchaseAmmount<<" units of contraceptives."<<endl<<endl;
				cout<<"Your new balance is $"<<currentMoney<<endl;
			}
			else if(purchaseAmmount == 0)
			{
				cout<<"No purchase has been made."<<endl<<endl;
			}
			else
			{
				cout<<"You cannot afford this purchase."<<endl<<endl;
			}

			break;

		default:
			cout<<"Invalid choice."<<endl<<endl;

			break;
	}
}

void Finances::setStockPrice(int choice)
{
	float newPrice;

	switch(choice)
	{
		case 1:
			cout<<"Current purchase price of contraceptives is $"<<contraceptivesPrice<<"."<<endl;
			cout<<"Currently, you sell them for $"<<contraceptivesSell<<"."<<endl;
			cout<<"What would you like their new price to be?"<<endl;

			newPrice = dataHandler.inputNumber();

			if(newPrice > 0)
			{
				contraceptivesSell = newPrice;
				cout<<"The sell price of contraceptives has been changed to $"<<contraceptivesSell<<"."<<endl<<endl;
			}
			else
			{
				cout<<"Invalid choice."<<endl<<endl;
			}

			break;

		case 2:
			cout<<"Current purchase price of cosmetics is $"<<cosmeticsPrice<<"."<<endl;
			cout<<"Currently, you sell them for $"<<cosmeticsSell<<"."<<endl;
			cout<<"What would you like their new price to be?"<<endl;

			newPrice = dataHandler.inputNumber();

			if(newPrice > 0)
			{
				cosmeticsSell = newPrice;
				cout<<"The sell price of cosmetics has been changed to $"<<cosmeticsSell<<"."<<endl<<endl;
			}
			else
			{
				cout<<"Invalid choice."<<endl<<endl;
			}

			break;

		case 3:
			cout<<"Current purchase price of over-the-counter medicines is $"<<overTheCounterPrice<<"."<<endl;
			cout<<"Currently, you sell them for $"<<overTheCounterSell<<"."<<endl;
			cout<<"What would you like their new price to be?"<<endl;

			newPrice = dataHandler.inputNumber();

			if(newPrice > 0)
			{
				overTheCounterSell = newPrice;
				cout<<"The sell price of over-the-counter medicines has been changed to $"<<overTheCounterSell<<"."<<endl<<endl;
			}
			else
			{
				cout<<"Invalid choice."<<endl<<endl;
			}

			break;

		case 4:
			cout<<"Current purchase price of prescription medicines is $"<<prescriptionMedicinePrice<<"."<<endl;
			cout<<"Currently, you sell them for $"<<prescriptionMedicineSell<<"."<<endl;
			cout<<"What would you like their new price to be?"<<endl;

			newPrice = dataHandler.inputNumber();

			if(newPrice > 0)
			{
				prescriptionMedicineSell = newPrice;
				cout<<"The sell price of prescription medicines has been changed to $"<<prescriptionMedicineSell<<"."<<endl<<endl;
			}
			else
			{
				cout<<"Invalid choice."<<endl<<endl;
			}

			break;

		case 5:
					cout<<"Current purchase price of specialized medicines is $"<<specializedMedicinePrice<<"."<<endl;
					cout<<"Currently, you sell them for $"<<specializedMedicineSell<<"."<<endl;
					cout<<"What would you like their new price to be?"<<endl;

					newPrice = dataHandler.inputNumber();

					if(newPrice > 0)
					{
						specializedMedicineSell = newPrice;
						cout<<"The sell price of specialized medicines has been changed to $"<<specializedMedicineSell<<"."<<endl<<endl;
					}
					else
					{
						cout<<"Invalid choice."<<endl<<endl;
					}

					break;

		default:
			cout<<"Invalid choice."<<endl<<endl;

			break;
	}
}

void Finances::listStockPrice()
{
		cout<<"Currently, your stock sells for: "<<endl;
		cout<<"Contraceptives $"<<contraceptivesSell<<"."<<endl;
		cout<<"Cosmetics $"<<cosmeticsSell<<"."<<endl;
		cout<<"Over-the-counter medicines $"<<overTheCounterSell<<"."<<endl;
		cout<<"Prescription medicines $"<<prescriptionMedicineSell<<"."<<endl;
		cout<<"Specialized medicines $"<<specializedMedicineSell<<"."<<endl<<endl;
}

bool Finances::sellStock(Stock &currentStock, int choice)
{
	bool success = false;

	switch(choice)
	{
		case 1:
			if(currentStock.getContraceptivesStock() > 0)
			{
				currentStock.substractContraceptivesStock(1);
				currentMoney += contraceptivesSell;
				success = true;
			}

			break;

		case 2:
			if(currentStock.getCosmeticsStock() > 0)
			{
				currentStock.substractCosmeticsStock(1);
				currentMoney += cosmeticsSell;
				success = true;
			}

			break;

		case 3:
			if(currentStock.getOverTheCounterStock() > 0)
			{
				currentStock.substractOverTheCounterStock(1);
				currentMoney += overTheCounterSell;
				success = true;
			}

			break;

		case 4:
			if(currentStock.getPrescriptionMedicineStock()> 0)
			{
				currentStock.substractPrescriptionMedicineStock(1);
				currentMoney += prescriptionMedicineSell;
				success = true;
			}

			break;

		case 5:
			if(currentStock.getSpecializedMedicineStock() > 0)
			{
				currentStock.substractSpecializedMedicineStock(1);
				currentMoney += specializedMedicineSell;
				success = true;
			}

			break;

		default:
			cout<<"something went terribly wrong!"<<endl;
			break;
	}

	return success;
}



