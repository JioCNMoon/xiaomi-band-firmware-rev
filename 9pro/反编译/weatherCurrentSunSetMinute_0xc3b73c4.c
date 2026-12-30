// weatherCurrentSunSetMinute @ 0xc3b73c4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 weatherCurrentSunSetMinute(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int iStack_78;
  undefined4 uStack_74;
  int iStack_70;
  
  *unaff_r4 = param_2;
  unaff_r4[1] = param_4;
  unaff_r4[2] = (int)unaff_r4;
  unaff_r4[3] = unaff_r5;
  unaff_r4[4] = unaff_r6;
  *unaff_r4 = param_1;
  unaff_r4[1] = param_2;
  unaff_r4[2] = param_4;
  unaff_r4[3] = (int)unaff_r4;
  unaff_r4[4] = unaff_r6;
  unaff_r4[5] = unaff_r7;
  uStack_74 = 0;
  iStack_70 = 0;
  iStack_78 = 0;
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = weatherCurrentSunRiseHour();
    if (iVar1 == 0) {
      FUN_0c06b0e8(3,_weatherCurrentWindAngle,_weatherCurrentWeather,0x2c74c504);
    }
    else {
      FUN_0c06b56e();
      iVar2 = daily_realtime(&iStack_78,param_1,1);
      if (iVar2 == 0) {
        iVar2 = FUN_0c08a4f8(iStack_78,param_2,0xffffffff,0,&uStack_74);
        if ((iVar2 == 0) && (0 < iStack_70)) {
          uStack_74 = 0;
          iStack_70 = 0;
        }
      }
    }
  }
  if (iStack_78 != 0) {
    FUN_0c0840d4();
  }
  if (iVar1 != 0) {
    FUN_0c03cc28(iVar1);
  }
  return uStack_74;
}


