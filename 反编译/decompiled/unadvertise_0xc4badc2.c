/* unadvertise @ 0xc4badc2 */

void unadvertise(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  if (unaff_r4 != 0) {
    if (unaff_r5 == 2) {
      func_0x0c130d74(3,uRam0c4bae10,uRam0c4bae04,uRam0c4bae00);
    }
    else {
      if ((*(byte *)(unaff_r7 + 0x10) - 1 < 10) || (*(byte *)(unaff_r7 + 0x10) == 0x14)) {
        func_0x0c130d74(3,uRam0c4bae08,uRam0c4bae04,uRam0c4bae00);
        return;
      }
      iVar1 = func_0x0c4f7ee8();
      if (iVar1 == 0) {
        func_0x0c130d74(3,uRam0c4bae0c,uRam0c4bae04,uRam0c4bae00);
        return;
      }
      func_0x0c4f8978(1);
    }
  }
  return;
}

