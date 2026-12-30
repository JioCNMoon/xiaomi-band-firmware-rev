// FUN_0c83ea80 @ 0xc83ea80  (thumb)

void FUN_0c83ea80(int param_1,byte *param_2)

{
  bool bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int iStack_40;
  int iStack_3c;
  int *piStack_30;
  
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    pbVar3 = *(byte **)(param_2 + 8);
  }
  else {
    pbVar3 = param_2 + 1;
  }
  FUN_0c85475c(1,0x2cca2ea0,0x2cca2e98,0x108,pbVar3);
  iVar4 = *(int *)(param_1 + 0x28);
  if (*(int *)(param_1 + 0x24) == iVar4) {
LAB_0c83ec22:
    FUN_0c85475c(3,0x2cca2ec8,0x2cca2e98,0x10c,pbVar3);
    return;
  }
  piVar7 = *(int **)(iVar4 + -8);
  piVar8 = *(int **)(iVar4 + -4);
  if (piVar8 == (int *)0x0) {
    if (piVar7 == (int *)0x0) goto LAB_0c83ec22;
  }
  else {
    piVar10 = piVar8 + 1;
    do {
      ExclusiveAccess(piVar10);
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = *piVar10 + 1;
    if (piVar7 == (int *)0x0) {
      FUN_0c85475c(3,0x2cca2ec8,0x2cca2e98,0x10c,pbVar3);
      goto LAB_0c83ec02;
    }
  }
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    uVar5 = *(uint *)(param_2 + 4);
  }
  else {
    uVar5 = (uint)(*param_2 >> 1);
  }
  if (uVar5 == 0) {
    FUN_0c8358e8(piVar7);
    (**(code **)(*piVar7 + 0x2c))(piVar7);
    piVar7 = *(int **)(*(int *)(param_1 + 0x28) + -4);
    iVar4 = *(int *)(param_1 + 0x28) + -8;
    if ((piVar7 != (int *)0x0) && (iVar9 = piVar7[1], piVar7[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)(*piVar7 + 8))(piVar7);
      FUN_0c15ca60(piVar7);
    }
    *(int *)(param_1 + 0x28) = iVar4;
    if (iVar4 == *(int *)(param_1 + 0x24)) {
LAB_0c83eb7a:
      piVar7 = (int *)0x0;
LAB_0c83eb7e:
      FUN_0c85475c(1,0x2cca2f60,0x2cca2e98,300);
      iVar9 = *(int *)(*(int *)(param_1 + 0xc) + 4);
      iVar4 = *(int *)(param_1 + 0xc);
      while (iVar2 = iVar9, param_1 + 8 != iVar4) {
        (**(code **)(*(int *)(iVar4 + -4) + 8))(iVar4 + -4,param_1 + 4,0xe,0);
        iVar9 = *(int *)(iVar2 + 4);
        iVar4 = iVar2;
      }
    }
    else {
LAB_0c83ec72:
      iVar9 = *(int *)(iVar4 + -8);
      piVar7 = *(int **)(iVar4 + -4);
      if (piVar7 != (int *)0x0) {
        piVar10 = piVar7 + 1;
        do {
          ExclusiveAccess(piVar10);
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = *piVar10 + 1;
      }
      if (iVar9 == 0) goto LAB_0c83eb7e;
      if ((int)((uint)*(byte *)(iVar9 + 0x7c) << 0x1f) < 0) {
        iVar4 = *(int *)(iVar9 + 0x84);
      }
      else {
        iVar4 = iVar9 + 0x7d;
      }
      FUN_0c85475c(1,0x2cca2f34,0x2cca2e98,0x128,iVar4);
      FUN_0c835744(iVar9);
    }
    if ((piVar7 != (int *)0x0) && (iVar4 = piVar7[1], piVar7[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)(*piVar7 + 8))(piVar7);
      FUN_0c15ca60(piVar7);
    }
    iVar9 = *(int *)(*(int *)(param_1 + 0xc) + 4);
    iVar4 = *(int *)(param_1 + 0xc);
    while (iVar2 = iVar9, iVar4 != param_1 + 8) {
      (**(code **)(*(int *)(iVar4 + -4) + 8))(iVar4 + -4,param_1 + 4,0x11,0);
      iVar9 = *(int *)(iVar2 + 4);
      iVar4 = iVar2;
    }
  }
  else {
    iVar9 = *(int *)(param_1 + 0x24);
    iVar4 = FUN_0c83e9d4(param_1,param_2,(*(int *)(param_1 + 0x28) - iVar9 >> 3) + -2);
    if (-1 < iVar4) {
      piVar10 = *(int **)(iVar9 + iVar4 * 8 + 4);
      iVar9 = *(int *)(iVar9 + iVar4 * 8);
      if (piVar10 != (int *)0x0) {
        piVar6 = piVar10 + 1;
        do {
          ExclusiveAccess(piVar6);
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = *piVar6 + 1;
        if (iVar9 != 0) goto LAB_0c83eb2c;
        FUN_0c85475c(2,0x2cca2efc,0x2cca2e98,0x11c,pbVar3);
        iVar4 = *piVar6;
        *piVar6 = iVar4 + -1;
        if (iVar4 == 0) {
          (**(code **)(*piVar10 + 8))(piVar10);
          FUN_0c15ca60(piVar10);
        }
        goto LAB_0c83ebf8;
      }
      if (iVar9 != 0) {
LAB_0c83eb2c:
        FUN_0c8358e8(piVar7);
        iStack_40 = 0x2cda9090;
        iStack_3c = param_1;
        piStack_30 = &iStack_40;
        FUN_0c83bcf8(param_1,iVar4);
        if (piStack_30 == &iStack_40) {
          (**(code **)(iStack_40 + 0x10))();
        }
        else if (piStack_30 != (int *)0x0) {
          (**(code **)(*piStack_30 + 0x14))();
        }
        if ((piVar10 != (int *)0x0) && (iVar4 = piVar10[1], piVar10[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)(*piVar10 + 8))(piVar10);
          FUN_0c15ca60(piVar10);
        }
        iVar4 = *(int *)(param_1 + 0x28);
        if (iVar4 != *(int *)(param_1 + 0x24)) goto LAB_0c83ec72;
        goto LAB_0c83eb7a;
      }
    }
    FUN_0c85475c(2,0x2cca2efc,0x2cca2e98,0x11c,pbVar3);
  }
LAB_0c83ebf8:
  if (piVar8 == (int *)0x0) {
    return;
  }
LAB_0c83ec02:
  iVar4 = piVar8[1];
  piVar8[1] = iVar4 + -1;
  if (iVar4 != 0) {
    return;
  }
  (**(code **)(*piVar8 + 8))(piVar8);
  FUN_0c15ca60(piVar8);
  return;
}


