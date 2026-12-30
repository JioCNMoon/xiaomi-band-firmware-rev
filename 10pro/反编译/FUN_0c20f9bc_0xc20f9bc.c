// FUN_0c20f9bc @ 0xc20f9bc  (thumb)

int FUN_0c20f9bc(undefined4 param_1)

{
  int iVar1;
  undefined4 uStack_c;
  
  uStack_c = param_1;
  iVar1 = FUN_0c1b6560(&uStack_c,0);
  if (iVar1 == -0x33) {
    return 1;
  }
  if ((iVar1 == -0x31) && (iVar1 = FUN_0c1b6560(&uStack_c,0), iVar1 != 0x2e)) {
    iVar1 = iVar1 + -0x28;
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    return iVar1;
  }
  return 0;
}


