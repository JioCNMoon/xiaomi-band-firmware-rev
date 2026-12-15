// FUN_0c9f65a4 @ 0xc9f65a4  (thumb)

undefined4 FUN_0c9f65a4(int param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_r4;
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2ccf79b0,0x68f,0);
  }
  else {
    unaff_r4 = *(int *)(param_1 + 0x1c);
    if (unaff_r4 != 0) {
      if (*(int *)(unaff_r4 + 0x1c) != 0) {
        return 0xfffffff0;
      }
      if (*(int *)(unaff_r4 + 0x18) != 0) {
        return 0xfffffff0;
      }
      FUN_0c9ffc50(param_2);
      FUN_0ca4284c(unaff_r4 + 0x58);
      iVar1 = FUN_0ca420f4(unaff_r4 + 0x44);
      if (iVar1 != 0) {
        FUN_0ca420b8(unaff_r4 + 0x44);
        FUN_0ca420b8(unaff_r4 + 0x30);
      }
      FUN_0ca57f88(unaff_r4);
      return 0;
    }
  }
  FUN_0ca3dfe4(0x2ccf79b0,0x690,unaff_r4);
  return 0xfffffff0;
}


