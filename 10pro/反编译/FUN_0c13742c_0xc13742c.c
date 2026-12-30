// FUN_0c13742c @ 0xc13742c  (thumb)

int * FUN_0c13742c(int *param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  
  if ((param_2 - 1 & param_2) != 0) {
    uVar6 = 0;
    uVar12 = FUN_0c124180(0x2cb2a778,0x2c6,0,param_4,param_4);
    piVar2 = (int *)uVar12;
    piVar3 = piVar2;
    if (piVar2[1] != 0) {
      uVar10 = 0;
      do {
        piVar3 = (int *)(*(code *)((ulonglong)uVar12 >> 0x20))(uVar10 * 0x5c + *piVar2,uVar6);
        uVar10 = uVar10 + 1;
      } while (uVar10 < (uint)piVar2[1]);
    }
    return piVar3;
  }
  uVar10 = param_2 + param_3;
  if (param_1 == (int *)0x0) {
    return (int *)0x0;
  }
  uVar4 = param_1[9];
  uVar11 = param_1[1];
  if (uVar4 == 0) {
    uVar4 = 0;
    uVar7 = uVar11;
    while (uVar5 = uVar7, uVar4 < uVar5) {
      uVar7 = uVar5 + uVar4 >> 1;
      if (*(uint *)(*param_1 + uVar7 * 0x5c) <= uVar10) {
        uVar4 = uVar7 + 1;
        uVar7 = uVar5;
      }
    }
    if (uVar11 == uVar4) {
      return (int *)0x0;
    }
    puVar8 = (uint *)*param_1;
    puVar9 = puVar8 + uVar4 * 0x17;
  }
  else {
    puVar8 = (uint *)*param_1;
    puVar9 = puVar8;
    if (uVar10 <= *puVar8) goto LAB_0c13747e;
    uVar4 = (((uVar4 - 1) - *puVar8) + uVar10) / uVar4;
    if (uVar11 <= uVar4) {
      return (int *)0x0;
    }
    puVar9 = puVar8 + uVar4 * 0x17;
  }
  if (puVar9 == (uint *)0x0) {
    return (int *)0x0;
  }
LAB_0c13747e:
  do {
    iVar1 = FUN_0c1369f4(puVar9);
    if (iVar1 != 0) {
      return (int *)(iVar1 + (param_2 - 1) & -param_2);
    }
    puVar9 = puVar9 + 0x17;
  } while (puVar9 < puVar8 + uVar11 * 0x17);
  return (int *)0x0;
}


