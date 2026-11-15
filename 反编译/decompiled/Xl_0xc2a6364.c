/* Xl @ 0xc2a6364 */

undefined4 Xl(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  
  iVar2 = func_0x0c110578();
  *(int *)(unaff_r4 + 4) = iVar2;
  if (iVar2 != 0) {
    func_0x0c110578();
    uVar1 = uRam0c2a63b4;
    *(undefined4 *)(unaff_r4 + 0x14) = uRam0c2a63b0;
    *(undefined4 *)(unaff_r4 + 0x18) = uVar1;
    *(int *)(unaff_r4 + 0xc) = unaff_r6 + 1;
    return unaff_r5;
  }
  func_0x0c0f9e9c();
  return 0x51;
}

