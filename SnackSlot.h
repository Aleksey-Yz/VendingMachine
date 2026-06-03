#pragma once

#include <vector>
#include "Snack.h"

class SnackSlot
{
private:
    int capacity;
    std::vector<Snack*> snacks;

public:
    SnackSlot(int capacity);

    bool addSnack(Snack* snack);

    bool addSnack(
        const std::string& name,
        double price,
        int calories);

    Snack* removeSnack();

    int getSnackCount() const;
    int getCapacity() const;

    bool isFull() const;
    bool isEmpty() const;

    void showInfo() const;
};