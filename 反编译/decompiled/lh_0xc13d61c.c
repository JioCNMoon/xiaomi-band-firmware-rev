/* lh @ 0xc13d61c */

int lh(void)

{
  undefined4 uVar1;
  int *piVar2;
  int unaff_r4;
  int unaff_r7;
  char in_NG;
  char in_OV;
  
  if (in_NG == in_OV) {
    uVar1 = *(undefined4 *)(unaff_r7 + 4);
    **(undefined4 **)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x14);
    func_0x0c0f97f0(uVar1);
    return unaff_r4;
  }
  func_0x0c0f97f0(*(undefined4 *)(unaff_r7 + 4));
  piVar2 = (int *)func_0x0c124610();
  *piVar2 = -unaff_r4;
  return -1;
}

