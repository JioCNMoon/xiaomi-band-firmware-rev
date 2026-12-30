// FUN_0c187418 @ 0xc187418  (thumb)

undefined4 FUN_0c187418(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x50) == '\0') {
    iVar1 = func_0x0c434888(param_1 + 8);
    if (iVar1 != 0) {
      iVar1 = FUN_0c06e7a6(param_1 + 8,0);
      if (iVar1 == 0) {
        return 0;
      }
      return 1;
    }
  }
  return 1;
}


