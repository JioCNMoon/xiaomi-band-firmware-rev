// FUN_0ca93b8c @ 0xca93b8c  (thumb)

void FUN_0ca93b8c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x200) != 0) {
      *(int *)(iVar1 + 0x1c8) = *(int *)(iVar1 + 0x1c8) - *(int *)(iVar1 + 0x204);
      FUN_0ca57f88();
      *(undefined4 *)(iVar1 + 0x200) = 0;
      iVar1 = *(int *)(param_1 + 0x40);
    }
    if ((int)((uint)*(byte *)(iVar1 + 0x1d0) << 0x1f) < 0) {
      *(int *)(iVar1 + 0x1c8) = *(int *)(iVar1 + 0x1c8) - *(int *)(iVar1 + 0x1d8);
      FUN_0ca87d4c(*(undefined4 *)(iVar1 + 0x1d4));
      FUN_0ca57f88(*(undefined4 *)(iVar1 + 0x1d4));
      *(undefined4 *)(iVar1 + 0x1d0) = 0;
      *(undefined4 *)(iVar1 + 0x1d4) = 0;
      *(undefined4 *)(iVar1 + 0x1d8) = 0;
    }
    iVar1 = *(int *)(param_1 + 0x40);
    if ((int)((uint)*(byte *)(iVar1 + 0x1dc) << 0x1f) < 0) {
      *(int *)(iVar1 + 0x1c8) = *(int *)(iVar1 + 0x1c8) - *(int *)(iVar1 + 0x1e4);
      FUN_0ca87d4c(*(undefined4 *)(iVar1 + 0x1e0));
      FUN_0ca57f88(*(undefined4 *)(iVar1 + 0x1e0));
      *(undefined4 *)(iVar1 + 0x1dc) = 0;
      *(undefined4 *)(iVar1 + 0x1e0) = 0;
      *(undefined4 *)(iVar1 + 0x1e4) = 0;
      iVar1 = *(int *)(param_1 + 0x40);
    }
    if ((int)((uint)*(byte *)(iVar1 + 0x1e8) << 0x1f) < 0) {
      *(int *)(iVar1 + 0x1c8) = *(int *)(iVar1 + 0x1c8) - *(int *)(iVar1 + 0x1f0);
      FUN_0ca87d4c(*(undefined4 *)(iVar1 + 0x1ec));
      FUN_0ca57f88(*(undefined4 *)(iVar1 + 0x1ec));
      *(undefined4 *)(iVar1 + 0x1e8) = 0;
      *(undefined4 *)(iVar1 + 0x1ec) = 0;
      *(undefined4 *)(iVar1 + 0x1f0) = 0;
      iVar1 = *(int *)(param_1 + 0x40);
    }
    if ((int)((uint)*(byte *)(iVar1 + 500) << 0x1f) < 0) {
      *(int *)(iVar1 + 0x1c8) = *(int *)(iVar1 + 0x1c8) - *(int *)(iVar1 + 0x1fc);
      FUN_0ca87d4c(*(undefined4 *)(iVar1 + 0x1f8));
      FUN_0ca57f88(*(undefined4 *)(iVar1 + 0x1f8));
      *(undefined4 *)(iVar1 + 500) = 0;
      *(undefined4 *)(iVar1 + 0x1f8) = 0;
      *(undefined4 *)(iVar1 + 0x1fc) = 0;
      return;
    }
  }
  return;
}


