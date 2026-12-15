// FUN_0c640fcc @ 0xc640fcc  (thumb)

void FUN_0c640fcc(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0xc);
  if ((iVar3 != 0) && (*(char *)(iVar3 + 0x3c) != '\0')) {
    iVar1 = func_0x0c596428(param_2);
    iVar2 = iVar1;
    if (iVar1 != 0) {
      iVar2 = 1;
    }
    *(char *)(iVar3 + 0x3e) = (char)iVar2;
    if ((*(char *)(iVar3 + 0x40) == '\0') && (iVar1 == 0)) {
      *(undefined1 *)(iVar3 + 0x42) = 0;
      if (*(int *)(iVar3 + 0x74) != 0) {
        func_0x0c596ec8();
        *(undefined4 *)(iVar3 + 0x74) = 0;
        return;
      }
    }
  }
  return;
}


