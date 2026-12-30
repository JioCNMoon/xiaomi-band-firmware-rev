// FUN_0c1373c0 @ 0xc1373c0  (thumb)

int * FUN_0c1373c0(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  undefined8 uVar14;
  
  if (param_2 != 0) {
    if ((((param_1 != 0) && (*(int *)(param_1 + 0x58) != 0)) &&
        (puVar12 = (uint *)(param_2 & -*(int *)(param_1 + 8)),
        (param_2 & ~-*(int *)(param_1 + 8)) != 0)) &&
       (uVar8 = *puVar12, uVar8 < *(uint *)(param_1 + 0x4c))) {
      uVar4 = uVar8 >> (*(uint *)(param_1 + 0x50) & 0xff);
      iVar1 = *(int *)(*(int *)(param_1 + 0x58) + uVar4 * 4);
      iVar9 = uVar8 - (uVar4 << (*(uint *)(param_1 + 0x50) & 0xff));
      if (iVar1 != 0) {
        iVar5 = iVar1 + iVar9 * 0xc;
        if ((puVar12 == *(uint **)(iVar5 + 4)) && (param_2 - (int)puVar12 < *(uint *)(iVar5 + 8))) {
          return (int *)**(undefined4 **)(iVar1 + iVar9 * 0xc);
        }
      }
    }
    return (int *)0xffffffea;
  }
  uVar14 = FUN_0c124180(0x2cb2a778,0x29a);
  uVar8 = (uint)((ulonglong)uVar14 >> 0x20);
  piVar3 = (int *)uVar14;
  if ((uVar8 - 1 & uVar8) != 0) {
    uVar7 = 0;
    uVar14 = FUN_0c124180(0x2cb2a778,0x2c6,0);
    piVar2 = (int *)uVar14;
    piVar3 = piVar2;
    if (piVar2[1] != 0) {
      uVar8 = 0;
      do {
        piVar3 = (int *)(*(code *)((ulonglong)uVar14 >> 0x20))(uVar8 * 0x5c + *piVar2,uVar7);
        uVar8 = uVar8 + 1;
      } while (uVar8 < (uint)piVar2[1]);
    }
    return piVar3;
  }
  param_2 = uVar8 + param_2;
  if (piVar3 == (int *)0x0) {
    return (int *)0x0;
  }
  uVar4 = piVar3[9];
  uVar13 = piVar3[1];
  if (uVar4 == 0) {
    uVar4 = 0;
    uVar10 = uVar13;
    while (uVar6 = uVar10, uVar4 < uVar6) {
      uVar10 = uVar6 + uVar4 >> 1;
      if (*(uint *)(*piVar3 + uVar10 * 0x5c) <= param_2) {
        uVar4 = uVar10 + 1;
        uVar10 = uVar6;
      }
    }
    if (uVar13 == uVar4) {
      return (int *)0x0;
    }
    puVar11 = (uint *)*piVar3;
    puVar12 = puVar11 + uVar4 * 0x17;
  }
  else {
    puVar11 = (uint *)*piVar3;
    puVar12 = puVar11;
    if (param_2 <= *puVar11) goto LAB_0c13747e;
    uVar4 = (((uVar4 - 1) - *puVar11) + param_2) / uVar4;
    if (uVar13 <= uVar4) {
      return (int *)0x0;
    }
    puVar12 = puVar11 + uVar4 * 0x17;
  }
  if (puVar12 == (uint *)0x0) {
    return (int *)0x0;
  }
LAB_0c13747e:
  do {
    iVar1 = FUN_0c1369f4(puVar12);
    if (iVar1 != 0) {
      return (int *)(iVar1 + (uVar8 - 1) & -uVar8);
    }
    puVar12 = puVar12 + 0x17;
  } while (puVar12 < puVar11 + uVar13 * 0x17);
  return (int *)0x0;
}


