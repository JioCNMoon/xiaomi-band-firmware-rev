// FUN_0c7babe4 @ 0xc7babe4  (thumb)

void FUN_0c7babe4(void)

{
  int iVar1;
  
  iVar1 = FUN_0c7b0cb0();
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x18) != 0) {
      func_0x0c595ea0();
    }
    if (*(int *)(iVar1 + 0x14) != 0) {
      func_0x0c597748();
      *(undefined4 *)(iVar1 + 0x14) = 0;
    }
  }
  return;
}


