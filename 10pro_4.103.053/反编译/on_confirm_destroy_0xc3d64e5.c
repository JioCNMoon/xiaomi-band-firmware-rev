// on_confirm_destroy @ 0xc3d64e5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * on_confirm_destroy(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = _DAT_0c3d6550;
  if (param_1[0xc] != 0) {
    func_0x0c597748();
    param_1[0xc] = 0;
  }
  if ((int)((uint)*(byte *)(param_1 + 7) << 0x1f) < 0) {
    func_0x0c9c1eac(param_1[9],param_1[7] & 0xfffffffe);
  }
  piVar1 = (int *)param_1[6];
  param_1[6] = 0;
  if (piVar1 != (int *)0x0) {
    if (*(code **)(*piVar1 + 4) != _DAT_0c3d6554) {
      (**(code **)(*piVar1 + 4))();
      func_0x0c3d5b5c(param_1);
      return param_1;
    }
    *piVar1 = _DAT_0c3d6558;
    func_0x0c596dd8(piVar1 + 6);
    func_0x0c3d5a1c(piVar1 + 1);
    func_0x0c9c1eac(piVar1,0x24);
  }
  func_0x0c3d5b5c(param_1);
  return param_1;
}


