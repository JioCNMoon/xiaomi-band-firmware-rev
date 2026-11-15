/* Female @ 0xc3261e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Female(void)

{
  int iVar1;
  int unaff_r7;
  undefined4 in_cr14;
  
  coprocessor_storelong(7,in_cr14,unaff_r7 + 0x218);
  func_0x0c130d74(6,_DAT_0c326234,_DAT_0c326230,_DAT_0c326224);
  iVar1 = func_0x0c111ef0(uRam0c326228);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = func_0x0c11063c(uRam0c326228,0x1ff);
  if (iVar1 != 0) {
    func_0x0c130d74(3,uRam0c32622c,_DAT_0c326230,uRam0c326228);
    return 0;
  }
  func_0x0c130d74(6,_DAT_0c326234,_DAT_0c326230,uRam0c326228);
  return 0;
}

