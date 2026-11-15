/* abs_measure @ 0xc5f2a38 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 abs_measure(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 in_r3;
  undefined4 unaff_r4;
  int unaff_r7;
  
  uVar1 = _DAT_0c5f2a80;
  *(undefined1 *)(unaff_r7 + 4) = in_r3;
  *(char *)(unaff_r7 + 8) = (char)unaff_r4;
  iVar2 = func_0x0c110aec(uVar1);
  if (iVar2 < 0) {
    func_0x0c5ed2f0(uRam0c5f2a88);
    return unaff_r4;
  }
  iVar3 = func_0x0c1101f8(iVar2,0xe08,unaff_r7 + 4);
  if (iVar3 < 0) {
    func_0x0c124610();
  }
  func_0x0c5ed2f0(uRam0c5f2a84);
  func_0x0c0f9e9c(iVar2);
  return 1;
}

