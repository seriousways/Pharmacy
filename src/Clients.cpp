#include "Clients.h"

const int SHOPPOPULARITYUP = 1;
const int SHOPPOPULARITYDOWN = 3;

int clientType = 0;

int shopPopularity = 50;
int poorPopularity = 33;
int middlePopularity = 33;
int richPopularity = 33;
int clientPopularityIndex = 0;

int todayClients;
int todayClientsMax;
int todayClientsMin;

int minimumPurchases = 1;
int maximumPurchases = 5;
int numberOfPurchases = 0;
int productType = 0;

int purchasedContraceptives = 0;
int purchasedCosmetics = 0;
int purchasedOverTheCounter = 0;
int purchasedPrescription = 0;
int purchasedSpecialized = 0;

random_device rd;

void Clients::rollClients(Stock &stock, Finances &finances)
{
	uniform_int_distribution<int> todayClientsRoller(todayClientsMin, todayClientsMax);
	uniform_int_distribution<int> typeRoller(1, 99);

	todayClients = todayClientsRoller(rd);
	cout<<"Today Clients "<<todayClients<<endl;

	if(todayClients > 0)
	{
		for(int i = 1; i <= todayClients; i++)
			{
				cout<<"Client "<<i<<" enters the shop."<<endl;

				clientType = typeRoller(rd);

				//Client is Poor Always Buys Cosmetics
				if(clientType <= poorPopularity)
				{
					clientType = 1;
					cout<<"The client is poor"<<endl;
				}
				//Client is Middle Class Always Buys Over The Counter
				else if(clientType <= poorPopularity + middlePopularity)
				{
					clientType = 2;
					cout<<"This client is middle class"<<endl;
				}
				//Client is Rich Always Buys Prescription Medicine
				else if(clientType <= poorPopularity + middlePopularity + richPopularity)
				{
					clientType = 3;
					cout<<"This client is rich"<<endl;
				}

				startWork(stock, finances);

				changeClientPopularity();

				cout<<"After this client, the popularity changed this way:"<<endl;
				cout<<"Shop Popularity = "<<shopPopularity<<endl;
				cout<<"Poor Popularity = "<<poorPopularity<<endl;
				cout<<"Middle Popularity = "<<middlePopularity<<endl;
				cout<<"Rich Popularity = "<<richPopularity<<endl;
				cout<<"Client Popularity Index = "<<clientPopularityIndex<<endl;
				cout<<"Today Max = "<<todayClientsMax<<endl;
				cout<<"Today Min = "<<todayClientsMin<<endl<<endl;
			}

		cout<<"Today you serviced "<<todayClients<<" clients. They bought: "<<endl;
		cout<<purchasedContraceptives<<" contraceptives"<<endl;
		cout<<purchasedCosmetics<<" cosmetics"<<endl;
		cout<<purchasedOverTheCounter<<" over-the-counter drugs"<<endl;
		cout<<purchasedPrescription<<" prescription medicines"<<endl;
		cout<<purchasedSpecialized<<" specialized medicine"<<endl<<endl;
	}
	else
	{
		cout<<"No one visited your pharmacy today!"<<endl<<endl;
	}

	purchasedContraceptives = 0;
	purchasedCosmetics = 0;
	purchasedOverTheCounter = 0;
	purchasedPrescription = 0;
	purchasedSpecialized = 0;
}

void Clients::startWork(Stock &stock, Finances &finances)
{
	uniform_int_distribution<int> numberOfPurchasesRoller(minimumPurchases, maximumPurchases);
	uniform_int_distribution<int> productTypeRoller(1,5);

	numberOfPurchases = numberOfPurchasesRoller(rd);

	cout<<"Number: "<<numberOfPurchases<<endl;

	if(clientType == 1)
	{
		purchaseCosmetics(stock, finances);
	}
	else if(clientType == 2)
	{
		purchaseOverTheCounter(stock, finances);
	}
	else if(clientType == 3)
	{
		purchasePrescription(stock, finances);
	}

	numberOfPurchases--;

	while(numberOfPurchases > 0)
	{
		productType = productTypeRoller(rd);

			switch(productType)
			{
				case 1:
					purchaseContraceptives(stock, finances);

					break;

				case 2:
					purchaseCosmetics(stock, finances);

					break;

				case 3:
					purchaseOverTheCounter(stock, finances);

					break;

				case 4:
					purchasePrescription(stock, finances);

					break;

				case 5:
					purchaseSpecialized(stock, finances);

					break;
			}

			numberOfPurchases--;
		}
}


void Clients::purchaseContraceptives(Stock &stock, Finances &finances)
{
	if(finances.sellStock(stock, 1) == true)
	{
		purchasedContraceptives++;
		clientPopularityIndex += 1;

		changeShopPopularity(true);
	}
	else
	{
		cout<<"Client could not buy contraceptives!"<<endl;
		clientPopularityIndex -= 1;

		changeShopPopularity(false);
	}
}

void Clients::purchaseCosmetics(Stock &stock, Finances &finances)
{
	if(finances.sellStock(stock, 2) == true)
	{
		purchasedCosmetics++;
		clientPopularityIndex += 1;

		changeShopPopularity(true);
	}
	else
	{
		cout<<"Client could not buy cosmetics!"<<endl;
		clientPopularityIndex -= 1;

		changeShopPopularity(false);
	}
}

void Clients::purchaseOverTheCounter(Stock &stock, Finances &finances)
{
	if(finances.sellStock(stock, 3) == true)
	{
		purchasedOverTheCounter++;
		clientPopularityIndex += 1;

		changeShopPopularity(true);
	}
	else
	{
		cout<<"Client could not buy over-the-counter medicine!"<<endl;
		clientPopularityIndex -= 1;

		changeShopPopularity(false);
	}
}

void Clients::purchasePrescription(Stock &stock, Finances &finances)
{
	if(finances.sellStock(stock, 4) == true)
	{
		purchasedPrescription++;
		clientPopularityIndex += 1;

		changeShopPopularity(true);
	}
	else
	{
		cout<<"Client could not buy prescription medicine!"<<endl;
		clientPopularityIndex -= 1;

		changeShopPopularity(false);
	}
}

void Clients::purchaseSpecialized(Stock &stock, Finances &finances)
{
	if(finances.sellStock(stock, 5) == true)
	{
		purchasedSpecialized++;
		clientPopularityIndex += 1;

		changeShopPopularity(true);
	}
	else
	{
		cout<<"Client could not buy specialized medicine!"<<endl;
		clientPopularityIndex -= 1;

		changeShopPopularity(false);
	}
}

void Clients::setTodayClientsMax(int a)
{
	todayClientsMax += a;
}

void Clients::setTodayClientsMin(int a)
{
	todayClientsMin += a;
}

void Clients::changeClientPopularity()
{
	if(clientType == 1)
	{
		poorPopularity += clientPopularityIndex * 2;

		if(middlePopularity > 0 && middlePopularity < 100)
		{
			middlePopularity -= clientPopularityIndex;
		}

		if(richPopularity > 0 && richPopularity < 100)
		{
			richPopularity -= clientPopularityIndex;
		}
	}
	else if(clientType == 2)
	{
		if(poorPopularity > 0 && poorPopularity < 100)
		{
			poorPopularity -= clientPopularityIndex;
		}

		middlePopularity += clientPopularityIndex * 2;

		if(richPopularity > 0 && richPopularity < 100)
		{
			richPopularity -= clientPopularityIndex;
		}
	}
	else if(clientType == 3)
	{
		if(poorPopularity > 0 && poorPopularity < 100)
		{
			poorPopularity -= clientPopularityIndex;
		}

		if(middlePopularity > 0 && middlePopularity < 100)
		{
			middlePopularity -= clientPopularityIndex;
		}

		richPopularity += clientPopularityIndex * 2;
	}

	clientPopularityIndex = 0;

	if(poorPopularity < 0)
		poorPopularity = 0;
	else if(poorPopularity > 100)
		poorPopularity = 100;

	if(middlePopularity < 0)
		middlePopularity = 0;
	else if(middlePopularity > 100)
		middlePopularity = 100;

	if(richPopularity < 0)
		richPopularity = 0;
	else if(richPopularity > 100)
		richPopularity = 100;

}

void Clients::changeShopPopularity(bool a)
{
	if(a == true)
	{
		shopPopularity += SHOPPOPULARITYUP;
	}
	else
	{
		shopPopularity -= SHOPPOPULARITYDOWN;
	}

	if(shopPopularity >= 100)
	{
		if((todayClientsMin + todayClientsMax) % 2 == 1)
		{
			todayClientsMin += 1;
		}
		else
		{
			todayClientsMax += 1;
		}

		shopPopularity = 50;
	}
	else if(shopPopularity <= 0)
	{
		if(todayClientsMax >= (2 * todayClientsMin))
		{
			todayClientsMax -= 1;
		}
		else
		{
			todayClientsMin -= 1;
		}

		shopPopularity = 50;
	}

	if(todayClientsMin < 0)
	{
		todayClientsMin = 0;
	}

	if(todayClientsMax < 0)
	{
		todayClientsMax = 0;
	}
}
