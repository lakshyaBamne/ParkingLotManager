#pragma once

#include <memory>

#include "VehicleInterface.h"
#include "ParkSpotInterface.h"

namespace pls
{

/////////////////////////////////////////////////
// Class VehicleBase
// Contains all the core data and validation related to a vehicle.
// Do not modify this class directly. This class is meant to be extensible.
class VehicleBase : public VehicleInterface {

public:
    // Contructor.
    VehicleBase(cnVehicleType type = cnVehicleType::NONE, const std::string plateNumber = "");
    // Destructor.
    ~VehicleBase() override = default;

    // Setters.
    void setVehicleType(cnVehicleType type);
    void setPlateNumber(const std::string plateNumber);
    void setVehicleStatus(cnVehicleParkingStatus status);
    
    // Getters.
    cnVehicleType getVehicleType() const override;
    std::string getPlateNumber() const override;
    cnVehicleParkingStatus getVehicleStatus() const override;
    std::shared_ptr<ParkSpotInterface> getAssignedParkSpot() const;
    
private:
    cnVehicleType mType;
    std::string mPlateNumber;
    cnVehicleParkingStatus mParkingStatus;
    std::shared_ptr<ParkSpotInterface> mAssignedParkSpot;
};
    
}