// FUN_0c217d98 @ 0xc217d98  (thumb)

int FUN_0c217d98(int param_1)

{
  int iVar1;
  
  if (iRam200cac90 != 0) {
    iVar1 = 0;
    do {
      if (*(int *)(iRam200cac90 + iVar1) == param_1) {
        return iRam200cac90 + iVar1;
      }
      iVar1 = iVar1 + 0x38;
    } while (iVar1 != 0x1c0);
  }
  return 0;
}


