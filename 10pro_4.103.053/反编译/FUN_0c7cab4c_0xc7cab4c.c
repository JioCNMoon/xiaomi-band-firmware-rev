// FUN_0c7cab4c @ 0xc7cab4c  (thumb)

void FUN_0c7cab4c(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = FUN_0c7cc768();
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x1c) == 0)) {
    if (*(char *)(iVar3 + 0x106) == '\0') {
      if ((*(int *)(iVar3 + 0x30) != 0) &&
         ((iVar1 = FUN_0c895cec(), iVar1 != 0 ||
          (iVar1 = func_0x0c597318(*(undefined4 *)(iVar3 + 0x30)), iVar1 != 0)))) {
        uVar2 = func_0x0c595e18(*(undefined4 *)(iVar3 + 0x30));
        *(undefined1 *)(iVar3 + 0x106) = 1;
        func_0x0c596078(*(undefined4 *)(iVar3 + 0x30),0xf);
        iVar1 = FUN_0c895cec(*(undefined4 *)(iVar3 + 0x30));
        if (iVar1 == 0) {
          FUN_0c8960a0(*(undefined4 *)(iVar3 + 0x30));
        }
        else {
          FUN_0c897cbc(*(undefined4 *)(iVar3 + 0x30),0);
        }
        func_0x0c596078(*(undefined4 *)(iVar3 + 0x30),uVar2);
        *(undefined1 *)(iVar3 + 0x106) = 0;
      }
      return;
    }
    return;
  }
  return;
}


