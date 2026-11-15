//  @ 0xc34dfc8  (thumb)

void FUN_0c34dfc8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 auStack_34 [16];
  
  if (param_1 == 0) {
    func_0x0c06b0e8(4,0x2c684359,0x2c706943,0x2c687041);
    return;
  }
  uVar1 = func_0x0c434888(param_2);
  func_0x0c0781a8(auStack_34,param_2,uVar1);
  piVar2 = (int *)FUN_0c34ccd2(param_1 + 0x4c,auStack_34);
  func_0x0c0761d8(auStack_34);
  if (piVar2 == (int *)0x0) {
    return;
  }
  piVar3 = (int *)func_0x0c469f5c(param_1 + 0x74,(short)piVar2[5]);
  if (piVar3 != (int *)0x0) {
    uVar9 = *(uint *)(param_1 + 0x78);
    uVar8 = piVar3[1];
    uVar4 = uVar9 - 1;
    uVar10 = uVar9 & uVar4;
    if (uVar10 == 0) {
      uVar8 = uVar8 & uVar4;
    }
    else if (uVar9 <= uVar8) {
      uVar8 = uVar8 - uVar9 * (uVar8 / uVar9);
    }
    piVar7 = *(int **)(*(int *)(param_1 + 0x74) + uVar8 * 4);
    do {
      piVar5 = piVar7;
      piVar7 = (int *)*piVar5;
    } while (piVar3 != (int *)*piVar5);
    if (piVar5 == (int *)(param_1 + 0x7c)) {
LAB_0c34e066:
      if (*piVar3 != 0) {
        uVar6 = *(uint *)(*piVar3 + 4);
        if (uVar10 == 0) {
          uVar6 = uVar6 & uVar4;
        }
        else if (uVar9 <= uVar6) {
          uVar6 = uVar6 - uVar9 * (uVar6 / uVar9);
        }
        if (uVar8 == uVar6) goto LAB_0c34e080;
      }
      *(undefined4 *)(*(int *)(param_1 + 0x74) + uVar8 * 4) = 0;
    }
    else {
      uVar6 = piVar5[1];
      if (uVar10 == 0) {
        uVar6 = uVar6 & uVar4;
      }
      else if (uVar9 <= uVar6) {
        uVar6 = uVar6 - uVar9 * (uVar6 / uVar9);
      }
      if (uVar8 != uVar6) goto LAB_0c34e066;
    }
LAB_0c34e080:
    if (*piVar3 != 0) {
      uVar6 = *(uint *)(*piVar3 + 4);
      if (uVar10 == 0) {
        uVar6 = uVar6 & uVar4;
      }
      else if (uVar9 <= uVar6) {
        uVar6 = uVar6 - uVar9 * (uVar6 / uVar9);
      }
      if (uVar8 != uVar6) {
        *(int **)(*(int *)(param_1 + 0x74) + uVar6 * 4) = piVar5;
      }
    }
    *piVar5 = *piVar3;
    *piVar3 = 0;
    *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + -1;
    func_0x0c0761d8(piVar3 + 7);
    func_0x0c4908d4(piVar3,0x28);
  }
  uVar9 = *(uint *)(param_1 + 0x50);
  uVar8 = piVar2[1];
  uVar4 = uVar9 - 1;
  uVar10 = uVar9 & uVar4;
  if (uVar10 == 0) {
    uVar8 = uVar8 & uVar4;
  }
  else if (uVar9 <= uVar8) {
    uVar8 = uVar8 - uVar9 * (uVar8 / uVar9);
  }
  piVar3 = *(int **)(*(int *)(param_1 + 0x4c) + uVar8 * 4);
  do {
    piVar7 = piVar3;
    piVar3 = (int *)*piVar7;
  } while (piVar2 != (int *)*piVar7);
  if (piVar7 != (int *)(param_1 + 0x54)) {
    uVar6 = piVar7[1];
    if (uVar10 == 0) {
      uVar6 = uVar6 & uVar4;
    }
    else if (uVar9 <= uVar6) {
      uVar6 = uVar6 - uVar9 * (uVar6 / uVar9);
    }
    if (uVar8 == uVar6) goto LAB_0c34e112;
  }
  if (*piVar2 != 0) {
    uVar6 = *(uint *)(*piVar2 + 4);
    if (uVar10 == 0) {
      uVar6 = uVar6 & uVar4;
    }
    else if (uVar9 <= uVar6) {
      uVar6 = uVar6 - uVar9 * (uVar6 / uVar9);
    }
    if (uVar8 == uVar6) goto LAB_0c34e112;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x4c) + uVar8 * 4) = 0;
LAB_0c34e112:
  if (*piVar2 != 0) {
    uVar6 = *(uint *)(*piVar2 + 4);
    if (uVar10 == 0) {
      uVar6 = uVar6 & uVar4;
    }
    else if (uVar9 <= uVar6) {
      uVar6 = uVar6 - uVar9 * (uVar6 / uVar9);
    }
    if (uVar8 != uVar6) {
      *(int **)(*(int *)(param_1 + 0x4c) + uVar6 * 4) = piVar7;
    }
  }
  *piVar7 = *piVar2;
  *piVar2 = 0;
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + -1;
  func_0x0c0761d8(piVar2 + 2);
  func_0x0c4908d4(piVar2,0x1c);
  return;
}


