/* Fz @ 0xc141ef8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Fz(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  byte unaff_r5;
  
  puVar2 = _DAT_0c141f44;
  if (param_1 < 0) {
    param_4 = 0;
    param_3 = 0;
    param_1 = 0;
  }
  _DAT_0c141f44[1] = param_1;
  puVar2[2] = param_4;
  *puVar2 = param_3;
  func_0x0c141e6c(0);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)unaff_r5);
  }
  if (*pcRam0c141f48 != '\0') {
    func_0x0c0ee8d0();
  }
  return 0;
}

