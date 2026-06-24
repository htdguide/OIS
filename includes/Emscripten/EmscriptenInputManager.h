/*
 OIS Emscripten (wasm) backend.

 A null InputManager that exposes zero devices, so OIS links and initialises in
 the browser without a native input backend. Real browser input (keyboard /
 mouse / gamepad) is fed into the application separately (SDL2 / HTML5) rather
 than through OIS device polling.
*/
#ifndef OIS_EmscriptenInputManager_H
#define OIS_EmscriptenInputManager_H

#include "OISInputManager.h"
#include "OISFactoryCreator.h"

namespace OIS
{
	class EmscriptenInputManager : public InputManager, public FactoryCreator
	{
	public:
		EmscriptenInputManager();
		virtual ~EmscriptenInputManager();

		//InputManager
		void _initialize(ParamList& paramList);

		//FactoryCreator
		DeviceList freeDeviceList();
		int totalDevices(Type iType);
		int freeDevices(Type iType);
		bool vendorExist(Type iType, const std::string& vendor);
		Object* createObject(InputManager* creator, Type iType, bool bufferMode, const std::string& vendor = "");
		void destroyObject(Object* obj);
	};
}

#endif // OIS_EmscriptenInputManager_H
