// lvx_anim_alpha_scale_in @ 0xc818cf0  (thumb)

undefined4 * lvx_anim_alpha_scale_in(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[8];
  *param_1 = 0x2cda7e8c;
  if (piVar1 != param_1 + 4) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))();
    }
    FUN_0c688864(param_1,0x28);
    return param_1;
  }
  (**(code **)(*piVar1 + 0x10))();
  FUN_0c688864(param_1,0x28);
  return param_1;
}


