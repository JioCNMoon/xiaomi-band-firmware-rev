/* lvx_anim_add_exec_func @ 0xc81892c */

void lvx_anim_add_exec_func(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  int unaff_r4;
  int *unaff_r5;
  
  iVar1 = unaff_r4 + -7;
  while (iVar1 != 0) {
    param_3 = *param_4;
    *param_4 = param_3 + -1;
    iVar1 = 0;
  }
  if (param_3 != 0) {
    return;
  }
  (**(code **)(*unaff_r5 + 8))();
  func_0x0c15cab4();
  return;
}

