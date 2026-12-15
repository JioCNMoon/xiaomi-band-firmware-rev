// FUN_0ca5604c @ 0xca5604c  (thumb)

int * FUN_0ca5604c(uint *param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 in_CY;
  bool bVar10;
  undefined8 uVar11;
  
  if ((param_2 - 1 & param_2) != 0) {
    iVar2 = 0;
    bVar10 = true;
    uVar11 = FUN_0ca3dfe4(0x2ccfd984,0x36e);
    piVar3 = (int *)uVar11;
    if ((bool)in_CY && !bVar10) {
      piVar4 = piVar3;
      if (piVar3[1] != 0) {
        uVar7 = 0;
        do {
          piVar4 = (int *)(*(code *)((ulonglong)uVar11 >> 0x20))(uVar7 * 100 + *piVar3,iVar2);
          uVar7 = uVar7 + 1;
        } while (uVar7 < (uint)piVar3[1]);
      }
      return piVar4;
    }
    FUN_0ca3dfe4(piVar3,0x342);
    if ((((uint)((param_4 - iVar2) * -0x3d70a3d7) >> 2 | (param_4 - iVar2) * 0x40000000) < 0x28f5c29
        ) && (param_4 != 0)) {
      return *(int **)(param_4 + 8);
    }
    return (int *)0xffffffea;
  }
  uVar7 = param_2 + param_3;
  if (CARRY4(param_2,param_3)) {
    return (int *)0x0;
  }
  if (param_1 != (uint *)0x0) {
    if (param_1[3] == 0) {
      uVar7 = uVar7 + 4;
    }
    uVar5 = *param_1;
    uVar9 = param_1[1];
    uVar8 = uVar5;
    if (*(uint *)(uVar5 + 8) < uVar7) {
      uVar8 = param_1[9];
      if (uVar8 == 0) {
        uVar8 = 0;
        uVar6 = uVar9;
        while (uVar1 = uVar6, uVar8 < uVar1) {
          uVar6 = uVar1 + uVar8 >> 1;
          if (*(uint *)(uVar6 * 100 + uVar5 + 8) < uVar7) {
            uVar8 = uVar6 + 1;
            uVar6 = uVar1;
          }
        }
        if (uVar9 == uVar8) {
          return (int *)0x0;
        }
        uVar8 = uVar8 * 100 + uVar5;
      }
      else {
        uVar8 = (uVar7 + ((uVar8 - 1) - *(uint *)(uVar5 + 8))) / uVar8;
        if (uVar9 <= uVar8) {
          return (int *)0x0;
        }
        uVar8 = uVar8 * 100 + uVar5;
      }
    }
    do {
      iVar2 = FUN_0ca55190(uVar8,0xffffffff,1);
      if (iVar2 != 0) {
        if (param_1[3] != 0) {
          return (int *)(param_2 * (((param_2 - 1) + iVar2) / param_2));
        }
        piVar3 = (int *)(param_2 * ((param_2 + 3 + iVar2) / param_2));
        piVar3[-1] = uVar8;
        return piVar3;
      }
      uVar8 = uVar8 + 100;
    } while (uVar8 < uVar9 * 100 + uVar5);
    return (int *)0x0;
  }
  return (int *)0x0;
}


