/* flexShrink @ 0xc9d0bc8 */

undefined4 flexShrink(void)

{
  undefined4 unaff_r5;
  int iVar1;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r10;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    unaff_r10 = unaff_r7[2];
    func_0x0c130d74(3,uRam0c9d0bd4,uRam0c9d0bd0,uRam0c9d0bcc);
    iVar1 = *unaff_r7 + unaff_r8;
    do {
      if (*(int *)(unaff_r8 + 4) != 0) {
        func_0x0c13904c();
        *(undefined4 *)(unaff_r8 + 4) = unaff_r5;
      }
      unaff_r8 = unaff_r8 + 8;
    } while (iVar1 != unaff_r8);
    func_0x0c13904c();
  }
  func_0x0c13904c(unaff_r10);
  return 0;
}

