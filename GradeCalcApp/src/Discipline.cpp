
#include "Discipline.h"

#include <stdexcept>

// Constructor
Discipline::Discipline(int id, const std::string& name, double maxPoints)
    : id(id), name(name), maxPoints(maxPoints), isArchived(false)
{
    if (id <= 0)
        throw std::invalid_argument("Discipline ID must be positive.");

    if (name.empty())
        throw std::invalid_argument("Discipline name cannot be empty.");

    if (maxPoints <= 0)
        throw std::invalid_argument("Maximum points must be positive.");
}

// Getters
int Discipline::getId() const
{
    return id;
}

std::string Discipline::getName() const
{
    return name;
}

double Discipline::getMaxPoints() const
{
    return maxPoints;
}

bool Discipline::getIsArchived() const
{
    return isArchived;
}

// Edit discipline
void Discipline::editDiscipline(
    const std::string& newName,
    double newMaxPoints)
{
    if (newName.empty())
        throw std::invalid_argument("Discipline name cannot be empty.");

    if (newMaxPoints <= 0)
        throw std::invalid_argument("Maximum points must be positive.");

    name = newName;
    maxPoints = newMaxPoints;
}

// Archive discipline
void Discipline::archive()
{
    isArchived = true;
}

// Restore discipline
void Discipline::restore()
{
    isArchived = false;
}
