// vm_command_charging_blocked_7 @ 0xc53f720  (thumb)

void vm_command_charging_blocked_7(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  
  puVar8 = *(undefined4 **)(param_1 + 0x90);
  if (puVar8 == (undefined4 *)0x0) {
    puVar5 = *(undefined4 **)(param_1 + 0x78);
    puVar8 = *(undefined4 **)(param_1 + 0x7c);
    if (puVar8 == puVar5) {
      *(undefined4 *)(param_1 + 0x88) = 0;
      goto LAB_0c53f794;
    }
LAB_0c53f7fe:
    uVar4 = *(uint *)(param_1 + 0x84);
    uVar3 = *(int *)(param_1 + 0x88) + uVar4;
    piVar9 = (int *)(puVar5[uVar3 / 0xaa] + (uVar3 % 0xaa) * 0x18);
    piVar6 = (int *)(puVar5[uVar4 / 0xaa] + (uVar4 % 0xaa) * 0x18);
    piVar10 = puVar5 + uVar4 / 0xaa;
    if (piVar6 != piVar9) {
LAB_0c53f844:
      piVar2 = (int *)piVar6[4];
      if (piVar2 == piVar6) goto LAB_0c53f8b4;
LAB_0c53f84a:
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x14))();
      }
      do {
        piVar6 = piVar6 + 6;
        if ((int)piVar6 - *piVar10 != 0xff0) {
          if (piVar9 != piVar6) goto LAB_0c53f844;
LAB_0c53f864:
          puVar5 = *(undefined4 **)(param_1 + 0x78);
          puVar8 = *(undefined4 **)(param_1 + 0x7c);
          break;
        }
        piVar6 = (int *)piVar10[1];
        piVar10 = piVar10 + 1;
        if (piVar9 == piVar6) goto LAB_0c53f864;
        piVar2 = (int *)piVar6[4];
        if (piVar2 != piVar6) goto LAB_0c53f84a;
LAB_0c53f8b4:
        (**(code **)(*piVar6 + 0x10))(piVar6);
      } while( true );
    }
    *(undefined4 *)(param_1 + 0x88) = 0;
    uVar3 = (int)puVar8 - (int)puVar5;
    while (8 < uVar3) {
      FUN_0c9c1eac(*puVar5,0xff0);
      puVar8 = *(undefined4 **)(param_1 + 0x7c);
      puVar5 = (undefined4 *)(*(int *)(param_1 + 0x78) + 4);
      *(undefined4 **)(param_1 + 0x78) = puVar5;
      uVar3 = (int)puVar8 - (int)puVar5;
    }
  }
  else {
    piVar6 = (int *)*puVar8;
    if (piVar6 != (int *)0x0) {
      if (*piVar6 != 0) {
        FUN_0c53f914();
      }
      if (piVar6[1] != 0) {
        FUN_0c53f914();
      }
      FUN_0c9c1eac(piVar6,0x18);
    }
    piVar6 = (int *)puVar8[1];
    if (piVar6 != (int *)0x0) {
      if (*piVar6 != 0) {
        FUN_0c53f914();
      }
      if (piVar6[1] != 0) {
        FUN_0c53f914();
      }
      FUN_0c9c1eac(piVar6,0x18);
    }
    FUN_0c9c1eac(puVar8,0x18);
    puVar5 = *(undefined4 **)(param_1 + 0x78);
    puVar8 = *(undefined4 **)(param_1 + 0x7c);
    if (puVar5 != puVar8) goto LAB_0c53f7fe;
    uVar3 = 0;
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  if ((int)uVar3 >> 2 == 1) {
    *(undefined4 *)(param_1 + 0x84) = 0x55;
  }
  else if ((int)uVar3 >> 2 == 2) {
    *(undefined4 *)(param_1 + 0x84) = 0xaa;
  }
LAB_0c53f794:
  if (puVar5 == puVar8) goto LAB_0c53f7b6;
  do {
    puVar7 = puVar5 + 1;
    FUN_0c9c1eac(*puVar5,0xff0);
    puVar5 = puVar7;
  } while (puVar7 != puVar8);
  puVar5 = *(undefined4 **)(param_1 + 0x78);
  puVar8 = *(undefined4 **)(param_1 + 0x7c);
  if (puVar5 != puVar8) {
    do {
      puVar8 = puVar8 + -1;
      *(undefined4 **)(param_1 + 0x7c) = puVar8;
LAB_0c53f7b6:
    } while (puVar5 != puVar8);
  }
  iVar1 = *(int *)(param_1 + 0x74);
  if (iVar1 != 0) {
    FUN_0c9c1eac(iVar1,*(int *)(param_1 + 0x80) - iVar1);
  }
  FUN_0c9b1a84(param_1 + 0x5c);
  FUN_0c9c1e4c(param_1 + 0x40);
  FUN_0c9c1e4c(param_1 + 0x24);
  piVar6 = *(int **)(param_1 + 0x10);
  if (piVar6 == (int *)0x0) {
    return;
  }
  piVar9 = piVar6 + 2;
  if (*piVar9 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar6 + 0x10))();
    return;
  }
  iVar1 = *piVar9;
  *piVar9 = iVar1 + -1;
  if (iVar1 != 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar6 + 0x10))();
  return;
}


