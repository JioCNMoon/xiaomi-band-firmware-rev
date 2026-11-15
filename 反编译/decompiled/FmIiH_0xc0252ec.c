/* FmIiH @ 0xc0252ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FmIiH(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,uint param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 extraout_r1;
  uint unaff_r4;
  int iVar1;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    iVar1 = 0;
  }
  else if (_DAT_0c025338 < unaff_r4) {
    if (_DAT_0c025338 + 24000000 < unaff_r4) {
      if (uRam0c02533c < unaff_r4) {
        iVar1 = 1;
      }
      else {
        iVar1 = 6;
      }
    }
    else {
      iVar1 = 2;
    }
  }
  else {
    iVar1 = 4;
  }
  param_7 = param_6;
  param_6 = iVar1 << 5 | 0x18;
  func_0x0c025248(&param_6,1,param_3,param_5);
  animation_start();
  iVar1 = iRam0c0252ac;
  *(undefined4 *)(iRam0c0252ac + 8) = 4;
  *(undefined4 *)(iVar1 + 0xc) = extraout_r1;
  *(undefined4 *)(iVar1 + 4) = 5;
  do {
    iVar1 = func_0x0c025214();
  } while (iVar1 != 8);
  do {
  } while (*(int *)(iRam0c025230 + 0x404) << 0x1f < 0);
  return;
}

