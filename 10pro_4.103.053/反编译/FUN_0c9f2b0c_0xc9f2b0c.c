// FUN_0c9f2b0c @ 0xc9f2b0c  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c9f2b0c(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint *puVar6;
  uint *puVar7;
  bool bVar8;
  
  puVar7 = (uint *)(param_1 + 4);
  uVar3 = *(uint *)(iRam200b8060 + 0x34);
  uVar2 = *puVar7;
  uVar1 = param_1;
  while( true ) {
    bVar8 = uVar2 == 0x7fffffff;
    if (bVar8) {
      bVar8 = (bool)hasExclusiveAccess(puVar7);
      if (bVar8) {
        *puVar7 = uVar3;
      }
      uVar1 = (uint)!bVar8;
      bVar8 = uVar1 == 0;
    }
    if ((bVar8) || (uVar1 = FUN_0ca67ca8(puVar7), -1 < (int)uVar1)) break;
    if ((uVar1 != 0xfffffffc) && (uVar1 != 0xffffff83)) {
      return uVar1;
    }
    uVar3 = *(uint *)(iRam200b8060 + 0x34);
    uVar2 = *puVar7;
  }
  piVar5 = *(int **)(param_1 + 0x14);
  piVar4 = (int *)(param_2 | *(uint *)(param_1 + 0x1c));
  if (piVar5 == (int *)0x0) {
    *(int **)(param_1 + 0x1c) = piVar4;
  }
  else {
    *(int **)(param_1 + 0x1c) = piVar4;
    for (; (int *)(param_1 + 0x14) != piVar5; piVar5 = (int *)*piVar5) {
      puVar6 = (uint *)(piVar5 + 2);
      bVar8 = *puVar6 == 0x7fffffff;
      if (bVar8) {
        bVar8 = (bool)hasExclusiveAccess(puVar6);
        if (bVar8) {
          *puVar6 = *(uint *)(iRam200b8060 + 0x34);
        }
        piVar4 = (int *)(uint)!bVar8;
        bVar8 = piVar4 == (int *)0x0;
      }
      while ((!bVar8 && (uVar1 = FUN_0ca67ca8(puVar6), piVar4 = (int *)uVar1, (int)uVar1 < 0))) {
        if ((uVar1 != 0xfffffffc) && (piVar4 = (int *)(uVar1 + 0x7d), piVar4 != (int *)0x0))
        goto LAB_0c9f2bae;
        piVar4 = (int *)0x7fffffff;
        uVar3 = *puVar6;
        if (uVar3 == 0x7fffffff) {
          bVar8 = (bool)hasExclusiveAccess(puVar6);
          uVar1 = 1;
          if (bVar8) {
            uVar1 = 0;
            *puVar6 = *(uint *)(iRam200b8060 + 0x34);
          }
        }
        bVar8 = uVar3 == 0x7fffffff && uVar1 == 0;
      }
      uVar3 = piVar5[10];
      piVar5[10] = param_2 | uVar3;
      if ((param_2 | uVar3) != 0) {
        if (piVar5[0xc] == 0 && piVar5[0xd] == 0) {
          uVar1 = FUN_0c9f2aa4(piVar5);
        }
        else {
          piVar4 = piVar5;
          uVar1 = FUN_0ca6c144(1,piVar5 + 0x10,0xc9f2aa5,piVar5,piVar5[0xc],piVar5[0xd]);
        }
      }
      ExclusiveAccess(puVar6);
      bVar8 = *puVar6 != (*puVar6 & 0x7fffffff);
      if (!bVar8) {
        *puVar6 = 0x7fffffff;
        piVar4 = (int *)0x0;
      }
      if (bVar8 || piVar4 != (int *)0x0) {
        uVar1 = FUN_0ca67ffc(puVar6);
      }
LAB_0c9f2bae:
    }
  }
  ExclusiveAccess(puVar7);
  bVar8 = *puVar7 != (*puVar7 & 0x7fffffff);
  if (!bVar8) {
    *puVar7 = 0x7fffffff;
    uVar1 = 0;
  }
  if (bVar8 || uVar1 != 0) {
    FUN_0ca67ffc(puVar7);
  }
  return 0;
}


