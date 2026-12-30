// FUN_0c2d42a4 @ 0xc2d42a4  (thumb)

void FUN_0c2d42a4(int param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar7 = *(int *)(param_1 + 0x54) * 2;
  iVar8 = *(int *)(param_1 + 0x54) * 8;
  if ((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0x1c) != 0)) {
    (**(code **)(*(int *)(param_1 + 4) + 0x10))();
  }
  puVar1 = (undefined1 *)FUN_0c2d0944(param_1 + 4,iVar8);
  if ((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0x1c) != 0)) {
    (**(code **)(*(int *)(param_1 + 4) + 0x18))();
  }
  if (puVar1 != (undefined1 *)0x0) {
    puVar6 = puVar1 + iVar8;
    if ((((puVar1 < puVar6) && (*puVar1 = 0, puVar1 + 1 < puVar6)) &&
        (puVar1[1] = 0, puVar1 + 2 < puVar6)) && (puVar1[2] = 0, puVar1 + 3 < puVar6)) {
      puVar2 = puVar1 + iVar8 + -4;
      puVar6 = puVar1;
      do {
        puVar6[3] = 0;
        if (((puVar6 == puVar2) || (puVar6[4] = 0, puVar6 == puVar2)) ||
           (puVar6[5] = 0, puVar6 == puVar2)) break;
        puVar6[6] = 0;
        puVar6 = puVar6 + 4;
      } while (puVar6 != puVar1 + iVar8);
    }
    iVar8 = *(int *)(param_1 + 0x60);
    if (*(int *)(param_1 + 0x50) != 0) {
      uVar5 = 0;
      uVar3 = iVar7 - 1;
      do {
        while( true ) {
          *(undefined4 *)(iVar8 + 0x20) = 0;
          *(undefined4 *)(iVar8 + 0x24) = 0;
          uVar4 = *(uint *)(iVar8 + 4) & uVar3;
          iVar9 = *(int *)(puVar1 + uVar4 * 4);
          *(int *)(iVar8 + 0x20) = iVar9;
          if (iVar9 != 0) {
            *(int *)(iVar9 + 0x24) = iVar8;
          }
          *(int *)(puVar1 + uVar4 * 4) = iVar8;
          iVar8 = *(int *)(iVar8 + 0x18);
          if (*(uint *)(param_1 + 0x50) <= uVar5 + 1) goto LAB_0c2d43e8;
          *(undefined4 *)(iVar8 + 0x20) = 0;
          *(undefined4 *)(iVar8 + 0x24) = 0;
          uVar4 = *(uint *)(iVar8 + 4) & uVar3;
          iVar9 = *(int *)(puVar1 + uVar4 * 4);
          *(int *)(iVar8 + 0x20) = iVar9;
          if (iVar9 != 0) {
            *(int *)(iVar9 + 0x24) = iVar8;
          }
          *(int *)(puVar1 + uVar4 * 4) = iVar8;
          iVar8 = *(int *)(iVar8 + 0x18);
          if (*(uint *)(param_1 + 0x50) <= uVar5 + 2) goto LAB_0c2d43e8;
          *(undefined4 *)(iVar8 + 0x20) = 0;
          *(undefined4 *)(iVar8 + 0x24) = 0;
          uVar4 = *(uint *)(iVar8 + 4) & uVar3;
          iVar9 = *(int *)(puVar1 + uVar4 * 4);
          *(int *)(iVar8 + 0x20) = iVar9;
          if (iVar9 != 0) {
            *(int *)(iVar9 + 0x24) = iVar8;
          }
          *(int *)(puVar1 + uVar4 * 4) = iVar8;
          iVar8 = *(int *)(iVar8 + 0x18);
          if (*(uint *)(param_1 + 0x50) <= uVar5 + 3) goto LAB_0c2d43e8;
          *(undefined4 *)(iVar8 + 0x20) = 0;
          *(undefined4 *)(iVar8 + 0x24) = 0;
          uVar4 = *(uint *)(iVar8 + 4) & uVar3;
          iVar9 = *(int *)(puVar1 + uVar4 * 4);
          *(int *)(iVar8 + 0x20) = iVar9;
          if (iVar9 == 0) break;
          *(int *)(iVar9 + 0x24) = iVar8;
          *(int *)(puVar1 + uVar4 * 4) = iVar8;
          uVar5 = uVar5 + 4;
          iVar8 = *(int *)(iVar8 + 0x18);
          if (*(uint *)(param_1 + 0x50) <= uVar5) goto LAB_0c2d43e8;
        }
        *(int *)(puVar1 + uVar4 * 4) = iVar8;
        uVar5 = uVar5 + 4;
        iVar8 = *(int *)(iVar8 + 0x18);
      } while (uVar5 < *(uint *)(param_1 + 0x50));
    }
LAB_0c2d43e8:
    FUN_0c2d1f94(param_1 + 4,*(undefined4 *)(param_1 + 0x58));
    *(int *)(param_1 + 0x54) = iVar7;
    *(undefined1 **)(param_1 + 0x58) = puVar1;
  }
  return;
}


