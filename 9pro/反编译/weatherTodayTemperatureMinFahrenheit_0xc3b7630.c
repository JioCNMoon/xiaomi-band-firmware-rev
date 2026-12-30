// weatherTodayTemperatureMinFahrenheit @ 0xc3b7630  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void weatherTodayTemperatureMinFahrenheit(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 auStack_7c [40];
  undefined1 auStack_54 [40];
  
  uVar1 = _weatherTomorrowTemperatureMaxFahrenheit;
  FUN_0c068350(auStack_54,0x25,0x2c5ea4d9,0x2c74ab8b,param_1);
  weatherCurrentDressIndex(uVar1,auStack_54);
  FUN_0c068350(auStack_7c,0x25,0x2c5ea4d9,0x2c74aba4,param_1);
  weatherCurrentDressIndex(uVar1,auStack_7c);
  return;
}


