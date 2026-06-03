#include <iostream>

#include "Snack.h"
#include "SnackSlot.h"
#include "VendingMachine.h"

using namespace std;

int main()
{
    Snack* bounty =
        new Snack("Bounty", 100, 450);

    Snack* snickers =
        new Snack("Snickers", 120, 500);

    SnackSlot* slot =
        new SnackSlot(10);

    slot->addSnack(bounty);
    slot->addSnack(snickers);

    // Перегруженная версия addSnack
    slot->addSnack(
        "Mars",
        110,
        470);

    VendingMachine* machine =
        new VendingMachine(5);

    machine->addSlot(slot);

    cout
        << "Empty slots in machine: "
        << machine->getEmptySlotsCount()
        << endl;

    cout
        << "Snacks in slot: "
        << slot->getSnackCount()
        << endl;

    machine->showInfo();
    slot->showInfo();

    delete machine;
    delete slot;

    delete bounty;
    delete snickers;

    return 0;
}