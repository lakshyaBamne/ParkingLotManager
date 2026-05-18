#pragma once

#include <memory>

#include "VehicleInterface.h"
#include "ParkSpotInterface.h"

namespace pls
{

/////////////////////////////////////////////////
// Park Spot Base
// Contains all the core data and methods for this class.
// Do not directly modufy. This class is meant to be extensible.
class ParkSpotBase : public ParkSpotInterface
{

public:
    // Constructor.
    ParkSpotBase(cnParkSpotType type = cnParkSpotType::NONE, cnParkSpotStatus status = cnParkSpotStatus::NONE);

    // Destructor.
    ~ParkSpotBase() override = default;

    // Setters.
    void setParkSpotType(cnParkSpotType type);
    void setParkSpotStatus(cnParkSpotStatus status);
    void setParkedVehicle(std::shared_ptr<VehicleInterface> vehicle);

    // Getters.
    cnParkSpotType getParkSpotType() const override;
    cnParkSpotStatus getParkSpotStatus() const override;
    std::shared_ptr<VehicleInterface> getParkedVehicle() const;

private:
    cnParkSpotType mType{cnParkSpotType::NONE};
    cnParkSpotStatus mStatus{cnParkSpotStatus::NONE};
    std::shared_ptr<VehicleInterface> mParkedVehicle{nullptr};

};

} // namespace pls
