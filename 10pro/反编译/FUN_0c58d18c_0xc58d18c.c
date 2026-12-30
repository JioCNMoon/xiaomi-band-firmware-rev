// FUN_0c58d18c @ 0xc58d18c  (thumb)

void FUN_0c58d18c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  uVar1 = (uint)*(byte *)((int)param_1 + 9);
  uRam2011e700._0_2_ = CONCAT11(*(byte *)((int)param_1 + 9),(undefined1)uRam2011e700);
  if (param_1[1] == 0) {
LAB_0c58d19c:
    if (uVar1 == 3) {
      if (iRam2011e6e4 != 0) goto LAB_0c58d1c8;
      iRam2011e6e4 = func_0x0c4c7ed0(&UNK_0c64cd6d,10000,0,3,param_4);
      uVar1 = uRam2011e700 >> 8 & 0xff;
    }
    else if (iRam2011e6e4 != 0) goto LAB_0c58d1a6;
  }
  else {
    uRam2011e6f8 = *param_1;
    uRam2011e704 = param_1[3];
    uRam2011e6fc = param_1[1];
    uRam2011e700 = param_1[2];
    uRam2011e708 = param_1[4];
    uVar1 = uRam2011e700 >> 8 & 0xff;
    if (uVar1 != 0) goto LAB_0c58d19c;
    iRam2011e6e8 = iRam2011e6e8 + 1;
    if (iRam2011e6e8 == 1) {
      FUN_0c58c300();
      uVar1 = uRam2011e700 >> 8 & 0xff;
      goto LAB_0c58d19c;
    }
    if (iRam2011e6e4 == 0) goto LAB_0c58d1c8;
LAB_0c58d1a6:
    func_0x0c4c8c08();
    iRam2011e6e4 = 0;
    FUN_0c130d20(6,0x2cbe17d8,0x2cbe1664,0x2cd3bdac);
    uVar1 = uRam2011e700 >> 8 & 0xff;
  }
  if ((uVar1 == 2) || (uVar1 - 0x1f < 3)) {
    uRam2011e6fc = 0;
    FUN_0c58c93c();
    return;
  }
LAB_0c58d1c8:
  if (*(int *)(iRam2011e718 + 0x14) == 0) {
    FUN_0c130d20(3,0x2cbe1608,0x2cbe1664,0x2cd3bdac);
    return;
  }
  if (iRam2011e6e8 != 1) {
    FUN_0c58c574(uVar1);
    return;
  }
  return;
}


