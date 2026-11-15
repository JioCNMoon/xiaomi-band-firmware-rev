/* popup_box @ 0xc5f534c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 popup_box(void)

{
  int iVar1;
  
  iVar1 = func_0x0c31badc();
  if (iVar1 < 0) {
    func_0x0c12a864(uRam0c5f5394,iVar1);
    func_0x0c5ed2f0(uRam0c5f5398,iVar1);
  }
  else {
    func_0x0c12a864(_DAT_0c5f538c,iVar1);
    func_0x0c5ed2f0(uRam0c5f5390,iVar1);
  }
  return 1;
}

