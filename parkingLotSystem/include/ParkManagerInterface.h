#pragma once

#include "VehicleInterface.h"
#include "ParkSpotInterface.h"

namespace pls
{

class ParkManagerInterface
{

public:
    // Virtual destructor for abstract base class.
    virtual ~ParkManagerInterface() = default;

    // Methods for initialization of the park manager.
    virtual bool init() = 0;
    // Methods to park and unpark a vehicle in the parking lot.
    virtual bool park(const VehicleInterface& vehicle) = 0;
    virtual bool unpark(const std::string& plateNumber) = 0;
};

} // namespace pls