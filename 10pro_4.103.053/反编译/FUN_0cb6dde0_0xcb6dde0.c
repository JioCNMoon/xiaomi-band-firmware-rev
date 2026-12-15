// FUN_0cb6dde0 @ 0xcb6dde0  (thumb)

void FUN_0cb6dde0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x140) != 0) {
    iVar1 = *(int *)(param_1 + 0x140);
    do {
      iVar2 = *(int *)(iVar1 + -8);
      FUN_0cb5fd00(param_1 + 0x140,iVar1);
      FUN_0cbb5f4c(iVar1 + -8);
      iVar1 = iVar2;
    } while (iVar2 != 0);
  }
  return;
}


