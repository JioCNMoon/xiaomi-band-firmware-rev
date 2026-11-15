/* pay_code @ 0xc3336f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 pay_code(void)

{
  uint uVar1;
  code *in_r3;
  
  uVar1 = (*in_r3)();
  if (uVar1 < 0x1000) {
    func_0x0c130d74(1,_DAT_0c33373c,_DAT_0c333728,_DAT_0c333740);
    return 1;
  }
  func_0x0c130d74(1,uRam0c333744,_DAT_0c333728,_DAT_0c333740);
  return 0;
}

