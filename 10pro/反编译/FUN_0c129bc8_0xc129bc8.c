// FUN_0c129bc8 @ 0xc129bc8  (thumb)

int FUN_0c129bc8(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c129b1c();
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x30) == 0) {
      if (*(char *)(param_1 + 0x38) == '\0') {
        iVar1 = 0x16;
      }
      else {
        *(undefined1 *)(param_1 + 0x38) = 0;
        iVar1 = FUN_0c144fc0(param_1 + 0x1c);
      }
    }
    else {
      iVar2 = *(int *)(param_1 + 0x30) + -1;
      *(int *)(param_1 + 0x30) = iVar2;
      if (iVar2 == 0) {
        iVar1 = FUN_0c144fc0(param_1 + 0x1c);
      }
    }
    FUN_0c144f08(param_1);
  }
  return iVar1;
}


