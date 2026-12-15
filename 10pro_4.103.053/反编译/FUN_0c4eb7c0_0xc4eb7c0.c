// FUN_0c4eb7c0 @ 0xc4eb7c0  (thumb)

undefined4 * FUN_0c4eb7c0(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[2];
  *param_1 = 0x2cdb4c40;
  param_1[2] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  return param_1;
}


