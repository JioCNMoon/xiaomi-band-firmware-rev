// FUN_0c2cb3f8 @ 0xc2cb3f8  (thumb)

void FUN_0c2cb3f8(int *param_1)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    if (iVar1 != 0) {
      FUN_0c2bb86c(iVar1);
      *param_1 = 0;
      if (*(int *)(iVar1 + 0xa4) << 0x1e < 0) {
        FUN_0c22e084(iVar1 + 0xb0);
      }
      FUN_0c2cb478(iVar1,iVar1 + 0xe8);
      FUN_0c2bea8c(iVar1,*(undefined4 *)(iVar1 + 0x150));
      *(undefined4 *)(iVar1 + 0x150) = 0;
      FUN_0c2bea8c(iVar1,*(undefined4 *)(iVar1 + 0x14c));
      FUN_0c2bea8c(iVar1,*(undefined4 *)(iVar1 + 0x154));
      FUN_0c2bea8c(iVar1,*(undefined4 *)(iVar1 + 0x158));
      *(undefined4 *)(iVar1 + 0x154) = 0;
      *(undefined4 *)(iVar1 + 0x158) = 0;
      *(undefined4 *)(iVar1 + 0x14c) = 0;
      FUN_0c2bea8c(iVar1,*(undefined4 *)(iVar1 + 0x270));
      *(undefined4 *)(iVar1 + 0x270) = 0;
      FUN_0c2be8b4(iVar1);
    }
    return;
  }
  return;
}


