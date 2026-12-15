// tile_active_66 @ 0xc41b53c  (thumb)

undefined4 * tile_active_66(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[8];
  *param_1 = 0x2cdac050;
  if (piVar1 != param_1 + 4) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))();
    }
    return param_1;
  }
  (**(code **)(*piVar1 + 0x10))();
  return param_1;
}


