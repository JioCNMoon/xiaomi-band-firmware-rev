/* update_list @ 0xc5f52e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 update_list(void)

{
  int iVar1;
  
  iVar1 = func_0x0c31badc();
  if (iVar1 < 0) {
    func_0x0c12a864(uRam0c5f532c,iVar1);
    func_0x0c5ed2f0(uRam0c5f5330,iVar1);
  }
  else {
    func_0x0c12a864(_DAT_0c5f5324,iVar1);
    func_0x0c5ed2f0(uRam0c5f5328,iVar1);
  }
  return 1;
}

