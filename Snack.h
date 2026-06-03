#pragma once
#include <string>

class Snack
{
private:
    std::string name;
    double price;
    int calories;

public:
    Snack();
    Snack(const std::string& name, double price = 0.0, int calories = 0);

    std::string getName() const;
    double getPrice() const;
    int getCalories() const;

    void setName(const std::string& name);
    void setPrice(double price);
    void setCalories(int calories);

    void showInfo() const;
};
