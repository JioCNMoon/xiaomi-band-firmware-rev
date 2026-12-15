// FUN_0c4d4320 @ 0xc4d4320  (thumb)

undefined4 * FUN_0c4d4320(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[6];
  *param_1 = 0x2cdb44fc;
  if (piVar1 != param_1 + 2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))();
    }
    FUN_0c9c1eac(param_1,0x20);
    return param_1;
  }
  (**(code **)(*piVar1 + 0x10))();
  FUN_0c9c1eac(param_1,0x20);
  return param_1;
}


