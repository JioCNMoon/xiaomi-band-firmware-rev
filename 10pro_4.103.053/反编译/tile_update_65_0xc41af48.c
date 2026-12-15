// tile_update_65 @ 0xc41af48  (thumb)

undefined4 * tile_update_65(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)FUN_0c9c1e5c(0x28);
  if (puVar1 != (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)(param_1 + 8);
    piVar2 = *(int **)(param_1 + 0x20);
    *puVar1 = 0x2cdac050;
    puVar1[2] = uVar3;
    if (piVar2 != (int *)0x0) {
      if (piVar2 == (int *)(param_1 + 0x10)) {
        puVar1[8] = puVar1 + 4;
        (**(code **)(*piVar2 + 0xc))();
        return puVar1;
      }
      piVar2 = (int *)(**(code **)(*piVar2 + 8))();
    }
    puVar1[8] = piVar2;
  }
  return puVar1;
}


