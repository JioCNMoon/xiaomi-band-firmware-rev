/* SL01 @ 0xc19479e */

void SL01(void)

{
  int iVar1;
  uint uVar2;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r8;
  uint unaff_r10;
  char in_CY;
  
  while( true ) {
    uVar2 = unaff_r5;
    if (in_CY != '\0') {
      uVar2 = unaff_r10;
    }
    iVar1 = func_0x0c195054();
    if (iVar1 != 0) {
      return;
    }
    iVar1 = func_0x0c194f28();
    if (iVar1 != 0) {
      return;
    }
    iVar1 = func_0x0c194f8c();
    if (iVar1 != 0) break;
    func_0x0c4c8e04(unaff_r8);
    unaff_r5 = unaff_r5 - uVar2;
    unaff_r8 = unaff_r8 + uVar2;
    if (unaff_r5 == 0) {
      iVar1 = func_0x0c1944f4();
      if (iVar1 != 0) {
        return;
      }
      *(int *)(unaff_r6 + 0x4c) = *(int *)(unaff_r6 + 0x4c) + 1;
      return;
    }
    in_CY = unaff_r10 <= unaff_r5;
  }
  return;
}

