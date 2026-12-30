// FUN_0c0cc4c6 @ 0xc0cc4c6  (thumb)

uint FUN_0c0cc4c6(uint *param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  bool bVar14;
  bool bVar15;
  char cStack_39;
  int *piStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  bVar14 = -1 < (int)param_3;
  if (!bVar14) {
    param_3 = 0;
  }
  if (param_1 == (uint *)0x0) {
    return 0;
  }
  uVar9 = param_3 * 0xd3 + (param_2 << 7 ^ param_2 >> 3) + (param_4 >> 7);
  cStack_39 = '\0';
  uVar4 = param_1[1] & uVar9;
  if (uVar4 < *param_1) {
    uVar4 = param_1[1] * 2 + 1 & uVar9;
  }
  piVar10 = (int *)(param_1[3] + uVar4 * 4);
  piVar13 = piVar10;
  uStack_34 = param_2;
  uStack_30 = param_3;
  uStack_2c = param_4;
  while (piVar8 = (int *)*piVar13, piVar8 != (int *)0x0) {
    if ((piVar8[3] == uVar9) &&
       (iVar1 = FUN_0c0c7ee4(piVar8,&uStack_34,param_1,&cStack_39), iVar1 != 0)) {
      piVar7 = piVar10;
      if (cStack_39 != '\0') goto LAB_0c0cc60a;
      goto LAB_0c0cc554;
    }
    piVar13 = piVar8 + 2;
  }
LAB_0c0cc618:
  uVar11 = param_1[0xc];
  uVar4 = 4;
  while (uVar3 = (*(code *)param_1[4])(&piStack_38,&uStack_34,param_1), piVar13 = piStack_38,
        uVar3 != 0) {
    if ((uVar3 & 0xff) != 0x40) {
      return 0;
    }
    iVar1 = *(int *)(uVar11 + 8);
    if (iVar1 == 0) {
      return 0;
    }
    uVar3 = 0;
    iVar12 = *(int *)(iVar1 + 4);
    do {
      if (uVar4 <= uVar3) break;
      iVar2 = *(int *)(iVar12 + 4);
      if (*(short *)(iVar12 + 0x12) < 1) {
        FUN_0c0cc36c(iVar12,uVar11);
        uVar3 = uVar3 + 1;
      }
      bVar15 = iVar1 != iVar12;
      iVar12 = iVar2;
    } while (bVar15);
    if (uVar3 == 0) {
      return 0;
    }
    if (uVar4 == uVar3) {
      uVar6 = uVar4 << 1;
      uVar4 = *(uint *)(uVar11 + 0x14);
      if ((uVar3 <= uVar6) && (uVar6 <= uVar4)) {
        uVar4 = uVar6;
      }
    }
  }
  piStack_38[3] = uVar9;
  uVar4 = param_1[0xe];
  *(undefined2 *)((int)piStack_38 + 0x12) = 0;
  *(short *)(piStack_38 + 4) = (short)uVar4;
  uVar4 = uVar9 & param_1[1];
  uVar11 = param_1[3];
  if (uVar4 < *param_1) {
    uVar4 = param_1[1] * 2 + 1 & uVar9;
  }
  piStack_38[2] = *(int *)(uVar11 + uVar4 * 4);
  *(int **)(uVar11 + uVar4 * 4) = piStack_38;
  param_1[2] = param_1[2] - 1;
  FUN_0c0cc1a6(param_1);
  uVar4 = param_1[0xc];
  piVar7 = *(int **)(uVar4 + 8);
  piVar10 = piVar13;
  piVar8 = piVar13;
  if (piVar7 != (int *)0x0) {
    piVar10 = (int *)piVar7[1];
    piVar7[1] = (int)piVar13;
    *piVar10 = (int)piVar13;
    piVar8 = piVar7;
  }
  *piVar13 = (int)piVar8;
  piVar13[1] = (int)piVar10;
  *(int **)(uVar4 + 8) = piVar13;
  *(int *)(uVar4 + 0x14) = *(int *)(uVar4 + 0x14) + 1;
  uVar9 = param_1[0xc];
  iVar1 = (*(code *)param_1[5])(piVar13,param_1);
  uVar4 = iVar1 + *(int *)(uVar9 + 0x10);
  *(uint *)(uVar9 + 0x10) = uVar4;
  piVar8 = piStack_38;
  if (*(uint *)(uVar9 + 0xc) <= uVar4) {
    *(short *)((int)piVar13 + 0x12) = *(short *)((int)piVar13 + 0x12) + 1;
    if ((*(uint *)(uVar9 + 0xc) <= *(uint *)(uVar9 + 0x10)) &&
       (iVar1 = *(int *)(uVar9 + 8), iVar1 != 0)) {
      iVar12 = *(int *)(iVar1 + 4);
      do {
        if (iVar1 == iVar12) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(iVar12 + 4);
        }
        if (*(short *)(iVar12 + 0x12) < 1) {
          FUN_0c0cc36c(iVar12,uVar9);
        }
      } while ((iVar2 != 0) && (iVar12 = iVar2, *(uint *)(uVar9 + 0xc) < *(uint *)(uVar9 + 0x10)));
    }
    *(short *)((int)piVar13 + 0x12) = *(short *)((int)piVar13 + 0x12) + -1;
    piVar8 = piStack_38;
  }
LAB_0c0cc57c:
  if (param_4 - piVar8[7] < 0x80) {
    uVar4 = (uint)*(ushort *)((int)piVar8 + ((param_4 - piVar8[7]) + 0x10) * 2);
    if (uVar4 != 0xffff) {
      return uVar4;
    }
    iVar1 = rock_climbing(param_1[0xc],piVar8[5],&piStack_38);
    if (iVar1 == 0) {
      if (param_3 < (uint)piStack_38[9]) {
        iVar1 = piStack_38[0x17];
        iVar12 = *(int *)(piStack_38[10] + param_3 * 4);
        if ((iVar1 != iVar12) && (bVar14)) {
          FUN_0c476f54(piStack_38,iVar12);
        }
        iVar2 = piStack_38[0x17];
        if ((iVar2 == 0) ||
           (uVar4 = (**(code **)(*(int *)(iVar2 + 0xc) + 0xc))(iVar2,param_4),
           (uint)piStack_38[4] <= uVar4)) {
          uVar4 = 0;
        }
        if ((iVar1 != iVar12) && (bVar14)) {
          FUN_0c476f54(piStack_38,iVar1);
        }
      }
      else {
        uVar4 = 0;
      }
      *(short *)((int)piVar8 + ((param_4 - piVar8[7]) + 0x10) * 2) = (short)uVar4;
      return uVar4;
    }
  }
  return 0;
LAB_0c0cc60a:
  piVar5 = (int *)*piVar7;
  piVar13 = piVar7;
  if (piVar8 == piVar5) goto LAB_0c0cc554;
  if (piVar5 == (int *)0x0) goto LAB_0c0cc618;
  piVar7 = piVar5 + 2;
  goto LAB_0c0cc60a;
LAB_0c0cc554:
  if (piVar8 != (int *)*piVar10) {
    *piVar13 = piVar8[2];
    piVar8[2] = *piVar10;
    *piVar10 = (int)piVar8;
  }
  if (piVar8 != *(int **)(param_1[0xc] + 8)) {
    FUN_0c0cc28e(param_1[0xc] + 8,piVar8);
  }
  goto LAB_0c0cc57c;
}


