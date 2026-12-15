// FUN_0c991c3c @ 0xc991c3c  (thumb)

int FUN_0c991c3c(undefined1 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  iVar2 = 0;
  iVar1 = 0x2011db84;
  do {
    iStack_30 = *(int *)(iVar1 + 4);
    iVar1 = iVar1 + 0x2c;
    if (iStack_30 == 0) {
      iVar1 = iVar2 * 0x2c;
      iStack_2c = iVar1 + 0x2011db84;
      uStack_28 = 0xc991c25;
      uStack_34 = 2;
      iStack_24 = iStack_30;
      FUN_0ca6b628(1,&uStack_34,iVar1 + 0x2011db8c);
      if (*(int *)(iVar1 + 0x2011db8c) == 0) {
        return 0xffff;
      }
      *(undefined1 *)(iVar1 + 0x2011db98) = 0;
      *(int *)(iVar1 + 0x2011db88) = iVar2 + 0x65;
      *(undefined1 *)(iVar1 + 0x2011db84) = param_1;
      return iVar2 + 0x65;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x12);
  return 0xffff;
}


