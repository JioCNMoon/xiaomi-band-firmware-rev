// FUN_0c4cab98 @ 0xc4cab98  (thumb)

undefined4 * FUN_0c4cab98(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[0x12];
  *param_1 = 0x2cdb3fac;
  param_1[2] = 0x2cdb3ffc;
  param_1[0xc] = 0;
  param_1[0x12] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  FUN_0c4d45c0(param_1);
  return param_1;
}


