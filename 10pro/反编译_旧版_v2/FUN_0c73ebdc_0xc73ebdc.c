// FUN_0c73ebdc @ 0xc73ebdc  (FUN_0c3a2658)

uint FUN_0c73ebdc(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = func_0x0c7358a4(0);
  if (uVar1 != 0) {
    uVar2 = *(uint *)(uVar1 + 0x8c);
    uVar1 = uVar2 & 0x80;
    if (uVar1 != 0) {
      uVar1 = (uVar2 << 5) >> 0x1f;
      if ((int)(uVar2 << 4) < 0) {
        uVar1 = uVar1 | 2;
      }
      return uVar1;
    }
  }
  return uVar1;
}


