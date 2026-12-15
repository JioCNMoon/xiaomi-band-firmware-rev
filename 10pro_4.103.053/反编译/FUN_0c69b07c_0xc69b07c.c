// FUN_0c69b07c @ 0xc69b07c  (thumb)

char FUN_0c69b07c(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  longlong lVar4;
  longlong lVar5;
  int iStack_1c;
  
  FUN_0ca4fa14(0);
  lVar4 = FUN_0c915068();
  if ((*(char *)(param_1 + 0x49f) != '\0') && (lVar4 == *(longlong *)(param_1 + 0x4d8))) {
    return *(char *)(param_1 + 0x49f);
  }
  if (*(int *)(param_1 + 200) != 0) {
    iStack_1c = 0;
    iVar1 = (**(code **)(*(int *)(param_1 + 200) + 0x58))(&iStack_1c);
    if ((iStack_1c != 0) && (0 < iVar1)) {
      iVar2 = iStack_1c + (iVar1 + -1) * 0x14;
      iVar1 = iVar1 + -1;
      do {
        lVar5 = FUN_0c9150b4(*(undefined4 *)(iVar2 + 4),0,(int)*(char *)(iVar2 + 8));
        if (lVar5 == lVar4) {
          if (*(char *)(iVar2 + 9) == '\0') {
            return '\0';
          }
          return *(char *)(iVar2 + 10);
        }
        bVar3 = iVar1 != 0;
        iVar2 = iVar2 + -0x14;
        iVar1 = iVar1 + -1;
      } while (bVar3);
    }
  }
  return '\0';
}


