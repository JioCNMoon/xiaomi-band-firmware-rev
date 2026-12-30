// FUN_0c16f1c0 @ 0xc16f1c0  (thumb)

void FUN_0c16f1c0(uint param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_1 < 0x20) goto LAB_0c16f1ec;
  if (0x1f < param_1 - 0x20) {
    if (0x1f < param_1 - 0x40) {
      func_0x0c4c83c0(0x12,0x2cccf141,0x2ccdaaee,param_1,param_1,param_2,param_3);
      uVar2 = 0x8a;
      uVar3 = 0x2cccbfbc;
      uVar1 = param_1;
      while( true ) {
        FUN_0c124180(0x2ccdaad9,uVar2,uVar3);
        param_1 = uVar1;
LAB_0c16f1ec:
        uVar1 = 0;
LAB_0c16f1ee:
        if (*(int *)(uVar1 * 4 + 0x2ccdab08) != 0) break;
        func_0x0c4c83c0(0x13,0x2cccf156,0x2ccdaaee,uVar1,param_1,param_2,param_3);
        uVar2 = 0x85;
        uVar3 = 0x2cccf177;
      }
      return;
    }
    uVar1 = 2;
    goto LAB_0c16f1ee;
  }
  uVar1 = 1;
  goto LAB_0c16f1ee;
}


