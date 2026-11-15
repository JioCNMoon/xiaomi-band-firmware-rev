// FUN_0c070774 @ 0xc070774  (FUN_0c3a2658)

void FUN_0c070774(int param_1,undefined4 param_2)

{
  int iVar1;
  
  func_0x0c064d14(param_1,param_1 + 0x13e6,param_2);
  if (*(int *)(param_1 + 0x11b0) < 0xd) {
    *(undefined1 *)(param_1 + 0x1299) = 0;
    iVar1 = *(int *)(param_1 + 0x17c0) + 1;
    *(int *)(param_1 + 0x17c0) = iVar1;
    if (iVar1 < 10) {
      *(undefined4 *)(param_1 + 0x17bc) = 0;
    }
    else if (0x1e < iVar1) {
      *(undefined4 *)(param_1 + 0x17bc) = 0;
      *(undefined4 *)(param_1 + 0x17c0) = 10;
    }
    *(undefined1 *)(param_1 + *(int *)(param_1 + 0x1670) + 0x126c) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0x17c0) = 0;
  *(undefined4 *)(param_1 + 0x17bc) = 0;
  *(undefined1 *)(param_1 + 0x1299) = 1;
  *(undefined1 *)(param_1 + *(int *)(param_1 + 0x1670) + 0x126c) = 1;
  return;
}


