// FUN_0ca2e6f0 @ 0xca2e6f0  (thumb)

void FUN_0ca2e6f0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (0 < *(int *)(param_1 + 0xdc4)) {
    iVar2 = *(int *)(param_1 + 0xdc0);
    if (iVar2 != 0) {
      iVar1 = 0;
      while( true ) {
        iVar2 = iVar2 + iVar1 * 0x1c;
        FUN_0ca2d02c(*(undefined4 *)(iVar2 + 0x18));
        *(undefined4 *)(iVar2 + 0x18) = 0;
        iVar1 = iVar1 + 1;
        if (*(int *)(param_1 + 0xdc4) <= iVar1) break;
        iVar2 = *(int *)(param_1 + 0xdc0);
      }
      FUN_0ca2d02c(*(undefined4 *)(param_1 + 0xdc0));
      *(undefined4 *)(param_1 + 0xdc0) = 0;
    }
    return;
  }
  return;
}


