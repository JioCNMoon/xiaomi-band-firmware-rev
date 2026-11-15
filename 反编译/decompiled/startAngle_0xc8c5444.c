/* startAngle @ 0xc8c5444 */

void startAngle(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  int unaff_r4;
  int unaff_r5;
  char in_NG;
  char in_ZR;
  char in_OV;
  
  *(undefined4 *)(unaff_r4 + 0x28) = in_r3;
  *(undefined4 *)(unaff_r4 + 0x2c) = in_r3;
  if (in_ZR == '\0') {
    if (in_NG != in_OV) {
      iVar1 = func_0x0c12bd0c();
      iVar2 = *(int *)(iVar1 + -0xcc);
      if (iVar2 != 0) {
        *(int *)(iVar1 + -200) = iVar2;
        func_0x0c6888b8(iVar2,*(int *)(iVar1 + -0xc4) - iVar2);
      }
      iVar2 = *(int *)(iVar1 + -0xd8);
      if (iVar2 != 0) {
        *(int *)(iVar1 + -0xd4) = iVar2;
        func_0x0c6888b8(iVar2,*(int *)(iVar1 + -0xd0) - iVar2);
      }
      return;
    }
    iVar1 = func_0x0c6896b8();
    *(int *)(unaff_r4 + 0x28) = iVar1;
    *(int *)(unaff_r4 + 0x2c) = iVar1;
    *(int *)(unaff_r4 + 0x30) = unaff_r5 + iVar1;
    func_0x0ca01274();
    *(int *)(unaff_r4 + 0x2c) = unaff_r5 + iVar1;
  }
  return;
}

