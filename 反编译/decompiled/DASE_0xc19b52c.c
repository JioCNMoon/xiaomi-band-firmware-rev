/* DASE @ 0xc19b52c */

int DASE(void)

{
  int iVar1;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  
  if (0x3f < unaff_r4) {
    do {
      iVar1 = func_0x0c199d34();
      unaff_r4 = unaff_r4 - 0x40;
      unaff_r5 = unaff_r5 + 0x40;
      if (iVar1 != 0) {
        return iVar1;
      }
    } while (0x3f < unaff_r4);
    if (unaff_r4 == 0) {
      return 0;
    }
    unaff_r8 = 0;
  }
  func_0x0c4c8e04(unaff_r6 + 0x1c + unaff_r8,unaff_r5,unaff_r4);
  return 0;
}

