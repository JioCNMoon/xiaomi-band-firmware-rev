// FUN_0c40d370 @ 0xc40d370  (thumb)

undefined4 * FUN_0c40d370(int param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)FUN_0c9c1e5c(0x38);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  iVar3 = *(int *)(param_1 + 0xc);
  puVar2[2] = *(undefined4 *)(param_1 + 8);
  puVar2[3] = iVar3;
  *puVar2 = 0x2cdabc88;
  if (iVar3 != 0) {
    piVar4 = (int *)(iVar3 + 4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  iVar3 = *(int *)(param_1 + 0x14);
  puVar2[4] = *(undefined4 *)(param_1 + 0x10);
  puVar2[5] = iVar3;
  if (iVar3 != 0) {
    piVar4 = (int *)(iVar3 + 4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  piVar4 = *(int **)(param_1 + 0x28);
  if (piVar4 != (int *)0x0) {
    if (piVar4 == (int *)(param_1 + 0x18)) {
      puVar2[10] = puVar2 + 6;
      (**(code **)(*piVar4 + 0xc))();
      goto LAB_0c40d3cc;
    }
    piVar4 = (int *)(**(code **)(*piVar4 + 8))();
  }
  puVar2[10] = piVar4;
LAB_0c40d3cc:
  puVar2[0xc] = *(undefined4 *)(param_1 + 0x30);
  return puVar2;
}


