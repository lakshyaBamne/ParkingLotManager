#include "VehicleBase.h"

/////////////////////////////////////////////////

pls::VehicleBase::VehicleBase(cnVehicleType type, const std::string plateNumber)
    :   mType(type), 
        mPlateNumber(plateNumber)
{

}

/////////////////////////////////////////////////

void pls::VehicleBase::setVehicleType(cnVehicleType type)
{
    mType = type;
}

/////////////////////////////////////////////////

void pls::VehicleBase::setPlateNumber(const std::string plateNumber)
{
    mPlateNumber = plateNumber;
}

/////////////////////////////////////////////////

void pls::VehicleBase::setVehicleStatus(cnVehicleParkingStatus status)
{
    mParkingStatus = status;
}

/////////////////////////////////////////////////

pls::cnVehicleType pls::VehicleBase::getVehicleType() const
{
    return mType;
}

/////////////////////////////////////////////////

std::string pls::VehicleBase::getPlateNumber() const
{
    return mPlateNumber;
}

/////////////////////////////////////////////////

pls::cnVehicleParkingStatus pls::VehicleBase::getVehicleStatus() const
{
    return mParkingStatus;
}

/////////////////////////////////////////////////

std::shared_ptr<pls::ParkSpotInterface> pls::VehicleBase::getAssignedParkSpot() const
{
    return mAssignedParkSpot;
}

/////////////////////////////////////////////////
