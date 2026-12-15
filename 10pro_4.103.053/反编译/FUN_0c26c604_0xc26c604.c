// FUN_0c26c604 @ 0xc26c604  (thumb)

int FUN_0c26c604(undefined4 param_1)

{
  int iVar1;
  undefined4 uStack_c;
  
  uStack_c = param_1;
  iVar1 = FUN_0c212414(&uStack_c,0);
  if (iVar1 == -0x33) {
    return 1;
  }
  if ((iVar1 == -0x31) && (iVar1 = FUN_0c212414(&uStack_c,0), iVar1 != 0x2e)) {
    iVar1 = iVar1 + -0x28;
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    return iVar1;
  }
  return 0;
}


