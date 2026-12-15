// FUN_0c4d3efc @ 0xc4d3efc  (thumb)

undefined4 * FUN_0c4d3efc(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[1];
  *param_1 = 0x2cdb44e8;
  param_1[1] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  return param_1;
}


