#include "SnackSlot.h"
#include <iostream>

SnackSlot::SnackSlot(int capacity)
{
    this->capacity = capacity;
}

bool SnackSlot::addSnack(Snack* snack)
{
    if (isFull())
        return false;

    snacks.push_back(snack);
    return true;
}

bool SnackSlot::addSnack(
    const std::string& name,
    double price,
    int calories)
{
    if (isFull())
        return false;

    Snack* snack =
        new Snack(name, price, calories);

    snacks.push_back(snack);

    return true;
}

Snack* SnackSlot::removeSnack()
{
    if (isEmpty())
        return nullptr;

    Snack* snack = snacks.back();
    snacks.pop_back();

    return snack;
}

int SnackSlot::getSnackCount() const
{
    return snacks.size();
}

int SnackSlot::getCapacity() const
{
    return capacity;
}

bool SnackSlot::isFull() const
{
    return snacks.size() >= capacity;
}

bool SnackSlot::isEmpty() const
{
    return snacks.empty();
}

void SnackSlot::showInfo() const
{
    std::cout
        << "Snacks: "
        << snacks.size()
        << "/"
        << capacity
        << std::endl;
}