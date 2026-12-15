// FUN_0cbaf534 @ 0xcbaf534  (thumb)

void FUN_0cbaf534(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0cb602e0();
    FUN_0cbb5f4c();
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  while (iVar1 = FUN_0cb5fec8(param_1 + 0x10), iVar1 != 0) {
    FUN_0cbb5f4c(*(undefined4 *)(iVar1 + 8));
    FUN_0cbb5f4c(iVar1 + -4);
  }
  return;
}


