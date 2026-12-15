// FUN_0c712f00 @ 0xc712f00  (thumb)

undefined4 FUN_0c712f00(int param_1,undefined4 *param_2)

{
  int iVar1;
  int unaff_r5;
  
  if (param_2 != (undefined4 *)0x0) {
    unaff_r5 = FUN_0c1ff578(uRam2010a360);
    if (unaff_r5 == 0) {
      return 0xffffffff;
    }
    *param_2 = 0x2010a314;
    FUN_0c1ff808(unaff_r5,0x2cc7b934);
    iVar1 = FUN_0c1fefa8();
    if (iVar1 == 0) {
      uRam2010a314 = 0;
    }
    else {
      FUN_0ca4ecfc(0x2010a314,iVar1,0x20);
    }
    if (param_1 != 0) {
      iVar1 = FUN_0c1ff808(unaff_r5,param_1);
      if (iVar1 == 0) goto LAB_0c712f72;
      FUN_0c1ff808(iVar1,0x2cc7b940);
      iVar1 = FUN_0c200248();
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      *(char *)(param_2 + 1) = (char)iVar1;
    }
    FUN_0c1feff0(unaff_r5);
    return 0;
  }
  FUN_0ca3dfe4(0x2cc7b8f0,0x10f,0);
LAB_0c712f72:
  FUN_0c1feff0(unaff_r5);
  return 0xffffffff;
}


