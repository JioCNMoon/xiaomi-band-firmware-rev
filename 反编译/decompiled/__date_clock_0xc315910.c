/* __date_clock @ 0xc315910 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __date_clock(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  char in_NG;
  char in_OV;
  
  if (in_NG == in_OV) {
    return 0;
  }
  func_0x0c124610(param_1,param_2,_DAT_0c316114);
  func_0x0c130d74(3,uRam0c31595c,uRam0c315958,0x2fe);
  piVar1 = (int *)func_0x0c124610();
  return -*piVar1;
}

