// FUN_0c1f8dd8 @ 0xc1f8dd8  (thumb)

undefined4 FUN_0c1f8dd8(int param_1,int param_2)

{
  int iVar1;
  
  if (1 < param_1) {
    iVar1 = func_0x0c597140(*(undefined4 *)(param_2 + 4),0x2cbe7f20);
    if (iVar1 == 0) {
      if (iRam200cfac4 == -1) {
        if (param_1 == 3) {
          iVar1 = func_0x0c597140(*(undefined4 *)(param_2 + 8),0x2cbc1f4c);
          if (iVar1 == 0) {
            FUN_0c20aa94(0x2cbd64b0);
          }
          else {
            iVar1 = func_0x0c597140(*(undefined4 *)(param_2 + 8),0x2cbd64d0);
            if (iVar1 != 0) goto LAB_0c1f8eb0;
            FUN_0c20aa94(0x2cbd64d4);
          }
        }
        else {
          FUN_0c20aa94(0x2cbd64f4);
        }
      }
    }
    else {
      iVar1 = func_0x0c597140(*(undefined4 *)(param_2 + 4),0x2ccc3b58);
      if (iVar1 == 0) {
        if (iRam200cfac4 != -1) {
          FUN_0ca6998c(iRam200cfac4,10);
        }
      }
      else {
        iVar1 = func_0x0c597140(*(undefined4 *)(param_2 + 4),0x2cc1ad30);
        if (iVar1 == 0) {
          if (iRam200cfac4 != -1) {
            FUN_0ca6998c(iRam200cfac4,10);
          }
          iVar1 = FUN_0ca53f70(0x2cbd6230,0);
          if (iVar1 == 0) {
            FUN_0c20aa94(0x2cbd6504);
          }
        }
        else {
          iVar1 = func_0x0c597140(*(undefined4 *)(param_2 + 4),0x2ccc3acc);
          if (iVar1 != 0) goto LAB_0c1f8eb0;
          iVar1 = FUN_0ca284b8(0x2cbd651c,0x400);
          if (0 < iVar1) {
            FUN_0ca27b7c(iVar1,0x305,0);
            FUN_0ca2661c(iVar1);
          }
          if (iRam200cfac4 != -1) {
            FUN_0ca6998c(iRam200cfac4,0xc);
          }
        }
      }
    }
    return 0;
  }
LAB_0c1f8eb0:
  FUN_0ca46bb8(0x2cbd652c);
  return 0xffffffff;
}


