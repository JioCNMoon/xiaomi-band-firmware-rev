/* borderRightColor @ 0xc9cfd56 */

void borderRightColor(void)

{
  int iVar1;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  undefined4 unaff_r8;
  uint unaff_r9;
  
  do {
    *(undefined4 *)(*(int *)(unaff_r6 + 0x10) + unaff_r4 + 8) = unaff_r8;
    iVar1 = *(int *)(unaff_r6 + 0x10);
    do {
      unaff_r5 = unaff_r5 + 1 & 0xffff;
      if (unaff_r9 <= unaff_r5) {
        if (iVar1 != 0) {
          func_0x0c13904c(iVar1);
        }
        if (*(int *)(unaff_r6 + 0x18) != 0) {
          func_0x0c13904c();
        }
        func_0x0c13904c();
        return;
      }
      unaff_r4 = unaff_r5 * 0xc;
    } while (*(int *)(iVar1 + unaff_r5 * 0xc + 8) == 0);
    func_0x0c13904c();
  } while( true );
}

