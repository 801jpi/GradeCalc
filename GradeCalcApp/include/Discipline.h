#pragma once

#include <string>

class Discipline
{
private:
    int id;
    std::string name;
    double maxPoints;
    bool isArchived;

public:
    Discipline(int id, const std::string& name, double maxPoints);

    int getId() const;
    std::string getName() const;
    double getMaxPoints() const;
    bool getIsArchived() const;

    void editDiscipline(const std::string& newName, double newMaxPoints);
    void archive();
    void restore();
};