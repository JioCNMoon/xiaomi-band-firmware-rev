// FUN_0c28c5e8 @ 0xc28c5e8  (thumb)

undefined4 FUN_0c28c5e8(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x20);
  iVar1 = FUN_0ca57fd4(iVar2 << 1);
  *(int *)(param_1 + 0x24) = iVar1;
  if (iVar1 == 0) {
    FUN_0c28bfb8(param_1,0xfffffffc,0x2cbf6e20);
  }
  else {
    if (*(int *)(param_1 + 0x2c) != 0) {
      *(int *)(param_1 + 0x1c) = iVar2;
      return 0;
    }
    iVar2 = FUN_0ca57fd4(iVar2);
    *(int *)(param_1 + 0x28) = iVar2;
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0x8c) = 0;
      *(undefined4 *)(param_1 + 0x90) = 0;
      *(undefined4 *)(param_1 + 0x94) = 0;
      iVar1 = FUN_0c28b780(param_1 + 0x6c,*(undefined4 *)(param_1 + 0x48),8,0x1f,8,
                           *(undefined4 *)(param_1 + 0x4c),0x2cbe76e4,0x38);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x6c) = 0;
        *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x20);
        if (*(int *)(param_1 + 0x2c) != 0) {
          return 0;
        }
        *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x28);
        *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_1 + 0x20);
        *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0x28);
        return 0;
      }
      FUN_0ca57f88(*(undefined4 *)(param_1 + 0x28));
      iVar1 = *(int *)(param_1 + 0x24);
    }
    FUN_0ca57f88(iVar1);
    FUN_0c28bfb8(param_1,0xfffffffc,0x2cbf6e20);
  }
  return 0xffffffff;
}


