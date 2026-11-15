/* Image @ 0xc14a9d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Image(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  
  while( true ) {
    func_0x0c12a910();
    *(undefined4 *)(unaff_r7 + 0x14) = unaff_r6;
    *(undefined4 *)(unaff_r7 + 0x18) = unaff_r5;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    iVar1 = func_0x0c148c14();
    if (iVar1 < 1) break;
    *(int *)(unaff_r4 + -8) = iVar1;
    unaff_r8 = unaff_r8 + 1;
    unaff_r4 = unaff_r4 + 0x18;
    if ((int)(uint)*(byte *)(unaff_r9 + 0x21) <= unaff_r8) goto code_r0x0c14aa08;
    func_0x0c12a2b0(unaff_r4,0);
    func_0x0c12a910();
  }
  func_0x0c1241d4(uRam0c14aa1c,0x150,0);
code_r0x0c14aa08:
  func_0x0c145f3c();
  return 0;
}

