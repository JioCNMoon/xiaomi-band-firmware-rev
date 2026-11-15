// setMonth @ 0xc31439c  (FUN_0c3a2658)

undefined4 setMonth(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  iVar1 = *(int *)(param_1 + 0x1f8);
  if (*(char *)(param_1 + 0x160) == '\0') {
    if (iVar1 < 0) {
      return 0;
    }
  }
  else {
    if (*(char *)(param_1 + 0x1fc) != '\0') {
      if (iVar1 == 0) {
        return 0;
      }
      func_0x0c22e2e8();
      *(undefined4 *)(param_1 + 0x1f8) = 0;
      return 0;
    }
    if (iVar1 < 1) {
      return 0;
    }
  }
  func_0x0c0f9e48();
  *(undefined4 *)(param_1 + 0x1f8) = 0xffffffff;
  return 0;
}


