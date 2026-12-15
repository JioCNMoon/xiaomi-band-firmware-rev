// FUN_0ca55d48 @ 0xca55d48  (thumb)

uint * FUN_0ca55d48(uint *param_1,uint *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  
  if (param_2 == (uint *)0x0) {
    if (param_1 == (uint *)0x0) {
      return (uint *)0x0;
    }
    if (param_1[3] == 0) {
      param_3 = param_3 + 4;
    }
    uVar4 = *param_1;
    uVar2 = param_1[1];
    uVar8 = uVar4;
    if (*(uint *)(uVar4 + 8) < param_3) {
      uVar8 = param_1[9];
      if (uVar8 == 0) {
        uVar8 = 0;
        uVar11 = uVar2;
        while (uVar6 = uVar11, uVar11 = uVar6 + uVar8 >> 1, uVar8 < uVar6) {
          if (*(uint *)(uVar11 * 100 + uVar4 + 8) < param_3) {
            uVar8 = uVar11 + 1;
            uVar11 = uVar6;
          }
        }
        if (uVar2 == uVar8) {
          return (uint *)0x0;
        }
        uVar8 = uVar8 * 100 + uVar4;
      }
      else {
        uVar8 = (((uVar8 - 1) - *(uint *)(uVar4 + 8)) + param_3) / uVar8;
        if (uVar2 <= uVar8) {
          return (uint *)0x0;
        }
        uVar8 = uVar8 * 100 + uVar4;
      }
    }
    do {
      puVar7 = (uint *)FUN_0ca55190(uVar8,0xffffffff,1);
      if (puVar7 != (uint *)0x0) {
        puVar5 = puVar7;
        if (param_1[3] == 0) {
          puVar5 = puVar7 + 1;
          *puVar7 = uVar8;
        }
        return puVar5;
      }
      uVar8 = uVar8 + 100;
    } while (uVar8 < uVar2 * 100 + uVar4);
    return (uint *)0x0;
  }
  if (param_1 == (uint *)0x0) {
    return (uint *)0x0;
  }
  if (((param_1[0x16] == 0) ||
      (puVar7 = (uint *)(param_1[2] * ((uint)param_2 / param_1[2])), param_2 == puVar7)) ||
     (uVar8 = *puVar7, param_1[0x13] <= uVar8)) {
LAB_0ca55e52:
    if (param_1[3] != 0) {
      return (uint *)0x0;
    }
    uVar8 = *param_1;
    uVar4 = param_2[-1];
    if (uVar4 < uVar8) {
      return (uint *)0x0;
    }
    if ((param_1[1] * 100 + uVar8) - 100 < uVar4) {
      return (uint *)0x0;
    }
    if (0x28f5c28 < ((uVar4 - uVar8) * -0x3d70a3d7 >> 2 | (uVar4 - uVar8) * 0x40000000)) {
      return (uint *)0x0;
    }
  }
  else {
    uVar4 = uVar8 >> (param_1[0x14] & 0xff);
    iVar1 = *(int *)(param_1[0x16] + uVar4 * 4);
    iVar9 = uVar8 - (uVar4 << (param_1[0x14] & 0xff));
    if (iVar1 == 0) goto LAB_0ca55e52;
    iVar12 = iVar1 + iVar9 * 0xc;
    if (((int)puVar7 - *(int *)(iVar12 + 4) != 0) ||
       (*(uint *)(iVar12 + 8) <= (uint)((int)param_2 - (int)puVar7))) goto LAB_0ca55e52;
    uVar4 = *(uint *)(iVar1 + iVar9 * 0xc);
  }
  if ((uVar4 == 0) ||
     (puVar7 = (uint *)FUN_0ca55ca4(param_1,param_3,0xffffffff,1), puVar7 == (uint *)0x0)) {
    return (uint *)0x0;
  }
  if (*(uint *)(uVar4 + 8) <= param_3) {
    param_3 = *(uint *)(uVar4 + 8);
  }
  func_0x0cbbb388(puVar7,param_2,param_3);
  if (param_1[0x16] == 0) {
    uVar8 = param_1[3];
  }
  else {
    uVar8 = param_1[3];
    puVar5 = (uint *)(param_1[2] * ((uint)param_2 / param_1[2]));
    if ((param_2 != puVar5) && (uVar4 = *puVar5, uVar4 < param_1[0x13])) {
      uVar2 = uVar4 >> (param_1[0x14] & 0xff);
      iVar9 = *(int *)(param_1[0x16] + uVar2 * 4);
      iVar1 = uVar4 - (uVar2 << (param_1[0x14] & 0xff));
      if (iVar9 != 0) {
        iVar12 = iVar9 + iVar1 * 0xc;
        if (((int)puVar5 - *(int *)(iVar12 + 4) == 0) &&
           ((uint)((int)param_2 - (int)puVar5) < *(uint *)(iVar12 + 8))) {
          piVar3 = *(int **)(iVar9 + iVar1 * 0xc);
          iVar1 = (int)puVar5 + uVar8;
          if (piVar3 == (int *)0x0) {
            return puVar7;
          }
          goto LAB_0ca55e34;
        }
      }
    }
  }
  if (uVar8 != 0) {
    return puVar7;
  }
  piVar3 = (int *)param_2[-1];
  piVar10 = (int *)*param_1;
  if (piVar3 < piVar10) {
    return puVar7;
  }
  if (piVar10 + param_1[1] * 0x19 + -0x19 < piVar3) {
    return puVar7;
  }
  if (0x28f5c28 <
      ((uint)(((int)piVar3 - (int)piVar10) * -0x3d70a3d7) >> 2 |
      ((int)piVar3 - (int)piVar10) * 0x40000000)) {
    return puVar7;
  }
  if (piVar3 == (int *)0x0) {
    return puVar7;
  }
  iVar1 = *piVar3;
LAB_0ca55e34:
  uVar8 = piVar3[2] + 7U & 0xfffffff8;
  FUN_0ca55470(piVar3,(int)param_2 -
                      (((int)param_2 - iVar1) - uVar8 * ((uint)((int)param_2 - iVar1) / uVar8)));
  return puVar7;
}


