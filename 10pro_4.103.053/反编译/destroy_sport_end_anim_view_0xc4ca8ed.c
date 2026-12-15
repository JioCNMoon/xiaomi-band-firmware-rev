// destroy_sport_end_anim_view @ 0xc4ca8ed  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * destroy_sport_end_anim_view(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[99];
  iVar2 = _LAB_0c4ca93c + 0x68;
  piVar3 = param_1 + -2;
  param_1[-2] = _LAB_0c4ca93c;
  *param_1 = iVar2;
  param_1[99] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = (int *)param_1[0x62];
  param_1[0x62] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  func_0x0c4c8920(piVar3);
  func_0x0c9c1eac(piVar3,0x198);
  return piVar3;
}


