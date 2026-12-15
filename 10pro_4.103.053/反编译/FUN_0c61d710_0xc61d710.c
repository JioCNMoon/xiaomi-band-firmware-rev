// FUN_0c61d710 @ 0xc61d710  (thumb)

void FUN_0c61d710(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c597408();
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x1c) != 0) {
      FUN_0c8d9c34();
      FUN_0c8d961c(*(undefined4 *)(iVar1 + 0x1c));
      *(undefined4 *)(iVar1 + 0x1c) = 0;
    }
    iVar2 = *(int *)(iVar1 + 4);
    *(undefined1 *)(iVar1 + 0x21) = 0;
    if (((iVar2 != 0) && (iVar1 = func_0x0c596478(iVar2), iVar1 != 0)) &&
       (iVar1 = func_0x0c597210(iVar2,iVar1 + -1), iVar1 != 0)) {
      (*(code *)0x1c02f83d)();
      return;
    }
  }
  return;
}


