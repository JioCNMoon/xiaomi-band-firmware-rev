// weatherCurrentSunRiseMinute @ 0xc3b7316  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int weatherCurrentSunRiseMinute
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  byte abStack_20 [4];
  int aiStack_1c [2];
  
  aiStack_1c[0] = param_4;
  FUN_0c06b56e(0x200ada34);
  if ((iRam200d6800 == 0) && (iRam200d6800 = weatherCurrentSunRise(0x40), iRam200d6800 == 0)) {
    FUN_0c06b0e8(3,_weatherTemperatureUnit,_weatherCurrentSunSetMinute,0x2c74c47a);
    FUN_0c064b8a(_weatherCurrentTemperature,0x2da,0);
  }
  iVar1 = healthExerciseTarget(iRam200d6800,param_1,aiStack_1c);
  iVar2 = aiStack_1c[0];
  if (iVar1 < 0) {
    iVar2 = FUN_0c07112c(0x18);
    if (iVar2 != 0) {
      abStack_20[0] = abStack_20[0] & 0xf8 | 4;
      iVar1 = FUN_0c03ab40(iVar2,abStack_20);
      if ((iVar1 == 0) &&
         (aiStack_1c[0] = iVar2, iVar1 = healthSleepQuality(iRam200d6800,param_1,iVar2), -1 < iVar1)
         ) goto LAB_0c3b73a6;
    }
    FUN_0c03cc28(0x200ada34);
    if (iVar2 != 0) {
      FUN_0c070790(iVar2);
    }
    FUN_0c06b0e8(3,_weatherCurrentTemperatureFeel,_weatherCurrentSunSetMinute,0x2c74c4db);
    iVar2 = 0;
  }
  else {
LAB_0c3b73a6:
    FUN_0c03cc28(0x200ada34);
  }
  return iVar2;
}


