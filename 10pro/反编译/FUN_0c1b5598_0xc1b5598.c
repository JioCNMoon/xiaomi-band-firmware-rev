// FUN_0c1b5598 @ 0xc1b5598  (thumb)

undefined4 FUN_0c1b5598(int param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  ushort *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  ushort uVar14;
  bool bVar15;
  
  uVar6 = *param_2;
  uVar13 = *(uint *)(param_1 + 4) & 0x7fffffff;
  if ((int)uVar13 <= (int)uVar6) {
    return 0xffffffff;
  }
  uVar7 = uVar6;
  if (*(char *)(param_1 + 7) < '\0') {
    uVar14 = *(ushort *)(param_1 + (uVar6 + 8) * 2);
    if (uVar14 == 0x2d) {
      uVar7 = uVar6 + 1;
      if ((int)uVar13 <= (int)uVar7) goto LAB_0c1b56a0;
    }
    else if (uVar14 == 0x2b) goto LAB_0c1b568a;
LAB_0c1b563c:
    uVar12 = 0;
    uVar8 = 0;
    puVar10 = (ushort *)(param_1 + (uVar7 + 7) * 2);
    uVar6 = uVar7;
    do {
      puVar10 = puVar10 + 1;
      uVar11 = (uint)*puVar10;
      uVar1 = uVar12 >> 0x1e;
      if (9 < uVar11 - 0x30) goto LAB_0c1b5612;
      bVar15 = CARRY4(uVar12 * 4,uVar12);
      uVar3 = uVar12 * 5;
      uVar2 = uVar12 * 10;
      uVar5 = uVar2 + uVar11;
      uVar6 = uVar6 + 1;
      uVar12 = uVar5 - 0x30;
      uVar8 = (uVar8 + (uVar8 << 2 | uVar1) + (uint)bVar15) * 2 + (uint)CARRY4(uVar3,uVar3) +
              (uint)CARRY4(uVar2,uVar11) + -1 + (uint)(0x2f < uVar5);
    } while (uVar13 != uVar6);
  }
  else {
    uVar14 = (ushort)*(byte *)(param_1 + uVar6 + 0x10);
    if (uVar14 == 0x2d) {
      uVar7 = uVar6 + 1;
      if ((int)uVar13 <= (int)uVar7) {
LAB_0c1b56a0:
        uVar6 = uVar6 + 1;
        uVar4 = 0xffffffff;
        goto LAB_0c1b5622;
      }
    }
    else if (uVar14 == 0x2b) {
LAB_0c1b568a:
      uVar7 = uVar6 + 1;
      if ((int)uVar13 <= (int)uVar7) goto LAB_0c1b56a0;
      uVar14 = 0x2b;
      if (*(char *)(param_1 + 7) < '\0') goto LAB_0c1b563c;
    }
    uVar12 = 0;
    uVar8 = 0;
    pbVar9 = (byte *)(param_1 + uVar7 + 0xf);
    uVar6 = uVar7;
    do {
      pbVar9 = pbVar9 + 1;
      uVar11 = (uint)*pbVar9;
      uVar1 = uVar12 >> 0x1e;
      if (9 < uVar11 - 0x30) goto LAB_0c1b5612;
      bVar15 = CARRY4(uVar12 * 4,uVar12);
      uVar3 = uVar12 * 5;
      uVar2 = uVar12 * 10;
      uVar5 = uVar2 + uVar11;
      uVar6 = uVar6 + 1;
      uVar12 = uVar5 - 0x30;
      uVar8 = (uVar8 + (uVar8 << 2 | uVar1) + (uint)bVar15) * 2 + (uint)CARRY4(uVar3,uVar3) +
              (uint)CARRY4(uVar2,uVar11) + -1 + (uint)(0x2f < uVar5);
    } while (uVar13 != uVar6);
  }
LAB_0c1b5616:
  *param_3 = uVar12;
  param_3[1] = uVar8;
  if (uVar14 == 0x2d) {
    if (uVar12 == 0 && uVar8 == 0) {
      return 0xffffffff;
    }
    *param_3 = -uVar12;
    param_3[1] = -uVar8 - (uint)(uVar12 != 0);
  }
  uVar4 = 0;
LAB_0c1b5622:
  *param_2 = uVar6;
  return uVar4;
LAB_0c1b5612:
  if (uVar6 == uVar7) {
    uVar4 = 0xffffffff;
    goto LAB_0c1b5622;
  }
  goto LAB_0c1b5616;
}


