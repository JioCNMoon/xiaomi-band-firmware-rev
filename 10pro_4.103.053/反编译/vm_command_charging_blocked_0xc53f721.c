// vm_command_charging_blocked @ 0xc53f721  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void vm_command_charging_blocked(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  
  puVar9 = *(undefined4 **)(param_1 + 0x90);
  if (puVar9 == (undefined4 *)0x0) {
    puVar6 = *(undefined4 **)(param_1 + 0x78);
    puVar9 = *(undefined4 **)(param_1 + 0x7c);
    if (puVar9 == puVar6) {
      *(undefined4 *)(param_1 + 0x88) = 0;
      goto LAB_0c53f794;
    }
LAB_0c53f7fe:
    uVar5 = *(uint *)(param_1 + 0x84);
    uVar3 = *(int *)(param_1 + 0x88) + uVar5;
    uVar11 = (uint)((ulonglong)_DAT_0c53f8c8 * (ulonglong)uVar5 >> 0x27);
    uVar4 = (uint)((ulonglong)_DAT_0c53f8c8 * (ulonglong)uVar3 >> 0x27);
    piVar10 = (int *)(puVar6[uVar4] + (uVar3 + uVar4 * -0xaa) * 0x18);
    piVar7 = (int *)(puVar6[uVar11] + (uVar5 + uVar11 * -0xaa) * 0x18);
    piVar12 = puVar6 + uVar11;
    if (piVar7 != piVar10) {
LAB_0c53f844:
      piVar2 = (int *)piVar7[4];
      if (piVar2 == piVar7) goto LAB_0c53f8b4;
LAB_0c53f84a:
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x14))();
      }
      do {
        piVar7 = piVar7 + 6;
        if ((int)piVar7 - *piVar12 != 0xff0) {
          if (piVar10 != piVar7) goto LAB_0c53f844;
LAB_0c53f864:
          puVar6 = *(undefined4 **)(param_1 + 0x78);
          puVar9 = *(undefined4 **)(param_1 + 0x7c);
          break;
        }
        piVar7 = (int *)piVar12[1];
        piVar12 = piVar12 + 1;
        if (piVar10 == piVar7) goto LAB_0c53f864;
        piVar2 = (int *)piVar7[4];
        if (piVar2 != piVar7) goto LAB_0c53f84a;
LAB_0c53f8b4:
        (**(code **)(*piVar7 + 0x10))(piVar7);
      } while( true );
    }
    *(undefined4 *)(param_1 + 0x88) = 0;
    uVar4 = (int)puVar9 - (int)puVar6;
    while (8 < uVar4) {
      func_0x0c9c1eac(*puVar6,0xff0);
      puVar9 = *(undefined4 **)(param_1 + 0x7c);
      puVar6 = (undefined4 *)(*(int *)(param_1 + 0x78) + 4);
      *(undefined4 **)(param_1 + 0x78) = puVar6;
      uVar4 = (int)puVar9 - (int)puVar6;
    }
  }
  else {
    piVar7 = (int *)*puVar9;
    if (piVar7 != (int *)0x0) {
      if (*piVar7 != 0) {
        func_0x0c53f914();
      }
      if (piVar7[1] != 0) {
        func_0x0c53f914();
      }
      func_0x0c9c1eac(piVar7,0x18);
    }
    piVar7 = (int *)puVar9[1];
    if (piVar7 != (int *)0x0) {
      if (*piVar7 != 0) {
        func_0x0c53f914();
      }
      if (piVar7[1] != 0) {
        func_0x0c53f914();
      }
      func_0x0c9c1eac(piVar7,0x18);
    }
    func_0x0c9c1eac(puVar9,0x18);
    puVar6 = *(undefined4 **)(param_1 + 0x78);
    puVar9 = *(undefined4 **)(param_1 + 0x7c);
    if (puVar6 != puVar9) goto LAB_0c53f7fe;
    uVar4 = 0;
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  if ((int)uVar4 >> 2 == 1) {
    *(undefined4 *)(param_1 + 0x84) = 0x55;
  }
  else if ((int)uVar4 >> 2 == 2) {
    *(undefined4 *)(param_1 + 0x84) = 0xaa;
  }
LAB_0c53f794:
  if (puVar6 == puVar9) goto LAB_0c53f7b6;
  do {
    puVar8 = puVar6 + 1;
    func_0x0c9c1eac(*puVar6,0xff0);
    puVar6 = puVar8;
  } while (puVar8 != puVar9);
  puVar6 = *(undefined4 **)(param_1 + 0x78);
  puVar9 = *(undefined4 **)(param_1 + 0x7c);
  if (puVar6 != puVar9) {
    do {
      puVar9 = puVar9 + -1;
      *(undefined4 **)(param_1 + 0x7c) = puVar9;
LAB_0c53f7b6:
    } while (puVar6 != puVar9);
  }
  iVar1 = *(int *)(param_1 + 0x74);
  if (iVar1 != 0) {
    func_0x0c9c1eac(iVar1,*(int *)(param_1 + 0x80) - iVar1);
  }
  func_0x0c9b1a84(param_1 + 0x5c);
  func_0x0c9c1e4c(param_1 + 0x40);
  func_0x0c9c1e4c(param_1 + 0x24);
  piVar7 = *(int **)(param_1 + 0x10);
  if (piVar7 == (int *)0x0) {
    return;
  }
  piVar10 = piVar7 + 2;
  if (*piVar10 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar7 + 0x10))();
    return;
  }
  iVar1 = *piVar10;
  *piVar10 = iVar1 + -1;
  if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar7 + 0x10))();
    return;
  }
  return;
}


