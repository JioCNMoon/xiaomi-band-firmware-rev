/* yellow @ 0xc5f0f5c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 yellow(void)

{
  int iVar1;
  int unaff_r7;
  
  func_0x0c135d60(_DAT_0c5f0fa4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  iVar1 = func_0x0c229880();
  if (iVar1 != 0) {
    func_0x0c130d74(3,uRam0c5f0fac,iVar1);
  }
  func_0x0c135d60(10000);
  func_0x0c2296a4();
  func_0x0c5ed2f0(uRam0c5f0fa8,*(undefined4 *)(unaff_r7 + 4));
  return 1;
}

