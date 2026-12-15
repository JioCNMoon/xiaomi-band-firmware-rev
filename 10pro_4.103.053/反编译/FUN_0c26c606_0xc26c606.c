// FUN_0c26c606 @ 0xc26c606  (thumb)

int FUN_0c26c606(void)

{
  int iVar1;
  undefined4 in_r3;
  undefined4 uStack_c;
  
  uStack_c = in_r3;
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


