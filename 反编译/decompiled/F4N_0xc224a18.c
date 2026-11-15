/* F4N @ 0xc224a18 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 F4N(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  
  uVar1 = _DAT_0c224a64;
  *(int *)(unaff_r7 + 4) = unaff_r7 + 8;
  iVar2 = func_0x0c130a48(unaff_r7 + 4,uVar1);
  if (iVar2 != 0) {
    func_0x0c12a910();
    iVar2 = func_0x0c130a48(unaff_r7 + 4,_DAT_0c224a64);
    if (iVar2 != 0) {
      func_0x0c12a910(unaff_r4 + 10,10,uRam0c224a68,iVar2);
      return unaff_r5;
    }
  }
  return 0xfffffffe;
}

