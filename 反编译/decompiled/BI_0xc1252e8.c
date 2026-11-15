/* BI @ 0xc1252e8 */

undefined4 BI(void)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r11;
  int in_r12;
  
  iVar1 = unaff_r11 + (8 - in_r12);
  if ((uint)(unaff_r9 + iVar1) <= *(uint *)(unaff_r7 + 0x2c)) {
    unaff_r4[3] = (4 - in_r12) + unaff_r5;
    unaff_r4[1] = unaff_r5 + iVar1;
    *unaff_r4 = (8 - in_r12) + unaff_r5;
    func_0x0c130b0c();
    func_0x0c130b0c(unaff_r4[1]);
    unaff_r4[2] = unaff_r8;
    *(undefined4 *)unaff_r4[3] = 0;
    **(undefined4 **)(unaff_r7 + 0x30) = unaff_r4;
    return 0;
  }
  **(undefined4 **)(unaff_r7 + 0x30) = 0;
  return 0x22;
}

