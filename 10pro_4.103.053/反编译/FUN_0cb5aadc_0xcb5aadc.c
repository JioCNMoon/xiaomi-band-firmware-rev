// FUN_0cb5aadc @ 0xcb5aadc  (thumb)

void FUN_0cb5aadc(float *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int extraout_s15;
  
  iVar2 = 0;
  iVar1 = 0x2014cd68;
  do {
    iVar1 = func_0x0cbbb510(iVar1,0,0x18,iVar1,param_4);
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 0x18;
  } while (iVar2 != 5);
  if (((((int)*param_1 == 0) && ((int)param_1[1] == 0)) && ((int)param_1[2] == 0)) &&
     (iVar1 = (int)param_1[3], iVar1 == 0)) {
    uRam2014c914 = 0;
    iRam200f12d4 = 0x61a;
    iRam2014cc08 = iVar1;
    iRam2014cc0c = iVar1;
    iRam2014cc10 = iVar1;
    FUN_0cb5a138();
    iRam2014c910 = extraout_s15;
  }
  else {
    FUN_0cb5a138();
    uRam2014c914 = 3;
    iRam2014cc08 = (int)(*param_1 * 31.25);
    iRam2014cc10 = (int)(param_1[2] * 31.25);
    iRam2014cc0c = (int)(param_1[1] * 31.25);
    iRam200f12d4 = (int)param_1[3];
    iRam2014c910 = iRam200f12d4;
  }
  uRam200f12d8 = 1;
  return;
}


