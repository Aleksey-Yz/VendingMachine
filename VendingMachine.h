#pragma once

#include <vector>
#include "SnackSlot.h"

class VendingMachine
{
private:
    int slotCapacity;
    std::vector<SnackSlot*> slots;

public:
    VendingMachine(int slotCapacity);

    bool addSlot(SnackSlot* slot);

    int getEmptySlotsCount() const;
    int getSlotCount() const;

    void showInfo() const;
};
