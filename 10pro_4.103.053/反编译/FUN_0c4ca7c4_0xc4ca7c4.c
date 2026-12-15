// FUN_0c4ca7c4 @ 0xc4ca7c4  (thumb)

undefined4 * FUN_0c4ca7c4(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[0x65];
  *param_1 = 0x2cdb3f08;
  param_1[2] = 0x2cdb3f70;
  param_1[0x65] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = (int *)param_1[100];
  param_1[100] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  FUN_0c4c8920(param_1);
  return param_1;
}


