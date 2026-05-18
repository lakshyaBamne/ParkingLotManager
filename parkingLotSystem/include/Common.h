#pragma once

#include <string>

namespace pls
{

enum class cnVehicleType
{
    TWO_WHEELER,
    FOUR_WHEELER,
    TRUCK,
    NONE
};

enum class cnVehicleParkingStatus
{
    WAITING,
    PARKED,
    NONE
};

enum class cnParkSpotType
{
    TWO_WHEELER,
    FOUR_WHEELER,
    TRUCK,
    NONE
};

enum class cnParkSpotStatus
{
    EMPTY,
    FILLED,
    NONE
};

std::string toString(cnVehicleType type)
{
    switch (type)
    {
    case cnVehicleType::TWO_WHEELER:
        return "twoWheeler";
        break;
    case cnVehicleType::FOUR_WHEELER:
        return "fourWheeler";
        break;
    case cnVehicleType::TRUCK:
        return "truck";
        break;
    case cnVehicleType::NONE:
        return "none";
        break;
    default:
        return "invalidVehicleType";
        break;
    }
}

std::string toString(cnVehicleParkingStatus type)
{
    switch (type)
    {
    case cnVehicleParkingStatus::WAITING:
        return "waiting";
        break;
    case cnVehicleParkingStatus::PARKED:
        return "parked";
        break;
    case cnVehicleParkingStatus::NONE:
        return "none";
        break;
    default:
        return "invalidVehicleParkingStatus";
        break;
    }
}

std::string toString(cnParkSpotType type)
{
    switch (type)
    {
    case cnParkSpotType::TWO_WHEELER:
        return "twoWheeler";
        break;
    case cnParkSpotType::FOUR_WHEELER:
        return "fourWheeler";
        break;
    case cnParkSpotType::TRUCK:
        return "truck";
        break;
    case cnParkSpotType::NONE:
        return "none";
        break;
    default:
        return "invalidParkSpotType";
        break;
    }
}

std::string toString(cnParkSpotStatus type)
{
    switch (type)
    {
    case cnParkSpotStatus::EMPTY:
        return "empty";
        break;
    case cnParkSpotStatus::FILLED:
        return "filled";
        break;
    case cnParkSpotStatus::NONE:
        return "none";
        break;
    default:
        return "invalidParkSpotStatus";
        break;
    }
}

} // namespace pls