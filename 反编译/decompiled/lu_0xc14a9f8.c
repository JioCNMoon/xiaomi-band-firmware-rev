/* lu @ 0xc14a9f8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 lu(int param_1)

{
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  
  while (0 < param_1) {
    *(int *)(unaff_r4 + -8) = param_1;
    unaff_r8 = unaff_r8 + 1;
    unaff_r4 = unaff_r4 + 0x18;
    if ((int)(uint)*(byte *)(unaff_r9 + 0x21) <= unaff_r8) goto code_r0x0c14aa08;
    func_0x0c12a2b0(unaff_r4,0);
    func_0x0c12a910();
    func_0x0c12a910();
    *(undefined4 *)(unaff_r7 + 0x14) = unaff_r6;
    *(undefined4 *)(unaff_r7 + 0x18) = unaff_r5;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    param_1 = func_0x0c148c14();
  }
  func_0x0c1241d4(_DAT_0c14aa1c,0x150,0);
code_r0x0c14aa08:
  func_0x0c145f3c();
  return 0;
}

