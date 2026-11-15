/* O8u @ 0xc13a6d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint O8u(void)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  int iVar3;
  int unaff_r6;
  int unaff_r7;
  char in_NG;
  char in_OV;
  undefined4 uStack00000000;
  
  if (in_NG == in_OV) {
    uStack00000000 = _DAT_0c13a71c;
    func_0x0c12a910(unaff_r7 + 0x6c,0x80,uRam0c13a720);
  }
  else {
    uStack00000000 = _DAT_0c13a71c;
    func_0x0c12a910(unaff_r7 + 0x6c,0x80,_DAT_0c13a728);
  }
  iVar3 = unaff_r7 + 0x6c;
  *(undefined1 *)(unaff_r7 + 0xec) = 0;
  iVar1 = func_0x0c111e44(iVar3);
  if (((iVar1 < 0) || ((*(uint *)(unaff_r7 + 8) & 0xf000) != 0x1000)) &&
     (uVar2 = func_0x0c0e61f4(iVar3,0x1a4), (int)uVar2 < 0)) {
    return uVar2;
  }
  iVar1 = func_0x0c130c9c();
  if (iVar1 == 0) {
    iVar1 = *(int *)(unaff_r4 + 0xdc);
    unaff_r6 = unaff_r4 + 0x78;
  }
  else {
    iVar1 = *(int *)(unaff_r4 + 0xdc);
  }
  if (iVar1 < 0) {
    uStack00000000 = uRam0c13a724;
    func_0x0c12a910(iVar3,0x80,_DAT_0c13a728,unaff_r6);
  }
  else {
    uStack00000000 = uRam0c13a724;
    func_0x0c12a910(iVar3,0x80,uRam0c13a720,unaff_r6);
  }
  *(undefined1 *)(unaff_r7 + 0xec) = 0;
  iVar1 = func_0x0c111e44(iVar3);
  if ((-1 < iVar1) && ((*(uint *)(unaff_r7 + 8) & 0xf000) == 0x1000)) {
    return 0;
  }
  uVar2 = func_0x0c0e61f4(iVar3,0x1a4);
  return uVar2 & (int)uVar2 >> 0x1f;
}

