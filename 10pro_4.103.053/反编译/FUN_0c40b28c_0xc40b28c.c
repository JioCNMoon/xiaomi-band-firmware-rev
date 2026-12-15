// FUN_0c40b28c @ 0xc40b28c  (thumb)

undefined4 * FUN_0c40b28c(int param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  puVar2 = (undefined4 *)FUN_0c9c1e5c(0x38);
  if (puVar2 != (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    iVar4 = *(int *)(param_1 + 0x10);
    puVar2[2] = *(undefined4 *)(param_1 + 8);
    puVar2[3] = uVar3;
    *puVar2 = 0x2cdabbc4;
    puVar2[4] = iVar4;
    if (iVar4 != 0) {
      piVar5 = (int *)(iVar4 + 4);
      do {
        ExclusiveAccess(piVar5);
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
    }
    iVar4 = *(int *)(param_1 + 0x18);
    puVar2[5] = *(undefined4 *)(param_1 + 0x14);
    puVar2[6] = iVar4;
    if (iVar4 != 0) {
      piVar5 = (int *)(iVar4 + 4);
      do {
        ExclusiveAccess(piVar5);
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
    }
    piVar5 = *(int **)(param_1 + 0x30);
    if (piVar5 != (int *)0x0) {
      if (piVar5 == (int *)(param_1 + 0x20)) {
        puVar2[0xc] = puVar2 + 8;
        (**(code **)(*piVar5 + 0xc))();
        return puVar2;
      }
      piVar5 = (int *)(**(code **)(*piVar5 + 8))();
    }
    puVar2[0xc] = piVar5;
  }
  return puVar2;
}


