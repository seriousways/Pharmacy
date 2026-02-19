#include "Stock.h"

Stock::Stock() {
	cosmetics = 0;
	contraceptives = 0;
	overTheCounter = 0;
	specializedMedicine = 0;
	prescriptionMedicine = 0;
}

int Stock::getCosmeticsStock()
{
	return cosmetics;
}

int Stock::getContraceptivesStock()
{
	return contraceptives;
}

int Stock::getOverTheCounterStock()
{
	return overTheCounter;
}

int Stock::getSpecializedMedicineStock()
{
	return specializedMedicine;
}

int Stock::getPrescriptionMedicineStock()
{
	return prescriptionMedicine;
}

void Stock::setContraceptivesStock(int ammount)
{
	contraceptives += ammount;
}

void Stock::setCosmeticsStock(int ammount)
{
	cosmetics += ammount;
}

void Stock::setOverTheCounterStock(int ammount)
{
	overTheCounter += ammount;
}

void Stock::setPrescriptionMedicineStock(int ammount)
{
	prescriptionMedicine += ammount;
}

void Stock::setSpecializedMedicineStock(int ammount)
{
	specializedMedicine += ammount;
}

void Stock::inventory()
{
	cout<<"In the current stock you have: "<<endl;
	cout<<Stock::getContraceptivesStock()<<" contraceptives."<<endl;
	cout<<Stock::getCosmeticsStock()<<" cosmetics."<<endl;
	cout<<Stock::getOverTheCounterStock()<<" over-the-counter medicines."<<endl;
	cout<<Stock::getPrescriptionMedicineStock()<<" prescription medicines."<<endl;
	cout<<Stock::getSpecializedMedicineStock()<<" specialized medicines."<<endl<<endl;
}

void Stock::addContraceptivesStock(int ammount, int currentDay)
{
	contraceptives += ammount;

	for(int i = 0; i < ammount; i++)
	{
		Medicine contraceptiveMedicine(0, currentDay);
		contraceptivesList.push_back(contraceptiveMedicine);
	}

}
void Stock::substractContraceptivesStock(int ammount)
{
	contraceptives -= ammount;

	for(int i = 0; i < ammount; i++)
	{
		contraceptivesList.pop_front();
	}
}

void Stock::addCosmeticsStock(int ammount, int currentDay)
{
	cosmetics += ammount;

	for(int i = 0; i < ammount; i++)
	{
		Medicine cosmetics(1, currentDay);
		cosmeticsList.push_back(cosmetics);
	}
}
void Stock::substractCosmeticsStock(int ammount)
{
	cosmetics -= ammount;

	for(int i = 0; i < ammount; i++)
	{
		cosmeticsList.pop_front();
	}
}

void Stock::addOverTheCounterStock(int ammount, int currentDay)
{
	overTheCounter += ammount;

	for(int i = 0; i < ammount; i++)
	{
		Medicine overTheCounterMedicine(2, currentDay);
		overTheCounterMedicineList.push_back(overTheCounterMedicine);
	}
}
void Stock::substractOverTheCounterStock(int ammount)
{
	overTheCounter -= ammount;

	for(int i = 0; i < ammount; i++)
	{
		overTheCounterMedicineList.pop_front();
	}
}

void Stock::addPrescriptionMedicineStock(int ammount, int currentDay)
{
	prescriptionMedicine += ammount;

	for(int i = 0; i < ammount; i++)
	{
		Medicine prescriptionMedicine(3, currentDay);
		prescriptionMedicineList.push_back(prescriptionMedicine);
	}
}
void Stock::substractPrescriptionMedicineStock(int ammount)
{
	prescriptionMedicine -= ammount;

	for(int i = 0; i < ammount; i++)
	{
		prescriptionMedicineList.pop_front();
	}
}

void Stock::addSpecializedMedicineStock(int ammount, int currentDay)
{
	specializedMedicine += ammount;

	for(int i = 0; i < ammount; i++)
	{
		Medicine specializedMedicine(4, currentDay);
		specializedMedicineList.push_back(specializedMedicine);
	}
}
void Stock::substractSpecializedMedicineStock(int ammount)
{
	specializedMedicine -= ammount;

	for(int i = 0; i < ammount; i++)
	{
		specializedMedicineList.pop_front();
	}
}

void Stock::expirationCheck(int currentDay)
{
	int checkExpiration[5];
	list<Medicine>* checkLists[] = {&contraceptivesList, &cosmeticsList, &overTheCounterMedicineList, &prescriptionMedicineList, &specializedMedicineList};

	string singulars[] = {"One contraceptive item ", "One cosmetics item ", "One over-the-counter medicine ", "One prescription medicine ", "One specialized medicine "};
	string plurals[] = {" contraceptive items ", " cosmetics items ", " over-the-counter medicines ", " prescription medicines ", " specialized medicines "};

	for(int i = 0; i < 5; i++)
	{
		checkExpiration[i] = 0;
	}

	for(int i = 0; i < 5; i++)
	{
		checkExpiration[i] = returnExpirationNumbers(checkLists[i], currentDay);
	}

	for(int i = 0; i < 5; i++)
	{
		if(checkExpiration[i] == 1)
		{
			cout<<singulars[i]<<"has been removed, as it has passed its expiration date"<<endl;;
		}
		else if(checkExpiration[i] > 1)
		{
			cout<<checkExpiration[i]<<plurals[i]<<"have been removed, as they had passed their expiration date."<<endl;
		}

		if(i == 4)
		{
			cout<<endl;
		}
	}
}

int Stock::returnExpirationNumbers(list<Medicine>* stockList, int currentDay)
{
	int removed = 0;

	for(list<Medicine>::iterator item = stockList->begin(); item != stockList->end();)
	{
		if(item->getExpiration() < currentDay)
		{
			if(item->getMedicineType() == 0)
			{
				Stock::setContraceptivesStock(-1);
			}
			else if(item->getMedicineType() == 1)
			{
				Stock::setCosmeticsStock(-1);
			}
			else if(item->getMedicineType() == 2)
			{
				Stock::setOverTheCounterStock(-1);
			}
			else if(item->getMedicineType() == 3)
			{
				Stock::setPrescriptionMedicineStock(-1);
			}
			else if(item->getMedicineType() == 4)
			{
				Stock::setSpecializedMedicineStock(-1);
			}

			item = stockList->erase(item);
			removed++;
		}
		else
		{
			item++;
		}
	}

	return removed;
}
