// tile_active @ 0xc41b53d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * tile_active(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[8];
  *param_1 = _LAB_0c41b568;
  if (piVar1 == param_1 + 4) {
    (**(code **)(*piVar1 + 0x10))();
    return param_1;
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))();
  }
  return param_1;
}


