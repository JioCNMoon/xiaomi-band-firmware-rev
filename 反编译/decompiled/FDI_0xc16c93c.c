/* FDI @ 0xc16c93c */

void FDI(undefined2 param_1)

{
  byte bVar1;
  uint unaff_r4;
  int unaff_r6;
  int unaff_r8;
  
  *(undefined2 *)(unaff_r6 + 0xe) = param_1;
  do {
    bVar1 = func_0x0c164a6c(unaff_r4);
    unaff_r4 = unaff_r4 & ~(unaff_r8 << (uint)bVar1);
    bVar1 = func_0x0c16c6f0();
    if (2 < bVar1) {
      func_0x0c4c8414(0x13,uRam0c16c984,uRam0c16c980);
      bVar1 = func_0x0c1241d4(uRam0c16c98c,0xce6,uRam0c16c988);
    }
    func_0x0c16c8c8(unaff_r8 << (uint)bVar1);
  } while (unaff_r4 != 0);
  return;
}

