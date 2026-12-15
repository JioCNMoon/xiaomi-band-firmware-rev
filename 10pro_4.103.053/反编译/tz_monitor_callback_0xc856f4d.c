// tz_monitor_callback @ 0xc856f4d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * tz_monitor_callback(undefined4 *param_1,int *param_2)

{
  int iVar1;
  
  if (param_2 == (int *)0x0) {
    func_0x0ca4ef40(3,0,_DAT_0c856f98,_DAT_0c856f94,_DAT_0c856f90,_DAT_0c856f8c);
  }
  else if ((*param_2 != 0) && (iVar1 = *(int *)(*param_2 + 8), iVar1 != 0)) {
    (**(code **)(iVar1 + 8))();
    return param_1;
  }
  *param_1 = 0;
  param_1[1] = 0;
  return param_1;
}


