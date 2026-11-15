// FUN_0c16f1c4 @ 0xc16f1c4  (FUN_0c3a2658)

void FUN_0c16f1c4(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) goto LAB_0c16f1ec;
  if (0x1f < param_1 - 0x20U) {
    if (0x1f < param_1 - 0x40U) {
      func_0x0c4c83c0(0x12,0x2cccf141,0x2ccdaaee,param_4,param_1,param_2,param_3);
      uVar2 = 0x8a;
      uVar3 = 0x2cccbfbc;
      iVar1 = param_4;
      while( true ) {
        func_0x0c124180(0x2ccdaad9,uVar2,uVar3);
        param_4 = iVar1;
LAB_0c16f1ec:
        iVar1 = 0;
LAB_0c16f1ee:
        if (*(int *)(iVar1 * 4 + 0x2ccdab08) != 0) break;
        func_0x0c4c83c0(0x13,0x2cccf156,0x2ccdaaee,iVar1,param_4,param_2,param_3);
        uVar2 = 0x85;
        uVar3 = 0x2cccf177;
      }
      return;
    }
    iVar1 = 2;
    goto LAB_0c16f1ee;
  }
  iVar1 = 1;
  goto LAB_0c16f1ee;
}


