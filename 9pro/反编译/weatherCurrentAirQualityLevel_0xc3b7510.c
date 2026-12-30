// weatherCurrentAirQualityLevel @ 0xc3b7510  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int weatherCurrentAirQualityLevel(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iStack_40;
  int aiStack_3c [2];
  
  aiStack_3c[1] = 0;
  iStack_40 = 0;
  aiStack_3c[0] = param_4;
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else if (param_3 == 0) {
    iVar1 = 0;
  }
  else if (param_4 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = weatherCurrentSunRiseHour();
    if (iVar1 != 0) {
      FUN_0c06b56e();
      iVar2 = daily_realtime(&iStack_40,param_1);
      if (iVar2 == 0) {
        iVar2 = FUN_0c08a4f8(iStack_40,param_2,0xffffffff,param_3,aiStack_3c);
      }
      goto LAB_0c3b7578;
    }
    FUN_0c06b0e8(3,_weatherCurrentUVIndex);
  }
  iVar2 = -1;
LAB_0c3b7578:
  if (iStack_40 != 0) {
    FUN_0c0840d4();
  }
  if (iVar2 < 0) {
    aiStack_3c[0] = 0;
    aiStack_3c[1] = 0;
  }
  if (iVar1 != 0) {
    FUN_0c03cc28(iVar1);
  }
  return aiStack_3c[0];
}


