/* public @ 0xc5557f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 public(void)

{
  int *piVar1;
  undefined4 in_r3;
  
  piVar1 = piRam0c555828;
  if (*piRam0c555828 != 0) {
    func_0x0c4c7afc();
    *piVar1 = 0;
    return 0;
  }
  func_0x0c130d74(6,uRam0c555834,uRam0c555830,uRam0c55582c,in_r3,_DAT_0c5558e0);
  return 0xffffffff;
}

