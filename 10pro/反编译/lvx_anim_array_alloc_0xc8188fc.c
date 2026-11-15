// lvx_anim_array_alloc @ 0xc8188fc  (FUN_0c3a2658)

undefined4 * lvx_anim_array_alloc(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[6];
  *param_1 = 0x2cda7eb0;
  if (piVar1 != param_1 + 2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))();
    }
    return param_1;
  }
  (**(code **)(*piVar1 + 0x10))();
  return param_1;
}


