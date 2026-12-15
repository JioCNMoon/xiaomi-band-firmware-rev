// tile_update @ 0xc41af49  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * tile_update(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)func_0x0c9c1e5c(0x28);
  if (puVar1 != (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)(param_1 + 8);
    piVar2 = *(int **)(param_1 + 0x20);
    *puVar1 = _LAB_0c41af88;
    puVar1[2] = uVar3;
    uVar3 = 0;
    if (piVar2 != (int *)0x0) {
      if (piVar2 == (int *)(param_1 + 0x10)) {
        puVar1[8] = puVar1 + 4;
        (**(code **)(*piVar2 + 0xc))();
        return puVar1;
      }
      uVar3 = (**(code **)(*piVar2 + 8))();
    }
    puVar1[8] = uVar3;
  }
  return puVar1;
}


