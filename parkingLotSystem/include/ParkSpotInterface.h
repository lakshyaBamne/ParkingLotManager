#pragma once

#include "Common.h"

namespace pls
{

/////////////////////////////////////////////////
// Park Spot Interface
// Public interface to a parking spot in pls.
class ParkSpotInterface
{

public:
    // Virtual destructor for abstract base class.
    virtual ~ParkSpotInterface() = default;

    virtual cnParkSpotType getParkSpotType() const = 0;
    virtual cnParkSpotStatus getParkSpotStatus() const = 0;

};

} // namespace pls