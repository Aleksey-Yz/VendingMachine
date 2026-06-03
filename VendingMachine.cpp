#include "VendingMachine.h"
#include <iostream>

VendingMachine::VendingMachine(int slotCapacity)
{
    this->slotCapacity = slotCapacity;
}

bool VendingMachine::addSlot(SnackSlot* slot)
{
    if (slots.size() >= slotCapacity)
        return false;

    slots.push_back(slot);

    return true;
}

int VendingMachine::getEmptySlotsCount() const
{
    return slotCapacity - slots.size();
}

int VendingMachine::getSlotCount() const
{
    return slots.size();
}

void VendingMachine::showInfo() const
{
    std::cout
        << "Slots: "
        << slots.size()
        << "/"
        << slotCapacity
        << std::endl;
}