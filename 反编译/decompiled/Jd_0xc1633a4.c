/* Jd @ 0xc1633a4 */

void Jd(void)

{
  int iVar1;
  undefined4 in_r3;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int *unaff_r8;
  
  *(undefined4 *)(unaff_r6 + -4) = in_r3;
  iVar1 = func_0x0c162e08();
  unaff_r5[2] = unaff_r5[2] + iVar1;
  iVar1 = func_0x0c162e18();
  if (unaff_r4 == iVar1) {
    func_0x0c163088();
  }
  if (*unaff_r8 << 0x1f < 0) {
    func_0x0c163088();
  }
  if (*unaff_r5 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c4c8c04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam0c4c8c08)();
    return;
  }
  return;
}

