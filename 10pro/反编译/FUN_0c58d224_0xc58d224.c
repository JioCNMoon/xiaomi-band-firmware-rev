// FUN_0c58d224 @ 0xc58d224  (thumb)

void FUN_0c58d224(undefined4 param_1,int *param_2,int param_3,uint param_4)

{
  int unaff_r4;
  
  *param_2 = param_3 + 1;
  if (param_3 + 1 == 1) {
    FUN_0c58c300();
    param_4 = (uint)*(byte *)(unaff_r4 + 9);
    if (param_4 == 3) {
      if (iRam2011e6e4 != 0) goto LAB_0c58d1c8;
      iRam2011e6e4 = func_0x0c4c7ed0(&UNK_0c64cd6d,10000,0);
      param_4 = (uint)*(byte *)(unaff_r4 + 9);
    }
    else if (iRam2011e6e4 != 0) goto LAB_0c58d1a6;
  }
  else {
    if (iRam2011e6e4 == 0) goto LAB_0c58d1c8;
LAB_0c58d1a6:
    func_0x0c4c8c08();
    iRam2011e6e4 = 0;
    FUN_0c130d20(6,0x2cbe17d8,0x2cbe1664,0x2cd3bdac);
    param_4 = (uint)*(byte *)(unaff_r4 + 9);
  }
  if ((param_4 == 2) || (param_4 - 0x1f < 3)) {
    *(undefined4 *)(unaff_r4 + 4) = 0;
    FUN_0c58c93c();
    return;
  }
LAB_0c58d1c8:
  if (*(int *)(iRam2011e718 + 0x14) == 0) {
    FUN_0c130d20(3,0x2cbe1608,0x2cbe1664,0x2cd3bdac);
    return;
  }
  if (iRam2011e6e8 != 1) {
    FUN_0c58c574(param_4);
    return;
  }
  return;
}


