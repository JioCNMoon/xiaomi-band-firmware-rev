// on_confirm_destroy_2 @ 0xc3d64e4  (thumb)

undefined4 * on_confirm_destroy_2(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = 0x2cda6cb8;
  if (param_1[0xc] != 0) {
    func_0x0c597748();
    param_1[0xc] = 0;
  }
  if ((int)((uint)*(byte *)(param_1 + 7) << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[9],param_1[7] & 0xfffffffe);
  }
  piVar1 = (int *)param_1[6];
  param_1[6] = 0;
  if (piVar1 != (int *)0x0) {
    if (*(code **)(*piVar1 + 4) != (code *)0xc3d62b1) {
      (**(code **)(*piVar1 + 4))();
      FUN_0c3d5b5c(param_1);
      return param_1;
    }
    *piVar1 = 0x2cda6ce4;
    func_0x0c596dd8(piVar1 + 6);
    FUN_0c3d5a1c(piVar1 + 1);
    FUN_0c9c1eac(piVar1,0x24);
  }
  FUN_0c3d5b5c(param_1);
  return param_1;
}


