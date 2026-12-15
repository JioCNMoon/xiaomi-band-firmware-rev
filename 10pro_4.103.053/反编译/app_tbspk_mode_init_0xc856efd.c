// app_tbspk_mode_init @ 0xc856efd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * app_tbspk_mode_init(undefined4 *param_1,int *param_2)

{
  int iVar1;
  
  if (param_2 == (int *)0x0) {
    func_0x0ca4ef40(3,0,_LAB_0c856f48,_LAB_0c856f44,_LAB_0c856f40,_LAB_0c856f3c);
  }
  else if ((*param_2 != 0) && (iVar1 = *(int *)(*param_2 + 8), iVar1 != 0)) {
    (**(code **)(iVar1 + 4))();
    return param_1;
  }
  *param_1 = 0;
  param_1[1] = 0;
  return param_1;
}


