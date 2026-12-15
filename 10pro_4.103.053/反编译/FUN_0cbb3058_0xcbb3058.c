// FUN_0cbb3058 @ 0xcbb3058  (thumb)

void FUN_0cbb3058(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (-1 < *(int *)(param_1 + 8) << 0x17) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 != 0) {
    while( true ) {
      iVar1 = FUN_0cb5fec8(iVar2 + 8);
      *(int *)(iVar2 + 0x14) = iVar1;
      if (iVar1 == 0) break;
      if (*(int *)(iVar2 + 0x10) == iVar1) {
        *(undefined4 *)(iVar2 + 0x10) = 0;
      }
      FUN_0cbb5f4c(iVar1 + -4);
    }
    if (*(int *)(iVar2 + 0x10) != 0) {
      FUN_0cbb5f4c(*(int *)(iVar2 + 0x10) + -4);
    }
    FUN_0cbb5f4c(*(undefined4 *)(iVar2 + 0x20));
    FUN_0cbb5f4c(*(undefined4 *)(iVar2 + 0x24));
    FUN_0cbb5f4c(iVar2);
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  iVar2 = *(int *)(param_1 + 0x68);
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + -4);
    FUN_0cbb5f4c(iVar2 + -4);
    iVar2 = iVar1;
  }
  *(int *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  return;
}


