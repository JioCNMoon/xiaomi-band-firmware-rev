// FUN_0c7fcea4 @ 0xc7fcea4  (thumb)

int * FUN_0c7fcea4(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  
  iVar1 = param_1[0x1c];
  if (param_1[0x1d] != iVar1) {
    uVar4 = 0;
    do {
      bt_service_cleanup(param_1[0x1b],*(undefined4 *)(iVar1 + uVar4 * 4));
      iVar1 = param_1[0x1c];
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(param_1[0x1d] - iVar1 >> 2));
  }
  iVar1 = param_1[0x1f];
  if (param_1[0x20] != iVar1) {
    uVar4 = 0;
    do {
      bt_service_cleanup(param_1[0x1b],*(undefined4 *)(iVar1 + uVar4 * 4));
      iVar1 = param_1[0x1f];
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(param_1[0x20] - iVar1 >> 2));
  }
  bt_service_cleanup(param_1[0x1b],param_1[0x22]);
  bt_service_cleanup(param_1[0x1b],param_1[0x23]);
  iVar1 = param_1[0x1f];
  if (iVar1 != 0) {
    param_1[0x20] = iVar1;
    FUN_0c688864(iVar1,param_1[0x21] - iVar1);
  }
  iVar1 = param_1[0x1c];
  if (iVar1 != 0) {
    param_1[0x1d] = iVar1;
    FUN_0c688864(iVar1,param_1[0x1e] - iVar1);
  }
  iVar1 = param_1[0x17];
  if (iVar1 != 0) {
    iVar5 = param_1[0x18];
    if (iVar1 != iVar5) {
      do {
        while( true ) {
          piVar6 = *(int **)(iVar5 + -4);
          iVar5 = iVar5 + -8;
          if ((piVar6 != (int *)0x0) && (iVar2 = piVar6[1], piVar6[1] = iVar2 + -1, iVar2 == 0))
          break;
          if (iVar1 == iVar5) goto LAB_0c7fcf6e;
        }
        (**(code **)(*piVar6 + 8))(piVar6);
        FUN_0c15ca60(piVar6);
      } while (iVar1 != iVar5);
LAB_0c7fcf6e:
      iVar5 = param_1[0x17];
    }
    param_1[0x18] = iVar1;
    FUN_0c688864(iVar5,param_1[0x19] - iVar5);
  }
  iVar1 = param_1[0x14];
  if (iVar1 != 0) {
    iVar5 = param_1[0x15];
    if (iVar1 != iVar5) {
      do {
        while( true ) {
          piVar6 = *(int **)(iVar5 + -8);
          iVar5 = iVar5 + -0xc;
          if ((piVar6 != (int *)0x0) && (iVar2 = piVar6[1], piVar6[1] = iVar2 + -1, iVar2 == 0))
          break;
          if (iVar1 == iVar5) goto LAB_0c7fcfc4;
        }
        (**(code **)(*piVar6 + 8))(piVar6);
        FUN_0c15ca60(piVar6);
      } while (iVar1 != iVar5);
LAB_0c7fcfc4:
      iVar5 = param_1[0x14];
    }
    param_1[0x15] = iVar1;
    FUN_0c688864(iVar5,param_1[0x16] - iVar5);
  }
  puVar9 = (undefined4 *)param_1[0x11];
  if (puVar9 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)param_1[0xb];
    puVar9 = (undefined4 *)param_1[0xc];
    if (puVar3 == puVar9) {
      param_1[0xf] = 0;
      goto LAB_0c7fd03e;
    }
LAB_0c7fd0f2:
    uVar4 = param_1[0xe];
    iVar5 = puVar3[param_1[0xf] + uVar4 >> 9] + (param_1[0xf] + uVar4 & 0x1ff) * 8;
    iVar1 = puVar3[uVar4 >> 9] + (uVar4 & 0x1ff) * 8;
    piVar6 = puVar3 + (uVar4 >> 9);
    if (iVar1 != iVar5) {
      do {
        while( true ) {
          piVar8 = *(int **)(iVar1 + 4);
          if ((piVar8 != (int *)0x0) && (iVar2 = piVar8[1], piVar8[1] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)(*piVar8 + 8))(piVar8);
            FUN_0c15ca60(piVar8);
          }
          iVar1 = iVar1 + 8;
          if (iVar1 - *piVar6 == 0x1000) break;
          if (iVar5 == iVar1) goto LAB_0c7fd146;
        }
        iVar1 = piVar6[1];
        piVar6 = piVar6 + 1;
      } while (iVar5 != iVar1);
LAB_0c7fd146:
      puVar3 = (undefined4 *)param_1[0xb];
      puVar9 = (undefined4 *)param_1[0xc];
    }
    param_1[0xf] = 0;
    uVar4 = (int)puVar9 - (int)puVar3;
    while (8 < uVar4) {
      FUN_0c688864(*puVar3,0x1000);
      puVar9 = (undefined4 *)param_1[0xc];
      puVar3 = (undefined4 *)(param_1[0xb] + 4);
      param_1[0xb] = (int)puVar3;
      uVar4 = (int)puVar9 - (int)puVar3;
    }
  }
  else {
    piVar6 = (int *)*puVar9;
    if (piVar6 != (int *)0x0) {
      if (*piVar6 != 0) {
        FUN_0c7fc074();
      }
      if (piVar6[1] != 0) {
        FUN_0c7fc074();
      }
      FUN_0c688864(piVar6,0x18);
    }
    piVar6 = (int *)puVar9[1];
    if (piVar6 != (int *)0x0) {
      if (*piVar6 != 0) {
        FUN_0c7fc074();
      }
      if (piVar6[1] != 0) {
        FUN_0c7fc074();
      }
      FUN_0c688864(piVar6,0x18);
    }
    FUN_0c688864(puVar9,0x18);
    puVar3 = (undefined4 *)param_1[0xb];
    puVar9 = (undefined4 *)param_1[0xc];
    if (puVar3 != puVar9) goto LAB_0c7fd0f2;
    uVar4 = 0;
    param_1[0xf] = 0;
  }
  if ((int)uVar4 >> 2 == 1) {
    param_1[0xe] = 0x100;
  }
  else if ((int)uVar4 >> 2 == 2) {
    param_1[0xe] = 0x200;
  }
LAB_0c7fd03e:
  if (puVar3 != puVar9) {
    do {
      puVar7 = puVar3 + 1;
      FUN_0c688864(*puVar3,0x1000);
      puVar3 = puVar7;
    } while (puVar7 != puVar9);
    puVar3 = (undefined4 *)param_1[0xb];
    puVar9 = (undefined4 *)param_1[0xc];
  }
  while (puVar3 != puVar9) {
    puVar9 = puVar9 + -1;
    param_1[0xc] = (int)puVar9;
  }
  iVar1 = param_1[10];
  if (iVar1 != 0) {
    FUN_0c688864(iVar1,param_1[0xd] - iVar1);
  }
  iVar1 = param_1[7];
  if (iVar1 != 0) {
    param_1[8] = iVar1;
    FUN_0c688864(iVar1,param_1[9] - iVar1);
  }
  puVar9 = (undefined4 *)param_1[1];
  puVar3 = (undefined4 *)param_1[2];
  param_1[5] = 0;
  uVar4 = (int)puVar3 - (int)puVar9;
  while (8 < uVar4) {
    FUN_0c688864(*puVar9,0x1000);
    puVar3 = (undefined4 *)param_1[2];
    puVar9 = (undefined4 *)(param_1[1] + 4);
    param_1[1] = (int)puVar9;
    uVar4 = (int)puVar3 - (int)puVar9;
  }
  if ((int)uVar4 >> 2 == 1) {
    param_1[4] = 0x800;
  }
  else if ((int)uVar4 >> 2 == 2) {
    param_1[4] = 0x1000;
  }
  if (puVar9 == puVar3) goto LAB_0c7fd0d2;
  do {
    puVar7 = puVar9 + 1;
    FUN_0c688864(*puVar9,0x1000);
    puVar9 = puVar7;
  } while (puVar7 != puVar3);
  puVar9 = (undefined4 *)param_1[1];
  puVar3 = (undefined4 *)param_1[2];
  if (puVar9 != puVar3) {
    do {
      puVar3 = puVar3 + -1;
      param_1[2] = (int)puVar3;
LAB_0c7fd0d2:
    } while (puVar9 != puVar3);
  }
  iVar1 = *param_1;
  if (iVar1 != 0) {
    FUN_0c688864(iVar1,param_1[3] - iVar1);
  }
  return param_1;
}


