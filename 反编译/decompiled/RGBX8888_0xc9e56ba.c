/* RGBX8888 @ 0xc9e56ba */

/* WARNING: Instruction at (ram,0x0c9e56bc) overlaps instruction at (ram,0x0c9e56ba)
    */

undefined4 RGBX8888(void)

{
  int in_r3;
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int iVar1;
  int in_r12;
  undefined4 in_cr14;
  
  coprocessor_loadlong(7,in_cr14,in_r12 + 0x3a8);
  if (((in_r3 == 4) || (unaff_r6 == 0)) || (unaff_r5 < 1)) {
    iVar1 = 0;
  }
  else {
    iVar1 = func_0x0c139090();
    if (iVar1 == 0) {
      return 0xfffffffd;
    }
    func_0x0ca01274();
  }
  *(undefined4 *)(unaff_r7 + 4) = unaff_r4;
  *(int *)(unaff_r7 + 8) = iVar1;
  *(int *)(unaff_r7 + 0xc) = unaff_r5;
  func_0x0c9e4b88();
  return 0;
}

