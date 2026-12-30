// weatherTomorrowTemperatureMax @ 0xc3b7634  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void weatherTomorrowTemperatureMax(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 auStack_60 [40];
  undefined1 auStack_38 [40];
  
  uVar1 = _weatherTomorrowTemperatureMaxFahrenheit;
  FUN_0c068350(auStack_38,0x25,0x2c5ea4d9,0x2c74ab8b,param_1);
  weatherCurrentDressIndex(uVar1,auStack_38);
  FUN_0c068350(auStack_60,0x25,0x2c5ea4d9,0x2c74aba4,param_1);
  weatherCurrentDressIndex(uVar1,auStack_60);
  return;
}


