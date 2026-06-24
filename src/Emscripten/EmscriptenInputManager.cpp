/*
 OIS Emscripten (wasm) backend — null InputManager (see header).
*/
#include "Emscripten/EmscriptenInputManager.h"
#include "OISException.h"
#include "OISObject.h"

using namespace OIS;

//----------------------------------------------------------------------------//
EmscriptenInputManager::EmscriptenInputManager() :
	InputManager("Emscripten Null Input Wrapper")
{
}

//----------------------------------------------------------------------------//
EmscriptenInputManager::~EmscriptenInputManager()
{
}

//----------------------------------------------------------------------------//
void EmscriptenInputManager::_initialize(ParamList& /*paramList*/)
{
	// Register ourselves as the (only) device factory. We advertise no devices.
	addFactoryCreator(this);
}

//----------------------------------------------------------------------------//
DeviceList EmscriptenInputManager::freeDeviceList()
{
	return DeviceList();
}

//----------------------------------------------------------------------------//
int EmscriptenInputManager::totalDevices(Type /*iType*/)
{
	return 0;
}

//----------------------------------------------------------------------------//
int EmscriptenInputManager::freeDevices(Type /*iType*/)
{
	return 0;
}

//----------------------------------------------------------------------------//
bool EmscriptenInputManager::vendorExist(Type /*iType*/, const std::string& /*vendor*/)
{
	return false;
}

//----------------------------------------------------------------------------//
Object* EmscriptenInputManager::createObject(InputManager* /*creator*/, Type /*iType*/,
											 bool /*bufferMode*/, const std::string& /*vendor*/)
{
	OIS_EXCEPT(E_InputDeviceNonExistant, "No input devices on the Emscripten (null) backend");
}

//----------------------------------------------------------------------------//
void EmscriptenInputManager::destroyObject(Object* obj)
{
	delete obj;
}
