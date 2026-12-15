// render_sport_end_anim_view @ 0xc4ca940  (thumb)

undefined4 * render_sport_end_anim_view(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[99];
  param_1[-2] = 0x2cdb3f08;
  *param_1 = 0x2cdb3f70;
  param_1[99] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = (int *)param_1[0x62];
  param_1[0x62] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  FUN_0c4c8920(param_1 + -2);
  return param_1 + -2;
}


