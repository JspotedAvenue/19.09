#include "Point.h"
#include<iostream>
#include <string>
using namespace std;


Product::Product()
{
	name = ' ';
	category = ' ';
	price = 0.0;
	weight = 0.0;
}

Product::Product(string n, string c, double p, double we)
{
	name = n;
	category = c;
	price = p;
	weight = we;
}

void Product::Print()
{
	cout << name << "\t" << category << "\t" << price << "\t" << weight << endl;
}

void Product::Init(string n, string c, double p, double we)
{
	name = n; 
	category = c;
	price = p;
	weight = we;
}

void Product::Input()
{
	char buff[50];
	cout << "Enter product name -->";
	cin.getline(buff, 50);
	name = buff;


	cout << "Enter product category -->";
	cin.getline(buff, 50);
	category = buff;


	cout << "Enter product price -->";
	cin >> price;

	
	cout << "Enter product weight -->";
	cin >> weight;


}

void Product::SetName(string n)
{
	name = n;
}

string Product::GetName()
{
	return name;
}

void Product::SetCategory(string c)
{
	category = c;
}

string Product::GetCategory()
{
	return category;
}

void Product::SetPrice(double p)
{
	price = p;
}

double Product::GetPrice()
{
	return price;
}

void Product::SetWeight(double w)
{
	weight = we;
}

