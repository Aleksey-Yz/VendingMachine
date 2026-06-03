#include "Snack.h"
#include <iostream>

Snack::Snack()
{
    name = "";
    price = 0;
    calories = 0;
}

Snack::Snack(const std::string& name, double price, int calories)
{
    this->name = name;
    this->price = price;
    this->calories = calories;
}

std::string Snack::getName() const
{
    return name;
}

double Snack::getPrice() const
{
    return price;
}

int Snack::getCalories() const
{
    return calories;
}

void Snack::setName(const std::string& name)
{
    this->name = name;
}

void Snack::setPrice(double price)
{
    this->price = price;
}

void Snack::setCalories(int calories)
{
    this->calories = calories;
}

void Snack::showInfo() const
{
    std::cout
        << "Snack: " << name
        << ", Price: " << price
        << ", Calories: " << calories
        << std::endl;
}