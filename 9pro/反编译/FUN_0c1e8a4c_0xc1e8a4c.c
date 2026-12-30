// FUN_0c1e8a4c @ 0xc1e8a4c  (thumb)

int FUN_0c1e8a4c(void)

{
  int iVar1;
  uint *in_r3;
  uint uVar2;
  
  iVar1 = FUN_0c1e7d80();
  if (iVar1 != 0) {
    uVar2 = iVar1 + 0x3fU & 0xffffffc0;
    iVar1 = FUN_0c1e8a3e(0x40,uVar2);
    if (iVar1 != 0) {
      if (in_r3 == (uint *)0x0) {
        return iVar1;
      }
      *in_r3 = uVar2;
      return iVar1;
    }
  }
  return 0;
}


