// FUN_0c839e18 @ 0xc839e18  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c839e18(int param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)FUN_0c689664(0x28);
  if (puVar2 != (undefined4 *)0x0) {
    iVar3 = *(int *)(param_1 + 0xc);
    puVar2[2] = *(undefined4 *)(param_1 + 8);
    puVar2[3] = iVar3;
    *puVar2 = 0x2cda913c;
    if (iVar3 != 0) {
      piVar4 = (int *)(iVar3 + 4);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
    }
    piVar4 = *(int **)(param_1 + 0x20);
    if (piVar4 != (int *)0x0) {
      if (piVar4 == (int *)(param_1 + 0x10)) {
        puVar2[8] = puVar2 + 4;
        if (*(code **)(*piVar4 + 0xc) != _FUN_0c839e98) {
          (**(code **)(*piVar4 + 0xc))();
          return puVar2;
        }
        puVar2[4] = 0x2cda9118;
        return puVar2;
      }
      if (*(code **)(*piVar4 + 8) == (code *)&UNK_0c8fa1ad) {
        piVar4 = (int *)FUN_0c689664(8);
        if (piVar4 != (int *)0x0) {
          *piVar4 = 0x2cda9118;
        }
      }
      else {
        piVar4 = (int *)(**(code **)(*piVar4 + 8))();
      }
    }
    puVar2[8] = piVar4;
  }
  return puVar2;
}


