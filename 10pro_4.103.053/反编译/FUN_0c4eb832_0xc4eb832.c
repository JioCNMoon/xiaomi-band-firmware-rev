// FUN_0c4eb832 @ 0xc4eb832  (thumb)

void FUN_0c4eb832(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  uint *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  *(undefined4 *)(param_1 + 0xc) = param_3;
  if ((int)((uint)*(byte *)(param_1 + 0x48) << 0x1f) < 0) {
    FUN_0c9c1eac(*(undefined4 *)(param_1 + 0x50),*(uint *)(param_1 + 0x48) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x3c) << 0x1f) < 0) {
    FUN_0c9c1eac(*(undefined4 *)(param_1 + 0x44),*(uint *)(param_1 + 0x3c) & 0xfffffffe);
  }
  piVar3 = *(int **)(param_1 + 0x38);
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)(*piVar3 + 8))(piVar3);
    FUN_0c9c1c5c(piVar3);
  }
  puVar8 = *(undefined4 **)(param_1 + 0x28);
  if (puVar8 != (undefined4 *)0x0) {
    puVar7 = *(undefined4 **)(param_1 + 0x2c);
    if (puVar8 != puVar7) {
      do {
        puVar7 = puVar7 + -1;
        piVar3 = (int *)*puVar7;
        *puVar7 = 0;
        if (piVar3 != (int *)0x0) {
          iVar2 = *piVar3;
          while (iVar2 != 0) {
            if (piVar3[2] == iVar2) {
              *(undefined4 *)(iVar2 + 4) = 0;
              break;
            }
            iVar2 = *(int *)(iVar2 + 8);
            FUN_0ca57f88();
            *piVar3 = iVar2;
          }
          if (piVar3[4] != 0) {
            FUN_0c9c1eac(piVar3[4],1);
          }
          FUN_0c9c1eac(piVar3,0x14);
        }
      } while (puVar8 != puVar7);
      puVar7 = *(undefined4 **)(param_1 + 0x28);
    }
    *(undefined4 **)(param_1 + 0x2c) = puVar8;
    FUN_0c9c1eac(puVar7,*(int *)(param_1 + 0x30) - (int)puVar7);
  }
  puVar5 = *(uint **)(param_1 + 0x1c);
  if (puVar5 != (uint *)0x0) {
    puVar4 = *(uint **)(param_1 + 0x20);
    if (puVar5 != puVar4) {
      do {
        while (puVar1 = puVar4 + -3, -1 < (int)((uint)(byte)*puVar1 << 0x1f)) {
          puVar4 = puVar1;
          if (puVar5 == puVar1) goto LAB_0c4eb8e6;
        }
        FUN_0c9c1eac(puVar4[-1],*puVar1 & 0xfffffffe);
        puVar4 = puVar1;
      } while (puVar5 != puVar1);
LAB_0c4eb8e6:
      puVar4 = *(uint **)(param_1 + 0x1c);
    }
    *(uint **)(param_1 + 0x20) = puVar5;
    FUN_0c9c1eac(puVar4,*(int *)(param_1 + 0x24) - (int)puVar4);
  }
  piVar3 = *(int **)(param_1 + 0x14);
  if (piVar3 == (int *)0x0) {
    return;
  }
  if (*piVar3 != 0) {
    FUN_0c4ec060();
  }
  if (piVar3[1] != 0) {
    FUN_0c4ec060();
  }
  piVar6 = (int *)piVar3[8];
  if ((piVar6 != (int *)0x0) && (iVar2 = piVar6[1], piVar6[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)(*piVar6 + 8))(piVar6);
    FUN_0c9c1c5c(piVar6);
  }
  if ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0) {
    FUN_0c9c1eac(piVar3[6],piVar3[4] & 0xfffffffe);
  }
  FUN_0c9c1e9c(piVar3,0x24);
  return;
}


