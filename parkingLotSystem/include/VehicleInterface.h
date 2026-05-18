#pragma once

#include "Common.h"

namespace pls
{

/////////////////////////////////////////////////
// Vehicle Interface
// Public interface to interact with a vehicle.
class VehicleInterface
{

public:
    virtual ~VehicleInterface() = default;
    
    virtual cnVehicleType getVehicleType() const = 0;
    virtual std::string getPlateNumber() const = 0;
    virtual cnVehicleParkingStatus getVehicleStatus() const = 0;
};

} // namespace pls