/* spaceBetween @ 0xc8c5420 */

void spaceBetween(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int iVar3;
  
  iVar1 = func_0x0c6896b8();
  *(int *)(unaff_r4 + 0x1c) = iVar1;
  *(int *)(unaff_r4 + 0x20) = iVar1;
  *(int *)(unaff_r4 + 0x24) = unaff_r6 + iVar1;
  func_0x0ca01274();
  *(int *)(unaff_r4 + 0x20) = unaff_r6 + iVar1;
  *(undefined4 *)(unaff_r4 + 0x30) = 0;
  iVar3 = *(int *)(unaff_r5 + 0x28);
  iVar1 = *(int *)(unaff_r5 + 0x2c) - iVar3;
  *(undefined4 *)(unaff_r4 + 0x28) = 0;
  *(undefined4 *)(unaff_r4 + 0x2c) = 0;
  if (iVar1 != 0) {
    if (iVar1 < 0) {
      iVar1 = func_0x0c12bd0c();
      iVar3 = *(int *)(iVar1 + -0xcc);
      if (iVar3 != 0) {
        *(int *)(iVar1 + -200) = iVar3;
        func_0x0c6888b8(iVar3,*(int *)(iVar1 + -0xc4) - iVar3);
      }
      iVar3 = *(int *)(iVar1 + -0xd8);
      if (iVar3 != 0) {
        *(int *)(iVar1 + -0xd4) = iVar3;
        func_0x0c6888b8(iVar3,*(int *)(iVar1 + -0xd0) - iVar3);
      }
      return;
    }
    iVar2 = func_0x0c6896b8(iVar1);
    *(int *)(unaff_r4 + 0x28) = iVar2;
    *(int *)(unaff_r4 + 0x2c) = iVar2;
    *(int *)(unaff_r4 + 0x30) = iVar1 + iVar2;
    func_0x0ca01274(iVar2,iVar3,iVar1);
    *(int *)(unaff_r4 + 0x2c) = iVar1 + iVar2;
  }
  return;
}

