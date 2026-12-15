// destroy_sport_end_anim_view @ 0xc4ca8ec  (thumb)

undefined4 * destroy_sport_end_anim_view(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = (int *)param_1[99];
  puVar2 = param_1 + -2;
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
  FUN_0c4c8920(puVar2);
  FUN_0c9c1eac(puVar2,0x198);
  return puVar2;
}


