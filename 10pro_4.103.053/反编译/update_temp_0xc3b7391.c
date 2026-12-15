// update_temp @ 0xc3b7391  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * update_temp(undefined4 *param_1)

{
  *param_1 = _LAB_0c3b73a8;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  return param_1;
}


