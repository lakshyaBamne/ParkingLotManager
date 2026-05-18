#include "ParkSpotBase.h"

/////////////////////////////////////////////////

pls::ParkSpotBase::ParkSpotBase(cnParkSpotType type, cnParkSpotStatus status)
    : mType(type), mStatus(status)
{
}

/////////////////////////////////////////////////

void pls::ParkSpotBase::setParkSpotType(cnParkSpotType type)
{
    mType = type;
}

/////////////////////////////////////////////////

void pls::ParkSpotBase::setParkSpotStatus(cnParkSpotStatus status)
{
    mStatus = status;
}

/////////////////////////////////////////////////

void pls::ParkSpotBase::setParkedVehicle(std::shared_ptr<VehicleInterface> vehicle)
{
    mParkedVehicle = vehicle;
}

/////////////////////////////////////////////////

pls::cnParkSpotType pls::ParkSpotBase::getParkSpotType() const
{
    return mType;
}

/////////////////////////////////////////////////

pls::cnParkSpotStatus pls::ParkSpotBase::getParkSpotStatus() const
{
    return mStatus;
}

/////////////////////////////////////////////////

std::shared_ptr<pls::VehicleInterface> pls::ParkSpotBase::getParkedVehicle() const
{
    return mParkedVehicle;
}

/////////////////////////////////////////////////
