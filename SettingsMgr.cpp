#include "IniReader.h"
#include "SettingsMgr.h"
#include <Windows.h>

eSettingsManager* SettingsMgr = new eSettingsManager;

eSettingsManager::eSettingsManager()
{
	ResetKeys();

	CIniReader ini("");

	iFreeCameraEnableKey = ini.ReadInteger("Settings", "iFreeCameraEnableKey", iFreeCameraEnableKey);
	iFreeCameraKeyForward = ini.ReadInteger("Settings", "iFreeCameraKeyForward", iFreeCameraKeyForward);
	iFreeCameraKeyBack = ini.ReadInteger("Settings", "iFreeCameraKeyBack", iFreeCameraKeyBack);
	iFreeCameraKeyLeft = ini.ReadInteger("Settings", "iFreeCameraKeyLeft", iFreeCameraKeyLeft);
	iFreeCameraKeyRight = ini.ReadInteger("Settings", "iFreeCameraKeyRight", iFreeCameraKeyRight);
	iFreeCameraKeyUp = ini.ReadInteger("Settings", "iFreeCameraKeyUp", iFreeCameraKeyUp);
	iFreeCameraKeyDown = ini.ReadInteger("Settings", "iFreeCameraKeyDown", iFreeCameraKeyDown);
	iFreeCameraKeySlowDown = ini.ReadInteger("Settings", "iFreeCameraKeySlowDown", iFreeCameraKeySlowDown);
	iFreeCameraKeySpeedUp = ini.ReadInteger("Settings", "iFreeCameraKeySpeedUp", iFreeCameraKeySpeedUp);
	iFreeCameraKeyFoVIncrease = ini.ReadInteger("Settings", "iFreeCameraKeyFoVIncrease", iFreeCameraKeyFoVIncrease);
	iFreeCameraKeyFoVDecrease = ini.ReadInteger("Settings", "iFreeCameraKeyFoVDecrease", iFreeCameraKeyFoVDecrease);
	iFreeCameraKeyPause = ini.ReadInteger("Settings", "iFreeCameraKeyPause", iFreeCameraKeyPause);
	fFreeCameraSpeed = ini.ReadFloat("Settings", "fFreeCameraSpeed", fFreeCameraSpeed);
	fFreeCameraModifierScale = ini.ReadFloat("Settings", "fFreeCameraModifierScale", fFreeCameraModifierScale);
}

void eSettingsManager::SaveSettings()
{
}

void eSettingsManager::ResetKeys()
{
	iFreeCameraEnableKey = VK_F1;       // F1
	iFreeCameraKeyForward = 'W';        // W
	iFreeCameraKeyBack = 'S';           // S
	iFreeCameraKeyLeft = 'A';           // A
	iFreeCameraKeyRight = 'D';          // D
	iFreeCameraKeyUp = VK_SPACE;        // Space
	iFreeCameraKeyDown = VK_CONTROL;    // Ctrl
	iFreeCameraKeySlowDown = 'Q';       // Q
	iFreeCameraKeySpeedUp = 'E';        // E
	iFreeCameraKeyFoVIncrease = VK_OEM_PLUS;  // +
	iFreeCameraKeyFoVDecrease = VK_OEM_MINUS; // -
	iFreeCameraKeyPause = VK_PAUSE;     // Pause

	fFreeCameraSpeed = 0.05f;
	fFreeCameraModifierScale = 4.0f;
}
