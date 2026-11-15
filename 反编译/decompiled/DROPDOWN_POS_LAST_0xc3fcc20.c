/* DROPDOWN_POS_LAST @ 0xc3fcc20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DROPDOWN_POS_LAST(void)

{
  int *piVar1;
  undefined4 in_r3;
  
  func_0x0c130d74(6,_DAT_0c3fcc60,_DAT_0c3fcc5c,_DAT_0c3fcc58,in_r3);
  if (*piRam0c3fcc64 != 0) {
    func_0x0c9b2d10(*piRam0c3fcc64,1);
  }
  piVar1 = piRam0c3fcc68;
  func_0x0c130d74(6,uRam0c3fcc70,_DAT_0c3fcc5c,uRam0c3fcc6c,in_r3);
  if (*piVar1 != 0) {
    func_0x0c4c8c5c();
    *piVar1 = 0;
  }
  return;
}

