// FUN_0cb5a5ec @ 0xcb5a5ec  (thumb)

void FUN_0cb5a5ec(float *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int extraout_s15;
  
  if ((((param_3 == 0) && ((int)param_1[1] == 0)) && ((int)param_1[2] == 0)) &&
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


