/* draw_a_list @ 0xc5f4e90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 draw_a_list(void)

{
  char cVar1;
  undefined4 uVar2;
  int unaff_r7;
  char in_NG;
  char in_OV;
  
  uVar2 = _DAT_0c5f4ecc;
  if (in_NG == in_OV) {
    uVar2 = _DAT_0c5f4ed0;
  }
  func_0x0c12a864(uVar2);
  cVar1 = *(char *)(unaff_r7 + 4);
  func_0x0c130d74(0,uRam0c5f4ed4,cVar1);
  if (cVar1 != '6') {
    uVar2 = uRam0c5f4ed8;
    if (cVar1 != -0x77) {
      uVar2 = uRam0c5f4edc;
    }
    func_0x0c5ed2f0(uVar2);
    return 1;
  }
  func_0x0c5ed2f0(uRam0c5f4ee0);
  return 1;
}

