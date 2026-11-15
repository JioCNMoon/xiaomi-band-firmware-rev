// setUTCFullYear @ 0xc314438  (FUN_0c3a2658)

void setUTCFullYear(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0x1f8);
    if (*(char *)(param_1 + 0x160) == '\0') {
      if (iVar1 < 0) {
        func_0x0c138ff8(param_1);
        return;
      }
LAB_0c31446e:
      func_0x0c0f9e48();
      func_0x0c138ff8(param_1);
      return;
    }
    if (*(char *)(param_1 + 0x1fc) == '\0') {
      if (0 < iVar1) goto LAB_0c31446e;
    }
    else if (iVar1 != 0) {
      func_0x0c22e2e8();
    }
  }
  func_0x0c138ff8(param_1);
  return;
}


