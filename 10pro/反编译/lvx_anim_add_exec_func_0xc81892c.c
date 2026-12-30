// lvx_anim_add_exec_func @ 0xc81892c  (thumb)

undefined4 * lvx_anim_add_exec_func(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[6];
  *param_1 = 0x2cda7eb0;
  if (piVar1 != param_1 + 2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))();
    }
    FUN_0c688864(param_1,0x20);
    return param_1;
  }
  (**(code **)(*piVar1 + 0x10))();
  FUN_0c688864(param_1,0x20);
  return param_1;
}


