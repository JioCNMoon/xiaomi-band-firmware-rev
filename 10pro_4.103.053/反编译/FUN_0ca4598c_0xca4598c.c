// FUN_0ca4598c @ 0xca4598c  (thumb)

int FUN_0ca4598c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0ca4584c();
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x34) == 0) {
      if (*(char *)(param_1 + 0x3c) == '\0') {
        iVar1 = 0x16;
      }
      else {
        *(undefined1 *)(param_1 + 0x3c) = 0;
        iVar1 = FUN_0ca45170(param_1 + 0x1c);
      }
    }
    else {
      iVar2 = *(int *)(param_1 + 0x34) + -1;
      *(int *)(param_1 + 0x34) = iVar2;
      if (iVar2 == 0) {
        iVar1 = FUN_0ca45170(param_1 + 0x1c);
      }
    }
    FUN_0ca458a8(param_1);
  }
  return iVar1;
}


