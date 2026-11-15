/* xAxis @ 0xc3ff51c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 xAxis(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  
  func_0x0c130d74();
  uVar2 = _DAT_0c3ff560;
  if (unaff_r4 != 0) {
    uVar2 = _DAT_0c3ff564;
  }
  iVar1 = func_0x0c5f7b24(_DAT_0c3ff568,uVar2);
  if (iVar1 == 0) {
    return 1;
  }
  func_0x0c130d74(6,uRam0c3ff56c,uRam0c3ff55c,uRam0c3ff554);
  return 0;
}

