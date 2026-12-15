// FUN_0cb9e754 @ 0xcb9e754  (thumb)

void FUN_0cb9e754(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint *puVar18;
  int iVar19;
  uint uVar20;
  uint *puVar21;
  bool bVar22;
  uint *puVar23;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  uint uStack_50;
  uint uStack_4c;
  int *piStack_48;
  int iStack_44;
  int iStack_40;
  uint *puStack_30;
  uint *puStack_2c;
  
  iVar17 = iRam2014fb28;
  puVar3 = (uint *)(iRam2014fb28 + 0x300);
  puVar10 = param_1;
  do {
    uVar9 = *puVar10;
    uVar7 = puVar10[1];
    uVar6 = puVar10[2];
    uVar2 = puVar10[3];
    puVar10 = puVar10 + 4;
    *puVar3 = uVar9;
    puVar3[1] = uVar7;
    puVar3[2] = uVar6;
    puVar3[3] = uVar2;
    puVar3 = puVar3 + 4;
  } while (puVar10 != param_1 + 0x10);
  uVar2 = *(uint *)(iVar17 + 0x338);
  iVar16 = *(int *)(iVar17 + 0x334);
  iVar19 = *(int *)(iVar17 + 0x330);
  iVar8 = *(int *)(iVar17 + 0x32c);
  *(undefined4 *)(iVar17 + 0x2c4) = 0xffffffff;
  *(undefined4 *)(iVar17 + 0x2c8) = 0xffffffff;
  *(undefined4 *)(iVar17 + 0x2cc) = 0;
  *(undefined4 *)(iVar17 + 0x2d0) = 0;
  *(undefined4 *)(iVar17 + 0x280) = 0;
  *(undefined4 *)(iVar17 + 0x284) = 0;
  puVar10 = (uint *)(iVar17 + 0x280);
  *(int *)(iVar17 + 0x29c) = *(int *)(iVar17 + 0x33c);
  *(uint *)(iVar17 + 0x298) = uVar2;
  *(int *)(iVar17 + 0x294) = iVar16;
  *(int *)(iVar17 + 0x290) = iVar19;
  *(undefined4 *)(iVar17 + 0x2d4) = 0;
  *(undefined4 *)(iVar17 + 0x2dc) = 0xffffffff;
  *(undefined4 *)(iVar17 + 0x2c0) = 0xffffffff;
  *(undefined4 *)(iVar17 + 0x2d8) = 1;
  *(undefined4 *)(iVar17 + 0x2e0) = 0;
  *(undefined4 *)(iVar17 + 0x288) = 0;
  *(undefined4 *)(iVar17 + 0x2a0) = 0;
  *(int *)(iVar17 + 0x28c) = iVar8;
  if ((*(int *)(iVar17 + 0x33c) == -1) &&
     ((1 < uVar2 || ((uVar2 != 0 && ((iVar16 != 0 || iVar19 != 0) || iVar8 != 0)))))) {
    *(undefined4 *)(iVar17 + 0x280) = 1;
    iVar12 = -1;
    if (iVar8 != 0) {
      iVar12 = iVar8 + -1;
    }
    uVar6 = (uint)(iVar8 == 0);
    *(int *)(iVar17 + 0x28c) = iVar12;
    if (iVar19 == 0) {
      *(uint *)(iVar17 + 0x290) = -uVar6;
      if (iVar16 != 0) goto LAB_0cba1600;
LAB_0cba15d6:
      *(uint *)(iVar17 + 0x294) = -uVar6;
      uVar7 = uVar6;
      if (uVar2 != 1) goto LAB_0cba1610;
LAB_0cba15e0:
      iVar16 = -uVar7;
      iVar8 = iVar16;
    }
    else {
      *(uint *)(iVar17 + 0x290) = iVar19 - uVar6;
      uVar6 = 0;
      if (iVar16 == 0) goto LAB_0cba15d6;
LAB_0cba1600:
      iVar16 = iVar16 - uVar6;
      uVar7 = 0;
      uVar6 = 0;
      *(int *)(iVar17 + 0x294) = iVar16;
      if (uVar2 == 1) goto LAB_0cba15e0;
LAB_0cba1610:
      iVar16 = (uVar2 - 1) - uVar6;
      iVar8 = 0;
    }
    *(int *)(iVar17 + 0x298) = iVar16;
    *(int *)(iVar17 + 0x29c) = iVar8;
    *(int *)(iVar17 + 0x2a0) = iVar8;
  }
  iVar8 = *(uint *)(iVar17 + 0x280) * 2;
  *(uint *)(iVar17 + 0x284) = *(uint *)(iVar17 + 0x280) >> 0x1f;
  uVar6 = *(uint *)(iVar17 + 0x290) >> 0x1f | *(uint *)(iVar17 + 0x294) << 1;
  uVar7 = *(uint *)(iVar17 + 0x298) << 1 | *(uint *)(iVar17 + 0x294) >> 0x1f;
  uVar9 = *(uint *)(iVar17 + 0x29c) << 1 | *(uint *)(iVar17 + 0x298) >> 0x1f;
  uVar20 = *(uint *)(iVar17 + 0x290) << 1 | *(uint *)(iVar17 + 0x28c) >> 0x1f;
  uVar2 = *(uint *)(iVar17 + 0x29c) >> 0x1f | *(int *)(iVar17 + 0x2a0) << 1;
  iVar16 = *(uint *)(iVar17 + 0x28c) * 2;
  *(int *)(iVar17 + 0x28c) = iVar16;
  *(uint *)(iVar17 + 0x290) = uVar20;
  *(uint *)(iVar17 + 0x29c) = uVar9;
  *(uint *)(iVar17 + 0x2a0) = uVar2;
  *(int *)(iVar17 + 0x280) = iVar8;
  *(uint *)(iVar17 + 0x294) = uVar6;
  *(uint *)(iVar17 + 0x298) = uVar7;
  if ((uVar2 != 0) ||
     ((uVar9 == 0xffffffff &&
      ((1 < uVar7 || ((uVar7 != 0 && ((iVar16 != 0 || uVar20 != 0) || uVar6 != 0)))))))) {
    *(int *)(iVar17 + 0x280) = iVar8 + 1;
    if (iVar16 == 0) {
      iVar8 = -1;
    }
    else {
      iVar8 = iVar16 + -1;
    }
    uVar4 = (uint)(iVar16 == 0);
    *(int *)(iVar17 + 0x28c) = iVar8;
    if (uVar20 == 0) {
      *(uint *)(iVar17 + 0x290) = -uVar4;
      if (uVar6 != 0) goto LAB_0cba1570;
LAB_0cba1528:
      *(uint *)(iVar17 + 0x294) = -uVar4;
      uVar6 = uVar4;
      if (1 < uVar7) goto LAB_0cba157e;
LAB_0cba1532:
      if (uVar7 == 1) {
        uVar4 = -uVar6;
      }
      else {
        uVar4 = ~uVar6;
        uVar6 = 1;
      }
    }
    else {
      *(uint *)(iVar17 + 0x290) = uVar20 - uVar4;
      uVar4 = 0;
      if (uVar6 == 0) goto LAB_0cba1528;
LAB_0cba1570:
      iVar16 = uVar6 - uVar4;
      uVar6 = 0;
      uVar4 = 0;
      *(int *)(iVar17 + 0x294) = iVar16;
      if (uVar7 < 2) goto LAB_0cba1532;
LAB_0cba157e:
      uVar4 = (uVar7 - 1) - uVar4;
      uVar6 = 0;
    }
    bVar22 = uVar9 != 0xffffffff;
    if (bVar22) {
      uVar9 = uVar9 + 1;
    }
    *(uint *)(iVar17 + 0x298) = uVar4;
    if (bVar22) {
      iVar16 = uVar9 - uVar6;
      uVar6 = 1;
    }
    else {
      iVar16 = -uVar6;
    }
    *(int *)(iVar17 + 0x29c) = iVar16;
    if (uVar2 == 0) {
      iVar16 = -uVar6;
    }
    else {
      iVar16 = uVar2 - uVar6;
    }
    *(int *)(iVar17 + 0x2a0) = iVar16;
  }
  puVar3 = param_1;
  do {
    uVar2 = *puVar10;
    uVar6 = puVar10[1];
    uVar7 = puVar10[2];
    uVar9 = puVar10[3];
    puVar23 = puVar10 + 4;
    puVar10 = puVar10 + 4;
    *puVar3 = uVar2;
    puVar3[1] = uVar6;
    puVar3[2] = uVar7;
    puVar3[3] = uVar9;
    iVar16 = iRam2014fb28;
    puVar3 = puVar3 + 4;
  } while (puVar23 != (uint *)(iVar17 + 0x2c0));
  uVar7 = *(uint *)(iRam2014fb28 + 0x338) << 1 | *(uint *)(iRam2014fb28 + 0x334) >> 0x1f;
  uVar2 = *(int *)(iRam2014fb28 + 0x33c) << 1 | *(uint *)(iRam2014fb28 + 0x338) >> 0x1f;
  iVar17 = *(int *)(iRam2014fb28 + 0x2e0);
  uVar9 = *(uint *)(iRam2014fb28 + 0x334) << 1 | *(uint *)(iRam2014fb28 + 0x330) >> 0x1f;
  uVar20 = -(*(int *)(iRam2014fb28 + 0x33c) >> 0x1f);
  uVar6 = *(uint *)(iRam2014fb28 + 0x330) * 2;
  *(uint *)(iRam2014fb28 + 0x28c) = uVar6;
  *(uint *)(iVar16 + 0x290) = uVar9;
  *(undefined4 *)(iVar16 + 0x280) = 0;
  *(undefined4 *)(iVar16 + 0x284) = 0;
  *(uint *)(iVar16 + 0x298) = uVar2;
  *(uint *)(iVar16 + 0x29c) = uVar20;
  *(uint *)(iVar16 + 0x294) = uVar7;
  *(undefined4 *)(iVar16 + 0x288) = 0;
  *(undefined4 *)(iVar16 + 0x2a0) = 0;
  if (iVar17 == 0) {
    uVar4 = *(uint *)(iVar16 + 0x2dc);
    if (uVar4 < uVar20) {
      uVar15 = *(uint *)(iVar16 + 0x2d8);
LAB_0cba0dfc:
      puStack_2c = *(uint **)(iVar16 + 0x2d0);
      uVar13 = *(uint *)(iVar16 + 0x2d4);
      puStack_30 = *(uint **)(iVar16 + 0x2cc);
LAB_0cba0e08:
      if (*(int *)(iVar16 + 0x2c0) == 0) {
        iVar8 = *(int *)(iVar16 + 0x2c4);
        iVar17 = *(int *)(iVar16 + 0x2c8);
LAB_0cb9e942:
        uVar5 = 0;
        *(undefined4 *)(iVar16 + 0x280) = 0;
      }
      else {
        iVar8 = *(int *)(iVar16 + 0x2c4);
        uVar5 = 1;
        iVar17 = *(int *)(iVar16 + 0x2c8);
        *(int *)(iVar16 + 0x280) = -*(int *)(iVar16 + 0x2c0);
      }
      uVar11 = uVar5;
      if (iVar8 != 0) {
        uVar11 = iVar8 + uVar5;
        uVar5 = 1;
      }
      *(uint *)(iVar16 + 0x284) = -uVar11;
      uVar11 = uVar5;
      if (iVar17 != 0) {
        uVar11 = iVar17 + uVar5;
        uVar5 = 1;
      }
      *(uint *)(iVar16 + 0x288) = -uVar11;
      if (puStack_30 < uVar6) {
        iVar17 = (uVar6 - (int)puStack_30) - uVar5;
        uVar5 = 0;
      }
      else if (puStack_30 == (uint *)uVar6) {
        iVar17 = -uVar5;
      }
      else {
        iVar17 = (uVar6 - (int)puStack_30) - uVar5;
        uVar5 = 1;
      }
      *(int *)(iVar16 + 0x28c) = iVar17;
      if (puStack_2c < uVar9) {
        iVar17 = (uVar9 - (int)puStack_2c) - uVar5;
        uVar5 = 0;
      }
      else if (puStack_2c == (uint *)uVar9) {
        iVar17 = -uVar5;
      }
      else {
        iVar17 = (uVar9 - (int)puStack_2c) - uVar5;
        uVar5 = 1;
      }
      *(int *)(iVar16 + 0x290) = iVar17;
      if (uVar13 < uVar7) {
        iVar17 = (uVar7 - uVar13) - uVar5;
        uVar5 = 0;
      }
      else if (uVar13 == uVar7) {
        iVar17 = -uVar5;
      }
      else {
        iVar17 = (uVar7 - uVar13) - uVar5;
        uVar5 = 1;
      }
      *(int *)(iVar16 + 0x294) = iVar17;
      if (uVar15 < uVar2) {
        iVar17 = (uVar2 - uVar15) - uVar5;
        uVar5 = 0;
      }
      else if (uVar15 == uVar2) {
        iVar17 = -uVar5;
      }
      else {
        iVar17 = (uVar2 - uVar15) - uVar5;
        uVar5 = 1;
      }
      *(int *)(iVar16 + 0x298) = iVar17;
      if (uVar4 < uVar20) {
        uVar2 = uVar5 ^ 1;
        uVar5 = 0;
      }
      else if (uVar4 == uVar20) {
        uVar2 = -uVar5;
      }
      else {
        uVar2 = (uVar20 - uVar4) - uVar5;
        uVar5 = 1;
      }
      *(uint *)(iVar16 + 0x29c) = uVar2;
      *(uint *)(iVar16 + 0x2a0) = -uVar5;
    }
    else if (uVar4 <= uVar20) {
      uVar15 = *(uint *)(iVar16 + 0x2d8);
      if (uVar15 < uVar2) goto LAB_0cba0dfc;
      if (uVar2 < uVar15) goto LAB_0cb9e9e4;
      uVar13 = *(uint *)(iVar16 + 0x2d4);
      if (uVar13 < uVar7) {
        puStack_2c = *(uint **)(iVar16 + 0x2d0);
        puStack_30 = *(uint **)(iVar16 + 0x2cc);
        goto LAB_0cba0e08;
      }
      if (uVar7 < uVar13) goto LAB_0cb9e9e4;
      puStack_2c = *(uint **)(iVar16 + 0x2d0);
      if (puStack_2c < uVar9) {
        puStack_30 = *(uint **)(iVar16 + 0x2cc);
        goto LAB_0cba0e08;
      }
      if (uVar9 < puStack_2c) goto LAB_0cb9e9e4;
      puStack_30 = *(uint **)(iVar16 + 0x2cc);
      if (puStack_30 < uVar6) goto LAB_0cba0e08;
      if ((((uVar6 < puStack_30) || (*(int *)(iVar16 + 0x2c8) != 0)) ||
          (*(int *)(iVar16 + 0x2c4) != 0)) || (*(int *)(iVar16 + 0x2c0) != 0)) goto LAB_0cb9e9e4;
      iVar17 = 0;
      iVar8 = 0;
      goto LAB_0cb9e942;
    }
  }
LAB_0cb9e9e4:
  uVar2 = *param_1 + *(int *)(iVar16 + 0x280);
  *param_1 = uVar2;
  uVar6 = *(uint *)(iVar16 + 0x280);
  puVar10 = param_1 + 1;
  uVar7 = param_1[1] + *(int *)(iVar16 + 0x284);
  param_1[1] = uVar7;
  if (uVar2 < uVar6) {
    if (uVar7 < *(uint *)(iVar16 + 0x284)) {
      iVar17 = 1;
      goto LAB_0cb9eb14;
    }
    param_1[1] = uVar7 + 1;
    uVar6 = (uint)(uVar7 + 1 == 0);
LAB_0cb9ea30:
    uVar7 = param_1[2] + *(int *)(iVar16 + 0x288);
    param_1[2] = uVar7;
    if (uVar7 < *(uint *)(iVar16 + 0x288)) goto LAB_0cb9eb3a;
    if (uVar6 != 0) {
LAB_0cba0ed8:
      puStack_2c = param_1 + 2;
      uVar6 = (uint)(uVar7 + 1 == 0);
      *puStack_2c = uVar7 + 1;
    }
    uVar7 = param_1[3] + *(int *)(iVar16 + 0x28c);
    param_1[3] = uVar7;
    if (uVar7 < *(uint *)(iVar16 + 0x28c)) goto LAB_0cb9eb5e;
    if (uVar6 != 0) goto LAB_0cba0ee8;
LAB_0cb9ea72:
    uVar7 = param_1[4] + *(int *)(iVar16 + 0x290);
    param_1[4] = uVar7;
    if (uVar7 < *(uint *)(iVar16 + 0x290)) goto LAB_0cb9eb80;
    if (uVar6 != 0) {
LAB_0cba0ef6:
      param_1[4] = uVar7 + 1;
      uVar6 = (uint)(uVar7 + 1 == 0);
    }
    uVar7 = param_1[5] + *(int *)(iVar16 + 0x294);
    param_1[5] = uVar7;
    if (uVar7 < *(uint *)(iVar16 + 0x294)) goto LAB_0cb9eba4;
    if (uVar6 != 0) goto LAB_0cba0f06;
LAB_0cb9eab2:
    uVar7 = param_1[6] + *(int *)(iVar16 + 0x298);
    param_1[6] = uVar7;
    if (uVar7 < *(uint *)(iVar16 + 0x298)) goto LAB_0cb9ebc8;
    if (uVar6 != 0) {
LAB_0cba0e76:
      param_1[6] = uVar7 + 1;
      uVar6 = (uint)(uVar7 + 1 == 0);
    }
    uVar7 = param_1[7] + *(int *)(iVar16 + 0x29c);
    param_1[7] = uVar7;
    if (*(uint *)(iVar16 + 0x29c) <= uVar7) {
      if (uVar6 != 0) goto LAB_0cba0e86;
      uVar9 = param_1[8] + *(int *)(iVar16 + 0x2a0);
      param_1[8] = uVar9;
      uVar6 = 0;
      if (*(uint *)(iVar16 + 0x2a0) <= uVar9) goto LAB_0cb9ec18;
      goto LAB_0cb9ec12;
    }
LAB_0cb9ebec:
    param_1[7] = uVar7 + uVar6;
    uVar9 = param_1[8] + *(int *)(iVar16 + 0x2a0);
    param_1[8] = uVar9;
    if (uVar9 < *(uint *)(iVar16 + 0x2a0)) {
      uVar6 = 1;
LAB_0cb9ec12:
      puStack_30 = param_1 + 8;
      *puStack_30 = uVar9 + uVar6;
    }
    else {
LAB_0cba0eb0:
      puStack_30 = param_1 + 8;
      *puStack_30 = uVar9 + 1;
    }
  }
  else {
    if (*(uint *)(iVar16 + 0x284) <= uVar7) {
      uVar6 = 0;
      goto LAB_0cb9ea30;
    }
    iVar17 = 0;
LAB_0cb9eb14:
    *puVar10 = iVar17 + uVar7;
    uVar7 = param_1[2] + *(int *)(iVar16 + 0x288);
    param_1[2] = uVar7;
    if (*(uint *)(iVar16 + 0x288) <= uVar7) goto LAB_0cba0ed8;
    uVar6 = 1;
LAB_0cb9eb3a:
    puStack_2c = param_1 + 2;
    *puStack_2c = uVar7 + uVar6;
    uVar7 = param_1[3] + *(int *)(iVar16 + 0x28c);
    param_1[3] = uVar7;
    if (*(uint *)(iVar16 + 0x28c) <= uVar7) {
LAB_0cba0ee8:
      param_1[3] = uVar7 + 1;
      uVar6 = (uint)(uVar7 + 1 == 0);
      goto LAB_0cb9ea72;
    }
    uVar6 = 1;
LAB_0cb9eb5e:
    param_1[3] = uVar7 + uVar6;
    uVar7 = param_1[4] + *(int *)(iVar16 + 0x290);
    param_1[4] = uVar7;
    if (*(uint *)(iVar16 + 0x290) <= uVar7) goto LAB_0cba0ef6;
    uVar6 = 1;
LAB_0cb9eb80:
    param_1[4] = uVar7 + uVar6;
    uVar7 = *(int *)(iVar16 + 0x294) + param_1[5];
    param_1[5] = uVar7;
    if (*(uint *)(iVar16 + 0x294) <= uVar7) {
LAB_0cba0f06:
      param_1[5] = uVar7 + 1;
      uVar6 = (uint)(uVar7 + 1 == 0);
      goto LAB_0cb9eab2;
    }
    uVar6 = 1;
LAB_0cb9eba4:
    param_1[5] = uVar7 + uVar6;
    uVar7 = param_1[6] + *(int *)(iVar16 + 0x298);
    param_1[6] = uVar7;
    if (*(uint *)(iVar16 + 0x298) <= uVar7) goto LAB_0cba0e76;
    uVar6 = 1;
LAB_0cb9ebc8:
    param_1[6] = uVar7 + uVar6;
    uVar7 = param_1[7] + *(int *)(iVar16 + 0x29c);
    param_1[7] = uVar7;
    if (uVar7 < *(uint *)(iVar16 + 0x29c)) {
      uVar6 = 1;
      goto LAB_0cb9ebec;
    }
LAB_0cba0e86:
    uVar7 = uVar7 + 1;
    param_1[7] = uVar7;
    uVar9 = param_1[8] + *(int *)(iVar16 + 0x2a0);
    param_1[8] = uVar9;
    if (uVar9 < *(uint *)(iVar16 + 0x2a0)) {
      uVar6 = (uint)(uVar7 == 0);
      goto LAB_0cb9ec12;
    }
    if (uVar7 == 0) goto LAB_0cba0eb0;
  }
LAB_0cb9ec18:
  iVar17 = iRam2014fb28;
  puStack_2c = param_1 + 2;
  puStack_30 = param_1 + 8;
  puVar21 = param_1 + 7;
  puVar18 = param_1 + 6;
  puVar14 = param_1 + 5;
  puVar23 = param_1 + 4;
  puVar3 = param_1 + 3;
  uVar6 = *puStack_30;
  if (*(uint *)(iRam2014fb28 + 0x2e0) < uVar6) {
LAB_0cba0b42:
    uVar7 = *(uint *)(iRam2014fb28 + 0x2c0);
    if (uVar7 < uVar2) {
LAB_0cba0b4c:
      *param_1 = uVar2 - uVar7;
      uVar2 = *puVar10;
      uVar7 = *(uint *)(iVar17 + 0x2c4);
      iVar16 = 0;
      bVar22 = uVar2 == uVar7;
      if (uVar2 <= uVar7) goto LAB_0cb9ecc8;
LAB_0cba0b62:
      uVar2 = (uVar2 - uVar7) - iVar16;
      iVar16 = 0;
    }
    else {
      if (uVar7 == uVar2) {
LAB_0cb9ecb2:
        uVar2 = 0;
        iVar16 = 0;
      }
      else {
        uVar2 = uVar2 - uVar7;
        iVar16 = 1;
      }
      *param_1 = uVar2;
      uVar2 = *puVar10;
      uVar7 = *(uint *)(iVar17 + 0x2c4);
      bVar22 = uVar2 == uVar7;
      if (uVar7 < uVar2) goto LAB_0cba0b62;
LAB_0cb9ecc8:
      if (bVar22) {
        uVar2 = -iVar16;
      }
      else {
        uVar2 = (uVar2 - uVar7) - iVar16;
        iVar16 = 1;
      }
    }
    *puVar10 = uVar2;
    uVar7 = *(uint *)(iVar17 + 0x2c8);
    uVar2 = *puStack_2c;
    if (uVar7 < uVar2) {
      uVar2 = (uVar2 - uVar7) - iVar16;
      iVar16 = 0;
    }
    else if (uVar2 == uVar7) {
      uVar2 = -iVar16;
    }
    else {
      uVar2 = (uVar2 - uVar7) - iVar16;
      iVar16 = 1;
    }
    *puStack_2c = uVar2;
    uVar2 = *puVar3;
    uVar7 = *(uint *)(iVar17 + 0x2cc);
    if (uVar7 < uVar2) {
      uVar2 = (uVar2 - uVar7) - iVar16;
      iVar16 = 0;
    }
    else if (uVar2 == uVar7) {
      uVar2 = -iVar16;
    }
    else {
      uVar2 = (uVar2 - uVar7) - iVar16;
      iVar16 = 1;
    }
    *puVar3 = uVar2;
    uVar2 = *puVar23;
    uVar7 = *(uint *)(iVar17 + 0x2d0);
    if (uVar7 < uVar2) {
      uVar2 = (uVar2 - uVar7) - iVar16;
      iVar16 = 0;
    }
    else if (uVar2 == uVar7) {
      uVar2 = -iVar16;
    }
    else {
      uVar2 = (uVar2 - uVar7) - iVar16;
      iVar16 = 1;
    }
    *puVar23 = uVar2;
    uVar2 = *puVar14;
    uVar7 = *(uint *)(iVar17 + 0x2d4);
    if (uVar7 < uVar2) {
      uVar2 = (uVar2 - uVar7) - iVar16;
      iVar16 = 0;
    }
    else if (uVar2 == uVar7) {
      uVar2 = -iVar16;
    }
    else {
      uVar2 = (uVar2 - uVar7) - iVar16;
      iVar16 = 1;
    }
    *puVar14 = uVar2;
    uVar2 = *puVar18;
    uVar7 = *(uint *)(iVar17 + 0x2d8);
    if (uVar7 < uVar2) {
      uVar2 = (uVar2 - uVar7) - iVar16;
      iVar16 = 0;
    }
    else if (uVar2 == uVar7) {
      uVar2 = -iVar16;
    }
    else {
      uVar2 = (uVar2 - uVar7) - iVar16;
      iVar16 = 1;
    }
    *puVar18 = uVar2;
    uVar2 = *puVar21;
    uVar7 = *(uint *)(iVar17 + 0x2dc);
    if (uVar7 < uVar2) {
      *puVar21 = (uVar2 - uVar7) - iVar16;
      uVar9 = *(uint *)(iVar17 + 0x2e0);
      iVar16 = 0;
      if (uVar9 < uVar6) goto LAB_0cb9ed86;
LAB_0cba11d0:
      if (uVar9 == uVar6) {
        uVar2 = -iVar16;
      }
      else {
        uVar2 = (uVar6 - uVar9) - iVar16;
      }
    }
    else {
      if (uVar2 != uVar7) {
        uVar9 = (uVar2 - uVar7) - iVar16;
      }
      else {
        uVar9 = -iVar16;
      }
      *puVar21 = uVar9;
      uVar9 = *(uint *)(iVar17 + 0x2e0);
      if (uVar2 != uVar7) {
        iVar16 = 1;
      }
      if (uVar6 <= uVar9) goto LAB_0cba11d0;
LAB_0cb9ed86:
      uVar2 = (uVar6 - uVar9) - iVar16;
    }
    *puStack_30 = uVar2;
  }
  else if (*(uint *)(iRam2014fb28 + 0x2e0) <= uVar6) {
    if (*(uint *)(iRam2014fb28 + 0x2dc) < *puVar21) goto LAB_0cba0b42;
    if (*puVar21 < *(uint *)(iRam2014fb28 + 0x2dc)) goto LAB_0cb9ed92;
    if (*(uint *)(iRam2014fb28 + 0x2d8) < *puVar18) goto LAB_0cba0b42;
    if (*puVar18 < *(uint *)(iRam2014fb28 + 0x2d8)) goto LAB_0cb9ed92;
    if (*(uint *)(iRam2014fb28 + 0x2d4) < *puVar14) goto LAB_0cba0b42;
    if (*puVar14 < *(uint *)(iRam2014fb28 + 0x2d4)) goto LAB_0cb9ed92;
    if (*(uint *)(iRam2014fb28 + 0x2d0) < *puVar23) goto LAB_0cba0b42;
    if (*puVar23 < *(uint *)(iRam2014fb28 + 0x2d0)) goto LAB_0cb9ed92;
    if (*(uint *)(iRam2014fb28 + 0x2cc) < *puVar3) goto LAB_0cba0b42;
    if (*puVar3 < *(uint *)(iRam2014fb28 + 0x2cc)) goto LAB_0cb9ed92;
    if (*(uint *)(iRam2014fb28 + 0x2c8) < *puStack_2c) goto LAB_0cba0b42;
    if (*puStack_2c < *(uint *)(iRam2014fb28 + 0x2c8)) goto LAB_0cb9ed92;
    if (*(uint *)(iRam2014fb28 + 0x2c4) < *puVar10) goto LAB_0cba0b42;
    if (*puVar10 < *(uint *)(iRam2014fb28 + 0x2c4)) goto LAB_0cb9ed92;
    uVar7 = *(uint *)(iRam2014fb28 + 0x2c0);
    if (uVar2 <= uVar7) {
      if (uVar2 < uVar7) goto LAB_0cb9ed92;
      goto LAB_0cb9ecb2;
    }
    goto LAB_0cba0b4c;
  }
LAB_0cb9ed92:
  iVar17 = iRam2014fb28;
  uVar7 = *(uint *)(iRam2014fb28 + 0x328);
  uVar2 = *(uint *)(iRam2014fb28 + 0x33c);
  *(uint *)(iRam2014fb28 + 0x288) = uVar7;
  uVar9 = *(uint *)(iVar17 + 800);
  uVar6 = *(uint *)(iVar17 + 0x338);
  *(uint *)(iVar17 + 0x280) = uVar9;
  uVar20 = *(uint *)(iVar17 + 0x324);
  *(undefined4 *)(iVar17 + 0x28c) = 0;
  *(undefined4 *)(iVar17 + 0x290) = 0;
  *(uint *)(iVar17 + 0x298) = uVar6;
  *(uint *)(iVar17 + 0x29c) = uVar2;
  *(undefined4 *)(iVar17 + 0x294) = 0;
  *(undefined4 *)(iVar17 + 0x2a0) = 0;
  *(uint *)(iVar17 + 0x284) = uVar20;
  if (*(int *)(iVar17 + 0x2e0) == 0) {
    uVar4 = *(uint *)(iVar17 + 0x2dc);
    if (uVar4 < uVar2) {
      piStack_48 = *(int **)(iVar17 + 0x2d8);
LAB_0cba0b72:
      iStack_54 = *(int *)(iVar17 + 0x2d4);
      iStack_58 = *(int *)(iVar17 + 0x2d0);
      iStack_5c = *(int *)(iVar17 + 0x2cc);
      uStack_4c = *(uint *)(iVar17 + 0x2c8);
      uStack_50 = *(uint *)(iVar17 + 0x2c4);
LAB_0cba0b90:
      uVar15 = *(uint *)(iVar17 + 0x2c0);
      if (uVar15 < uVar9) {
LAB_0cba0b9c:
        iStack_40 = 0;
        iVar16 = 0;
        *(uint *)(iVar17 + 0x280) = uVar9 - uVar15;
        if (uVar20 <= uStack_50) goto LAB_0cb9ee52;
LAB_0cba0bb2:
        *(uint *)(iVar17 + 0x284) = (uVar20 - uStack_50) - iVar16;
        iStack_40 = 0;
        if (uVar7 <= uStack_4c) goto LAB_0cb9ee6c;
LAB_0cba0bc6:
        *(uint *)(iVar17 + 0x288) = (uVar7 - uStack_4c) - iStack_40;
        iStack_40 = 0;
      }
      else {
        if (uVar15 == uVar9) {
          iVar16 = 0;
          iVar8 = 0;
        }
        else {
          iVar8 = uVar9 - uVar15;
          iVar16 = 1;
        }
LAB_0cb9ee46:
        *(int *)(iVar17 + 0x280) = iVar8;
        iStack_40 = iVar16;
        if (uStack_50 < uVar20) goto LAB_0cba0bb2;
LAB_0cb9ee52:
        if (uStack_50 != uVar20) {
          iVar16 = (uVar20 - uStack_50) - iStack_40;
        }
        else {
          iVar16 = -iStack_40;
        }
        *(int *)(iVar17 + 0x284) = iVar16;
        if (uStack_50 != uVar20) {
          iStack_40 = 1;
        }
        if (uStack_4c < uVar7) goto LAB_0cba0bc6;
LAB_0cb9ee6c:
        if (uVar7 != uStack_4c) {
          iVar16 = (uVar7 - uStack_4c) - iStack_40;
        }
        else {
          iVar16 = -iStack_40;
        }
        *(int *)(iVar17 + 0x288) = iVar16;
        if (uVar7 != uStack_4c) {
          iStack_40 = 1;
        }
      }
      iVar16 = iStack_40;
      if (iStack_5c != 0) {
        iVar16 = iStack_40 + iStack_5c;
        iStack_40 = 1;
      }
      *(int *)(iVar17 + 0x28c) = -iVar16;
      iVar16 = iStack_40;
      if (iStack_58 != 0) {
        iVar16 = iStack_40 + iStack_58;
        iStack_40 = 1;
      }
      *(int *)(iVar17 + 0x290) = -iVar16;
      iVar16 = iStack_40;
      if (iStack_54 != 0) {
        iVar16 = iStack_54 + iStack_40;
        iStack_40 = 1;
      }
      *(int *)(iVar17 + 0x294) = -iVar16;
      if (piStack_48 < uVar6) {
        iVar16 = (uVar6 - (int)piStack_48) - iStack_40;
        iStack_40 = 0;
      }
      else if (piStack_48 == (int *)uVar6) {
        iVar16 = -iStack_40;
      }
      else {
        iVar16 = (uVar6 - (int)piStack_48) - iStack_40;
        iStack_40 = 1;
      }
      *(int *)(iVar17 + 0x298) = iVar16;
      if (uVar4 < uVar2) {
        iVar16 = (uVar2 - uVar4) - iStack_40;
        iStack_40 = 0;
      }
      else if (uVar4 == uVar2) {
        iVar16 = -iStack_40;
      }
      else {
        iVar16 = (uVar2 - uVar4) - iStack_40;
        iStack_40 = 1;
      }
      *(int *)(iVar17 + 0x29c) = iVar16;
      *(int *)(iVar17 + 0x2a0) = -iStack_40;
      iVar17 = iRam2014fb28;
    }
    else if (uVar4 <= uVar2) {
      piStack_48 = *(int **)(iVar17 + 0x2d8);
      if (piStack_48 < uVar6) goto LAB_0cba0b72;
      if (((uVar6 < piStack_48) || (*(int *)(iVar17 + 0x2d4) != 0)) ||
         ((*(int *)(iVar17 + 0x2d0) != 0 || (*(int *)(iVar17 + 0x2cc) != 0)))) goto LAB_0cb9ef02;
      uStack_4c = *(uint *)(iVar17 + 0x2c8);
      iStack_54 = 0;
      iStack_58 = 0;
      iStack_5c = 0;
      if (uStack_4c < uVar7) {
        uStack_50 = *(uint *)(iVar17 + 0x2c4);
        goto LAB_0cba0b90;
      }
      if (uVar7 < uStack_4c) goto LAB_0cb9ef02;
      uStack_50 = *(uint *)(iVar17 + 0x2c4);
      if (uStack_50 < uVar20) goto LAB_0cba0b90;
      if (uVar20 < uStack_50) goto LAB_0cb9ef02;
      uVar15 = *(uint *)(iVar17 + 0x2c0);
      if (uVar15 < uVar9) goto LAB_0cba0b9c;
      if (uVar9 < uVar15) goto LAB_0cb9ef02;
      iVar8 = 0;
      iVar16 = 0;
      goto LAB_0cb9ee46;
    }
  }
LAB_0cb9ef02:
  uVar2 = *param_1 + *(int *)(iVar17 + 0x280);
  *param_1 = uVar2;
  uVar6 = *(uint *)(iVar17 + 0x280);
  uVar7 = *puVar10 + *(int *)(iVar17 + 0x284);
  *puVar10 = uVar7;
  if (uVar2 < uVar6) {
    if (*(uint *)(iVar17 + 0x284) <= uVar7) {
      *puVar10 = uVar7 + 1;
      uVar6 = (uint)(uVar7 + 1 == 0);
      goto LAB_0cb9ef34;
    }
    iVar16 = 1;
LAB_0cba0832:
    *puVar10 = iVar16 + uVar7;
    uVar7 = *puStack_2c + *(int *)(iVar17 + 0x288);
    *puStack_2c = uVar7;
    if (uVar7 < *(uint *)(iVar17 + 0x288)) {
      uVar6 = 1;
      goto LAB_0cba0850;
    }
LAB_0cba0eba:
    *puStack_2c = uVar7 + 1;
    uVar6 = (uint)(uVar7 + 1 == 0);
LAB_0cb9ef50:
    uVar7 = *puVar3 + *(int *)(iVar17 + 0x28c);
    *puVar3 = uVar7;
    if (*(uint *)(iVar17 + 0x28c) <= uVar7) {
      if (uVar6 != 0) goto LAB_0cba0eca;
      goto LAB_0cb9ef6a;
    }
LAB_0cba086c:
    *puVar3 = uVar7 + uVar6;
    uVar7 = *puVar23 + *(int *)(iVar17 + 0x290);
    *puVar23 = uVar7;
    if (uVar7 < *(uint *)(iVar17 + 0x290)) {
      uVar6 = 1;
      goto LAB_0cba088a;
    }
LAB_0cba0f44:
    *puVar23 = uVar7 + 1;
    uVar6 = (uint)(uVar7 + 1 == 0);
LAB_0cb9ef88:
    uVar7 = *puVar14 + *(int *)(iVar17 + 0x294);
    *puVar14 = uVar7;
    if (*(uint *)(iVar17 + 0x294) <= uVar7) {
      if (uVar6 != 0) goto LAB_0cba0f54;
      goto LAB_0cb9efa6;
    }
LAB_0cba08aa:
    *puVar14 = uVar7 + uVar6;
    uVar7 = *puVar18 + *(int *)(iVar17 + 0x298);
    *puVar18 = uVar7;
    if (uVar7 < *(uint *)(iVar17 + 0x298)) {
      uVar6 = 1;
      goto LAB_0cba08ca;
    }
LAB_0cba1092:
    *puVar18 = uVar7 + 1;
    uVar6 = (uint)(uVar7 + 1 == 0);
LAB_0cb9efc4:
    uVar7 = *puVar21 + *(int *)(iVar17 + 0x29c);
    *puVar21 = uVar7;
    if (*(uint *)(iVar17 + 0x29c) <= uVar7) {
      if (uVar6 != 0) goto LAB_0cba0e34;
      uVar6 = *(int *)(iVar17 + 0x2a0) + *puStack_30;
      *puStack_30 = uVar6;
      if (*(uint *)(iVar17 + 0x2a0) <= uVar6) goto LAB_0cb9effa;
      uVar7 = 0;
      goto LAB_0cba090a;
    }
LAB_0cba08ea:
    *puVar21 = uVar7 + uVar6;
    uVar6 = *puStack_30 + *(int *)(iVar17 + 0x2a0);
    *puStack_30 = uVar6;
    if (uVar6 < *(uint *)(iVar17 + 0x2a0)) {
      uVar7 = 1;
LAB_0cba090a:
      uVar6 = uVar7 + uVar6;
      *puStack_30 = uVar6;
    }
    else {
LAB_0cba0e58:
      uVar6 = uVar6 + 1;
      *puStack_30 = uVar6;
    }
  }
  else {
    if (uVar7 < *(uint *)(iVar17 + 0x284)) {
      iVar16 = 0;
      goto LAB_0cba0832;
    }
    uVar6 = 0;
LAB_0cb9ef34:
    uVar7 = *puStack_2c + *(int *)(iVar17 + 0x288);
    *puStack_2c = uVar7;
    if (*(uint *)(iVar17 + 0x288) <= uVar7) {
      if (uVar6 != 0) goto LAB_0cba0eba;
      goto LAB_0cb9ef50;
    }
LAB_0cba0850:
    *puStack_2c = uVar7 + uVar6;
    uVar7 = *puVar3 + *(int *)(iVar17 + 0x28c);
    *puVar3 = uVar7;
    if (uVar7 < *(uint *)(iVar17 + 0x28c)) {
      uVar6 = 1;
      goto LAB_0cba086c;
    }
LAB_0cba0eca:
    *puVar3 = uVar7 + 1;
    uVar6 = (uint)(uVar7 + 1 == 0);
LAB_0cb9ef6a:
    uVar7 = *puVar23 + *(int *)(iVar17 + 0x290);
    *puVar23 = uVar7;
    if (*(uint *)(iVar17 + 0x290) <= uVar7) {
      if (uVar6 != 0) goto LAB_0cba0f44;
      goto LAB_0cb9ef88;
    }
LAB_0cba088a:
    *puVar23 = uVar7 + uVar6;
    uVar7 = *puVar14 + *(int *)(iVar17 + 0x294);
    *puVar14 = uVar7;
    if (uVar7 < *(uint *)(iVar17 + 0x294)) {
      uVar6 = 1;
      goto LAB_0cba08aa;
    }
LAB_0cba0f54:
    *puVar14 = uVar7 + 1;
    uVar6 = (uint)(uVar7 + 1 == 0);
LAB_0cb9efa6:
    uVar7 = *puVar18 + *(int *)(iVar17 + 0x298);
    *puVar18 = uVar7;
    if (*(uint *)(iVar17 + 0x298) <= uVar7) {
      if (uVar6 != 0) goto LAB_0cba1092;
      goto LAB_0cb9efc4;
    }
LAB_0cba08ca:
    *puVar18 = uVar7 + uVar6;
    uVar7 = *puVar21 + *(int *)(iVar17 + 0x29c);
    *puVar21 = uVar7;
    if (uVar7 < *(uint *)(iVar17 + 0x29c)) {
      uVar6 = 1;
      goto LAB_0cba08ea;
    }
LAB_0cba0e34:
    uVar7 = uVar7 + 1;
    *puVar21 = uVar7;
    uVar6 = *(int *)(iVar17 + 0x2a0) + *puStack_30;
    *puStack_30 = uVar6;
    if (uVar6 < *(uint *)(iVar17 + 0x2a0)) {
      uVar7 = (uint)(uVar7 == 0);
      goto LAB_0cba090a;
    }
    if (uVar7 == 0) goto LAB_0cba0e58;
  }
LAB_0cb9effa:
  iVar17 = iRam2014fb28;
  if (*(uint *)(iRam2014fb28 + 0x2e0) < uVar6) {
LAB_0cba0d98:
    uVar7 = *(uint *)(iRam2014fb28 + 0x2c0);
    if (uVar7 < uVar2) {
LAB_0cba0da2:
      *param_1 = uVar2 - uVar7;
      uVar2 = *puVar10;
      uVar7 = *(uint *)(iVar17 + 0x2c4);
      iVar16 = 0;
      bVar22 = uVar2 == uVar7;
      if (uVar2 <= uVar7) goto LAB_0cb9f0a8;
LAB_0cba0db8:
      uVar2 = (uVar2 - uVar7) - iVar16;
      iVar16 = 0;
    }
    else {
      if (uVar7 == uVar2) {
LAB_0cb9f092:
        uVar2 = 0;
        iVar16 = 0;
      }
      else {
        iVar16 = 1;
        uVar2 = uVar2 - uVar7;
      }
      *param_1 = uVar2;
      uVar2 = *puVar10;
      uVar7 = *(uint *)(iVar17 + 0x2c4);
      bVar22 = uVar2 == uVar7;
      if (uVar7 < uVar2) goto LAB_0cba0db8;
LAB_0cb9f0a8:
      if (bVar22) {
        uVar2 = -iVar16;
      }
      else {
        uVar2 = (uVar2 - uVar7) - iVar16;
        iVar16 = 1;
      }
    }
    *puVar10 = uVar2;
    uVar7 = *(uint *)(iVar17 + 0x2c8);
    uVar2 = *puStack_2c;
    if (uVar7 < uVar2) {
      uVar2 = (uVar2 - uVar7) - iVar16;
      iVar16 = 0;
    }
    else if (uVar2 == uVar7) {
      uVar2 = -iVar16;
    }
    else {
      uVar2 = (uVar2 - uVar7) - iVar16;
      iVar16 = 1;
    }
    *puStack_2c = uVar2;
    uVar2 = *puVar3;
    uVar7 = *(uint *)(iVar17 + 0x2cc);
    if (uVar7 < uVar2) {
      uVar2 = (uVar2 - uVar7) - iVar16;
      iVar16 = 0;
    }
    else if (uVar2 == uVar7) {
      uVar2 = -iVar16;
    }
    else {
      uVar2 = (uVar2 - uVar7) - iVar16;
      iVar16 = 1;
    }
    *puVar3 = uVar2;
    uVar2 = *puVar23;
    uVar7 = *(uint *)(iVar17 + 0x2d0);
    if (uVar7 < uVar2) {
      uVar2 = (uVar2 - uVar7) - iVar16;
      iVar16 = 0;
    }
    else if (uVar2 == uVar7) {
      uVar2 = -iVar16;
    }
    else {
      uVar2 = (uVar2 - uVar7) - iVar16;
      iVar16 = 1;
    }
    *puVar23 = uVar2;
    uVar2 = *puVar14;
    uVar7 = *(uint *)(iVar17 + 0x2d4);
    if (uVar7 < uVar2) {
      uVar2 = (uVar2 - uVar7) - iVar16;
      iVar16 = 0;
    }
    else if (uVar2 == uVar7) {
      uVar2 = -iVar16;
    }
    else {
      uVar2 = (uVar2 - uVar7) - iVar16;
      iVar16 = 1;
    }
    *puVar14 = uVar2;
    uVar2 = *puVar18;
    uVar7 = *(uint *)(iVar17 + 0x2d8);
    if (uVar7 < uVar2) {
      uVar2 = (uVar2 - uVar7) - iVar16;
      iVar16 = 0;
    }
    else if (uVar2 == uVar7) {
      uVar2 = -iVar16;
    }
    else {
      uVar2 = (uVar2 - uVar7) - iVar16;
      iVar16 = 1;
    }
    *puVar18 = uVar2;
    uVar2 = *puVar21;
    uVar7 = *(uint *)(iVar17 + 0x2dc);
    if (uVar7 < uVar2) {
      uVar2 = (uVar2 - uVar7) - iVar16;
      iVar16 = 0;
    }
    else if (uVar2 == uVar7) {
      uVar2 = -iVar16;
    }
    else {
      uVar2 = (uVar2 - uVar7) - iVar16;
      iVar16 = 1;
    }
    *puVar21 = uVar2;
    uVar2 = *(uint *)(iVar17 + 0x2e0);
    if ((uVar2 < uVar6) || (uVar2 != uVar6)) {
      uVar2 = (uVar6 - uVar2) - iVar16;
    }
    else {
      uVar2 = -iVar16;
    }
    *puStack_30 = uVar2;
  }
  else if (*(uint *)(iRam2014fb28 + 0x2e0) <= uVar6) {
    if (*(uint *)(iRam2014fb28 + 0x2dc) < *puVar21) goto LAB_0cba0d98;
    if (*puVar21 < *(uint *)(iRam2014fb28 + 0x2dc)) goto LAB_0cb9f178;
    if (*(uint *)(iRam2014fb28 + 0x2d8) < *puVar18) goto LAB_0cba0d98;
    if (*puVar18 < *(uint *)(iRam2014fb28 + 0x2d8)) goto LAB_0cb9f178;
    if (*(uint *)(iRam2014fb28 + 0x2d4) < *puVar14) goto LAB_0cba0d98;
    if (*puVar14 < *(uint *)(iRam2014fb28 + 0x2d4)) goto LAB_0cb9f178;
    if (*(uint *)(iRam2014fb28 + 0x2d0) < *puVar23) goto LAB_0cba0d98;
    if (*puVar23 < *(uint *)(iRam2014fb28 + 0x2d0)) goto LAB_0cb9f178;
    if (*(uint *)(iRam2014fb28 + 0x2cc) < *puVar3) goto LAB_0cba0d98;
    if (*puVar3 < *(uint *)(iRam2014fb28 + 0x2cc)) goto LAB_0cb9f178;
    if (*(uint *)(iRam2014fb28 + 0x2c8) < *puStack_2c) goto LAB_0cba0d98;
    if (*puStack_2c < *(uint *)(iRam2014fb28 + 0x2c8)) goto LAB_0cb9f178;
    if (*(uint *)(iRam2014fb28 + 0x2c4) < *puVar10) goto LAB_0cba0d98;
    if (*puVar10 < *(uint *)(iRam2014fb28 + 0x2c4)) goto LAB_0cb9f178;
    uVar7 = *(uint *)(iRam2014fb28 + 0x2c0);
    if (uVar2 <= uVar7) {
      if (uVar2 < uVar7) goto LAB_0cb9f178;
      goto LAB_0cb9f092;
    }
    goto LAB_0cba0da2;
  }
LAB_0cb9f178:
  iVar17 = iRam2014fb28;
  uVar2 = *(uint *)(iRam2014fb28 + 0x33c);
  uVar15 = *(uint *)(iRam2014fb28 + 0x338);
  uVar20 = *(uint *)(iRam2014fb28 + 0x328);
  uVar7 = *(uint *)(iRam2014fb28 + 800);
  *(undefined4 *)(iRam2014fb28 + 0x2a0) = 0;
  uVar9 = *(uint *)(iVar17 + 0x334);
  *(uint *)(iVar17 + 0x294) = uVar2;
  uVar6 = *(uint *)(iVar17 + 0x32c);
  *(uint *)(iVar17 + 0x290) = uVar15;
  *(uint *)(iVar17 + 0x284) = uVar20;
  uVar4 = *(uint *)(iVar17 + 0x324);
  *(uint *)(iVar17 + 0x298) = uVar9;
  *(uint *)(iVar17 + 0x28c) = uVar9;
  *(uint *)(iVar17 + 0x29c) = uVar7;
  *(uint *)(iVar17 + 0x288) = uVar6;
  *(uint *)(iVar17 + 0x280) = uVar4;
  if (*(int *)(iVar17 + 0x2e0) == 0) {
    if (*(uint *)(iVar17 + 0x2dc) < uVar7) {
LAB_0cba0dc2:
      uStack_4c = *(uint *)(iVar17 + 0x2c0);
      if (uStack_4c < uVar4) {
LAB_0cba0dd4:
        iVar16 = uVar4 - uStack_4c;
        iStack_44 = 0;
      }
      else if (uVar4 == uStack_4c) {
        iStack_44 = 0;
        iVar16 = 0;
      }
      else {
        iVar16 = uVar4 - uStack_4c;
        iStack_44 = 1;
      }
    }
    else {
      if (uVar7 < *(uint *)(iVar17 + 0x2dc)) goto LAB_0cb9f31c;
      if (*(uint *)(iVar17 + 0x2d8) < uVar9) goto LAB_0cba0dc2;
      if (uVar9 < *(uint *)(iVar17 + 0x2d8)) goto LAB_0cb9f31c;
      if (*(uint *)(iVar17 + 0x2d4) < uVar2) goto LAB_0cba0dc2;
      if (uVar2 < *(uint *)(iVar17 + 0x2d4)) goto LAB_0cb9f31c;
      if (*(uint *)(iVar17 + 0x2d0) < uVar15) goto LAB_0cba0dc2;
      if (uVar15 < *(uint *)(iVar17 + 0x2d0)) goto LAB_0cb9f31c;
      if (*(uint *)(iVar17 + 0x2cc) < uVar9) goto LAB_0cba0dc2;
      if (uVar9 < *(uint *)(iVar17 + 0x2cc)) goto LAB_0cb9f31c;
      if (*(uint *)(iVar17 + 0x2c8) < uVar6) goto LAB_0cba0dc2;
      if (uVar6 < *(uint *)(iVar17 + 0x2c8)) goto LAB_0cb9f31c;
      if (*(uint *)(iVar17 + 0x2c4) < uVar20) goto LAB_0cba0dc2;
      if (uVar20 < *(uint *)(iVar17 + 0x2c4)) goto LAB_0cb9f31c;
      uStack_4c = *(uint *)(iVar17 + 0x2c0);
      if (uStack_4c < uVar4) goto LAB_0cba0dd4;
      if (uVar4 < uStack_4c) goto LAB_0cb9f31c;
      iStack_44 = 0;
      iVar16 = 0;
    }
    piStack_48 = (int *)(iVar17 + 0x280);
    *piStack_48 = iVar16;
    uVar4 = *(uint *)(iVar17 + 0x2c4);
    if (uVar4 < uVar20) {
      *(uint *)(iVar17 + 0x284) = (uVar20 - uVar4) - iStack_44;
      uVar13 = *(uint *)(iVar17 + 0x2c8);
      iStack_44 = 0;
      if (uVar6 <= uVar13) goto LAB_0cb9f276;
LAB_0cba1258:
      *(uint *)(iVar17 + 0x288) = (uVar6 - uVar13) - iStack_44;
      uVar20 = *(uint *)(iVar17 + 0x2cc);
      iStack_44 = 0;
      if (uVar9 <= uVar20) goto LAB_0cb9f290;
LAB_0cba126c:
      *(uint *)(iVar17 + 0x28c) = (uVar9 - uVar20) - iStack_44;
      uVar6 = *(uint *)(iVar17 + 0x2d0);
      iStack_44 = 0;
      if (uVar15 <= uVar6) goto LAB_0cb9f2ac;
LAB_0cba1282:
      *(uint *)(iVar17 + 0x290) = (uVar15 - uVar6) - iStack_44;
      uVar20 = *(uint *)(iVar17 + 0x2d4);
      iStack_44 = 0;
      if (uVar2 <= uVar20) goto LAB_0cb9f2c8;
LAB_0cba1298:
      *(uint *)(iVar17 + 0x294) = (uVar2 - uVar20) - iStack_44;
      uVar6 = *(uint *)(iVar17 + 0x2d8);
      iStack_44 = 0;
      if (uVar9 <= uVar6) goto LAB_0cb9f2e2;
LAB_0cba12ac:
      iVar16 = (uVar9 - uVar6) - iStack_44;
      iStack_44 = 0;
    }
    else {
      if (uVar20 != uVar4) {
        iVar16 = (uVar20 - uVar4) - iStack_44;
      }
      else {
        iVar16 = -iStack_44;
      }
      *(int *)(iVar17 + 0x284) = iVar16;
      uVar13 = *(uint *)(iVar17 + 0x2c8);
      if (uVar20 != uVar4) {
        iStack_44 = 1;
      }
      if (uVar13 < uVar6) goto LAB_0cba1258;
LAB_0cb9f276:
      if (uVar6 != uVar13) {
        iVar16 = (uVar6 - uVar13) - iStack_44;
      }
      else {
        iVar16 = -iStack_44;
      }
      *(int *)(iVar17 + 0x288) = iVar16;
      uVar20 = *(uint *)(iVar17 + 0x2cc);
      if (uVar6 != uVar13) {
        iStack_44 = 1;
      }
      if (uVar20 < uVar9) goto LAB_0cba126c;
LAB_0cb9f290:
      if (uVar9 != uVar20) {
        iVar16 = (uVar9 - uVar20) - iStack_44;
      }
      else {
        iVar16 = -iStack_44;
      }
      *(int *)(iVar17 + 0x28c) = iVar16;
      uVar6 = *(uint *)(iVar17 + 0x2d0);
      if (uVar9 != uVar20) {
        iStack_44 = 1;
      }
      if (uVar6 < uVar15) goto LAB_0cba1282;
LAB_0cb9f2ac:
      if (uVar15 != uVar6) {
        iVar16 = (uVar15 - uVar6) - iStack_44;
      }
      else {
        iVar16 = -iStack_44;
      }
      *(int *)(iVar17 + 0x290) = iVar16;
      uVar20 = *(uint *)(iVar17 + 0x2d4);
      if (uVar15 != uVar6) {
        iStack_44 = 1;
      }
      if (uVar20 < uVar2) goto LAB_0cba1298;
LAB_0cb9f2c8:
      if (uVar2 != uVar20) {
        iVar16 = (uVar2 - uVar20) - iStack_44;
      }
      else {
        iVar16 = -iStack_44;
      }
      *(int *)(iVar17 + 0x294) = iVar16;
      uVar6 = *(uint *)(iVar17 + 0x2d8);
      if (uVar2 != uVar20) {
        iStack_44 = 1;
      }
      if (uVar6 < uVar9) goto LAB_0cba12ac;
LAB_0cb9f2e2:
      if (uVar9 == uVar6) {
        iVar16 = -iStack_44;
      }
      else {
        iVar16 = (uVar9 - uVar6) - iStack_44;
        iStack_44 = 1;
      }
    }
    *(int *)(iVar17 + 0x298) = iVar16;
    uVar2 = *(uint *)(iVar17 + 0x2dc);
    if (uVar7 < uVar2 || uVar7 == uVar2) {
      if (uVar7 == uVar2) {
        iVar16 = -iStack_44;
      }
      else {
        iVar16 = (uVar7 - uVar2) - iStack_44;
        iStack_44 = 1;
      }
    }
    else {
      iVar16 = (uVar7 - uVar2) - iStack_44;
      iStack_44 = 0;
    }
    *(int *)(iVar17 + 0x29c) = iVar16;
    *(int *)(iVar17 + 0x2a0) = -iStack_44;
    iVar17 = iRam2014fb28;
  }
LAB_0cb9f31c:
  uVar2 = *param_1 + *(int *)(iVar17 + 0x280);
  *param_1 = uVar2;
  uVar6 = *(uint *)(iVar17 + 0x280);
  uVar7 = *puVar10 + *(int *)(iVar17 + 0x284);
  *puVar10 = uVar7;
  if (uVar2 < uVar6) {
    if (*(uint *)(iVar17 + 0x284) <= uVar7) {
      *puVar10 = uVar7 + 1;
      uVar6 = (uint)(uVar7 + 1 == 0);
      goto LAB_0cb9f34e;
    }
    iVar16 = 1;
LAB_0cba05c8:
    *puVar10 = iVar16 + uVar7;
    uVar7 = *puStack_2c + *(int *)(iVar17 + 0x288);
    *puStack_2c = uVar7;
    if (uVar7 < *(uint *)(iVar17 + 0x288)) {
      uVar6 = 1;
      goto LAB_0cba05e6;
    }
LAB_0cba0f64:
    *puStack_2c = uVar7 + 1;
    uVar6 = (uint)(uVar7 + 1 == 0);
LAB_0cb9f36a:
    uVar7 = *puVar3 + *(int *)(iVar17 + 0x28c);
    *puVar3 = uVar7;
    if (*(uint *)(iVar17 + 0x28c) <= uVar7) {
      if (uVar6 != 0) goto LAB_0cba10b2;
      goto LAB_0cb9f384;
    }
LAB_0cba0602:
    *puVar3 = uVar7 + uVar6;
    uVar7 = *puVar23 + *(int *)(iVar17 + 0x290);
    *puVar23 = uVar7;
    if (uVar7 < *(uint *)(iVar17 + 0x290)) {
      uVar6 = 1;
      goto LAB_0cba0620;
    }
LAB_0cba10c0:
    *puVar23 = uVar7 + 1;
    uVar6 = (uint)(uVar7 + 1 == 0);
LAB_0cb9f3a2:
    uVar7 = *puVar14 + *(int *)(iVar17 + 0x294);
    *puVar14 = uVar7;
    if (*(uint *)(iVar17 + 0x294) <= uVar7) {
      if (uVar6 != 0) goto LAB_0cba10d0;
      goto LAB_0cb9f3c0;
    }
LAB_0cba0640:
    *puVar14 = uVar7 + uVar6;
    uVar7 = *puVar18 + *(int *)(iVar17 + 0x298);
    *puVar18 = uVar7;
    if (uVar7 < *(uint *)(iVar17 + 0x298)) {
      uVar6 = 1;
      goto LAB_0cba0660;
    }
LAB_0cba0e62:
    *puVar18 = uVar7 + 1;
    uVar6 = (uint)(uVar7 + 1 == 0);
LAB_0cb9f3de:
    uVar7 = *puVar21 + *(int *)(iVar17 + 0x29c);
    *puVar21 = uVar7;
    if (*(uint *)(iVar17 + 0x29c) <= uVar7) {
      if (uVar6 != 0) goto LAB_0cba0f16;
      uVar6 = *(int *)(iVar17 + 0x2a0) + *puStack_30;
      *puStack_30 = uVar6;
      if (*(uint *)(iVar17 + 0x2a0) <= uVar6) goto LAB_0cb9f414;
      uVar7 = 0;
      goto LAB_0cba06a0;
    }
LAB_0cba0680:
    *puVar21 = uVar7 + uVar6;
    uVar6 = *puStack_30 + *(int *)(iVar17 + 0x2a0);
    *puStack_30 = uVar6;
    if (uVar6 < *(uint *)(iVar17 + 0x2a0)) {
      uVar7 = 1;
LAB_0cba06a0:
      uVar6 = uVar7 + uVar6;
      *puStack_30 = uVar6;
    }
    else {
LAB_0cba0f3a:
      uVar6 = uVar6 + 1;
      *puStack_30 = uVar6;
    }
  }
  else {
    if (uVar7 < *(uint *)(iVar17 + 0x284)) {
      iVar16 = 0;
      goto LAB_0cba05c8;
    }
    uVar6 = 0;
LAB_0cb9f34e:
    uVar7 = *puStack_2c + *(int *)(iVar17 + 0x288);
    *puStack_2c = uVar7;
    if (*(uint *)(iVar17 + 0x288) <= uVar7) {
      if (uVar6 != 0) goto LAB_0cba0f64;
      goto LAB_0cb9f36a;
    }
LAB_0cba05e6:
    *puStack_2c = uVar7 + uVar6;
    uVar7 = *puVar3 + *(int *)(iVar17 + 0x28c);
    *puVar3 = uVar7;
    if (uVar7 < *(uint *)(iVar17 + 0x28c)) {
      uVar6 = 1;
      goto LAB_0cba0602;
    }
LAB_0cba10b2:
    *puVar3 = uVar7 + 1;
    uVar6 = (uint)(uVar7 + 1 == 0);
LAB_0cb9f384:
    uVar7 = *puVar23 + *(int *)(iVar17 + 0x290);
    *puVar23 = uVar7;
    if (*(uint *)(iVar17 + 0x290) <= uVar7) {
      if (uVar6 != 0) goto LAB_0cba10c0;
      goto LAB_0cb9f3a2;
    }
LAB_0cba0620:
    *puVar23 = uVar7 + uVar6;
    uVar7 = *puVar14 + *(int *)(iVar17 + 0x294);
    *puVar14 = uVar7;
    if (uVar7 < *(uint *)(iVar17 + 0x294)) {
      uVar6 = 1;
      goto LAB_0cba0640;
    }
LAB_0cba10d0:
    *puVar14 = uVar7 + 1;
    uVar6 = (uint)(uVar7 + 1 == 0);
LAB_0cb9f3c0:
    uVar7 = *puVar18 + *(int *)(iVar17 + 0x298);
    *puVar18 = uVar7;
    if (*(uint *)(iVar17 + 0x298) <= uVar7) {
      if (uVar6 != 0) goto LAB_0cba0e62;
      goto LAB_0cb9f3de;
    }
LAB_0cba0660:
    *puVar18 = uVar7 + uVar6;
    uVar7 = *puVar21 + *(int *)(iVar17 + 0x29c);
    *puVar21 = uVar7;
    if (uVar7 < *(uint *)(iVar17 + 0x29c)) {
      uVar6 = 1;
      goto LAB_0cba0680;
    }
LAB_0cba0f16:
    uVar7 = uVar7 + 1;
    *puVar21 = uVar7;
    uVar6 = *(int *)(iVar17 + 0x2a0) + *puStack_30;
    *puStack_30 = uVar6;
    if (uVar6 < *(uint *)(iVar17 + 0x2a0)) {
      uVar7 = (uint)(uVar7 == 0);
      goto LAB_0cba06a0;
    }
    if (uVar7 == 0) goto LAB_0cba0f3a;
  }
LAB_0cb9f414:
  iVar17 = iRam2014fb28;
  if (*(uint *)(iRam2014fb28 + 0x2e0) < uVar6) {
LAB_0cba0c9e:
    uVar7 = *(uint *)(iRam2014fb28 + 0x2c0);
    if (uVar7 < uVar2) {
LAB_0cba0ca8:
      *param_1 = uVar2 - uVar7;
      uVar2 = *puVar10;
      uVar7 = *(uint *)(iVar17 + 0x2c4);
      iVar16 = 0;
      bVar22 = uVar2 == uVar7;
      if (uVar2 <= uVar7) goto LAB_0cb9f4c2;
LAB_0cba0cbe:
      uVar2 = (uVar2 - uVar7) - iVar16;
      iVar16 = 0;
    }
    else {
      if (uVar7 == uVar2) {
LAB_0cb9f4ac:
        uVar2 = 0;
        iVar16 = 0;
      }
      else {
        iVar16 = 1;
        uVar2 = uVar2 - uVar7;
      }
      *param_1 = uVar2;
      uVar2 = *puVar10;
      uVar7 = *(uint *)(iVar17 + 0x2c4);
      bVar22 = uVar2 == uVar7;
      if (uVar7 < uVar2) goto LAB_0cba0cbe;
LAB_0cb9f4c2:
      if (bVar22) {
        uVar2 = -iVar16;
      }
      else {
        uVar2 = (uVar2 - uVar7) - iVar16;
        iVar16 = 1;
      }
    }
    *puVar10 = uVar2;
    uVar7 = *(uint *)(iVar17 + 0x2c8);
    uVar2 = *puStack_2c;
    if (uVar7 < uVar2) {
      uVar2 = (uVar2 - uVar7) - iVar16;
      iVar16 = 0;
    }
    else if (uVar2 == uVar7) {
      uVar2 = -iVar16;
    }
    else {
      uVar2 = (uVar2 - uVar7) - iVar16;
      iVar16 = 1;
    }
    *puStack_2c = uVar2;
    uVar2 = *puVar3;
    uVar7 = *(uint *)(iVar17 + 0x2cc);
    if (uVar7 < uVar2) {
      uVar2 = (uVar2 - uVar7) - iVar16;
      iVar16 = 0;
    }
    else if (uVar2 == uVar7) {
      uVar2 = -iVar16;
    }
    else {
      uVar2 = (uVar2 - uVar7) - iVar16;
      iVar16 = 1;
    }
    *puVar3 = uVar2;
    uVar2 = *puVar23;
    uVar7 = *(uint *)(iVar17 + 0x2d0);
    if (uVar7 < uVar2) {
      uVar2 = (uVar2 - uVar7) - iVar16;
      iVar16 = 0;
    }
    else if (uVar2 == uVar7) {
      uVar2 = -iVar16;
    }
    else {
      uVar2 = (uVar2 - uVar7) - iVar16;
      iVar16 = 1;
    }
    *puVar23 = uVar2;
    uVar2 = *puVar14;
    uVar7 = *(uint *)(iVar17 + 0x2d4);
    if (uVar7 < uVar2) {
      uVar2 = (uVar2 - uVar7) - iVar16;
      iVar16 = 0;
    }
    else if (uVar2 == uVar7) {
      uVar2 = -iVar16;
    }
    else {
      uVar2 = (uVar2 - uVar7) - iVar16;
      iVar16 = 1;
    }
    *puVar14 = uVar2;
    uVar2 = *puVar18;
    uVar7 = *(uint *)(iVar17 + 0x2d8);
    if (uVar7 < uVar2) {
      uVar2 = (uVar2 - uVar7) - iVar16;
      iVar16 = 0;
    }
    else if (uVar2 == uVar7) {
      uVar2 = -iVar16;
    }
    else {
      uVar2 = (uVar2 - uVar7) - iVar16;
      iVar16 = 1;
    }
    *puVar18 = uVar2;
    uVar2 = *puVar21;
    uVar7 = *(uint *)(iVar17 + 0x2dc);
    if (uVar7 < uVar2) {
      uVar2 = (uVar2 - uVar7) - iVar16;
      iVar16 = 0;
    }
    else if (uVar2 == uVar7) {
      uVar2 = -iVar16;
    }
    else {
      uVar2 = (uVar2 - uVar7) - iVar16;
      iVar16 = 1;
    }
    *puVar21 = uVar2;
    uVar2 = *(uint *)(iVar17 + 0x2e0);
    if ((uVar2 < uVar6) || (uVar2 != uVar6)) {
      uVar2 = (uVar6 - uVar2) - iVar16;
    }
    else {
      uVar2 = -iVar16;
    }
    *puStack_30 = uVar2;
  }
  else if (*(uint *)(iRam2014fb28 + 0x2e0) <= uVar6) {
    if (*(uint *)(iRam2014fb28 + 0x2dc) < *puVar21) goto LAB_0cba0c9e;
    if (*puVar21 < *(uint *)(iRam2014fb28 + 0x2dc)) goto LAB_0cb9f594;
    if (*(uint *)(iRam2014fb28 + 0x2d8) < *puVar18) goto LAB_0cba0c9e;
    if (*puVar18 < *(uint *)(iRam2014fb28 + 0x2d8)) goto LAB_0cb9f594;
    if (*(uint *)(iRam2014fb28 + 0x2d4) < *puVar14) goto LAB_0cba0c9e;
    if (*puVar14 < *(uint *)(iRam2014fb28 + 0x2d4)) goto LAB_0cb9f594;
    if (*(uint *)(iRam2014fb28 + 0x2d0) < *puVar23) goto LAB_0cba0c9e;
    if (*puVar23 < *(uint *)(iRam2014fb28 + 0x2d0)) goto LAB_0cb9f594;
    if (*(uint *)(iRam2014fb28 + 0x2cc) < *puVar3) goto LAB_0cba0c9e;
    if (*puVar3 < *(uint *)(iRam2014fb28 + 0x2cc)) goto LAB_0cb9f594;
    if (*(uint *)(iRam2014fb28 + 0x2c8) < *puStack_2c) goto LAB_0cba0c9e;
    if (*puStack_2c < *(uint *)(iRam2014fb28 + 0x2c8)) goto LAB_0cb9f594;
    if (*(uint *)(iRam2014fb28 + 0x2c4) < *puVar10) goto LAB_0cba0c9e;
    if (*puVar10 < *(uint *)(iRam2014fb28 + 0x2c4)) goto LAB_0cb9f594;
    uVar7 = *(uint *)(iRam2014fb28 + 0x2c0);
    if (uVar2 <= uVar7) {
      if (uVar2 < uVar7) goto LAB_0cb9f594;
      goto LAB_0cb9f4ac;
    }
    goto LAB_0cba0ca8;
  }
LAB_0cb9f594:
  iVar17 = iRam2014fb28;
  *(undefined4 *)(iRam2014fb28 + 0x28c) = 0;
  *(undefined4 *)(iVar17 + 0x290) = 0;
  *(undefined4 *)(iVar17 + 0x294) = 0;
  *(undefined4 *)(iVar17 + 0x2a0) = 0;
  uVar7 = *(uint *)(iVar17 + 0x330);
  uVar20 = *(uint *)(iVar17 + 0x328);
  uVar9 = *(uint *)(iVar17 + 0x32c);
  uVar6 = *(uint *)(iVar17 + 800);
  uVar2 = *(uint *)(iVar17 + 0x334);
  *(uint *)(iVar17 + 0x284) = uVar7;
  *(uint *)(iVar17 + 0x29c) = uVar20;
  *(uint *)(iVar17 + 0x298) = uVar6;
  *(uint *)(iVar17 + 0x288) = uVar2;
  *(uint *)(iVar17 + 0x280) = uVar9;
  if (*(int *)(iVar17 + 0x2e0) == 0) {
    uVar4 = *(uint *)(iVar17 + 0x2dc);
    if (uVar4 < uVar20) {
      piStack_48 = *(int **)(iVar17 + 0x2d8);
LAB_0cba0c30:
      iStack_54 = *(int *)(iVar17 + 0x2d4);
      iStack_58 = *(int *)(iVar17 + 0x2d0);
      iStack_5c = *(int *)(iVar17 + 0x2cc);
      uStack_4c = *(uint *)(iVar17 + 0x2c8);
      uStack_50 = *(uint *)(iVar17 + 0x2c4);
LAB_0cba0c4e:
      uVar15 = *(uint *)(iVar17 + 0x2c0);
      if (uVar15 < uVar9) {
LAB_0cba0c5a:
        *(uint *)(iVar17 + 0x280) = uVar9 - uVar15;
        iStack_40 = 0;
        if (uVar7 <= uStack_50) goto LAB_0cb9f654;
LAB_0cba0c70:
        *(uint *)(iVar17 + 0x284) = (uVar7 - uStack_50) - iStack_40;
        iStack_40 = 0;
        if (uVar2 <= uStack_4c) goto LAB_0cb9f66c;
LAB_0cba0c86:
        *(uint *)(iVar17 + 0x288) = (uVar2 - uStack_4c) - iStack_40;
        iStack_40 = 0;
      }
      else {
        if (uVar15 == uVar9) {
          iStack_40 = 0;
          iVar16 = 0;
        }
        else {
          iVar16 = uVar9 - uVar15;
          iStack_40 = 1;
        }
LAB_0cb9f646:
        *(int *)(iVar17 + 0x280) = iVar16;
        if (uStack_50 < uVar7) goto LAB_0cba0c70;
LAB_0cb9f654:
        if (uStack_50 != uVar7) {
          iVar16 = (uVar7 - uStack_50) - iStack_40;
        }
        else {
          iVar16 = -iStack_40;
        }
        *(int *)(iVar17 + 0x284) = iVar16;
        if (uStack_50 != uVar7) {
          iStack_40 = 1;
        }
        if (uStack_4c < uVar2) goto LAB_0cba0c86;
LAB_0cb9f66c:
        if (uVar2 != uStack_4c) {
          iVar16 = (uVar2 - uStack_4c) - iStack_40;
        }
        else {
          iVar16 = -iStack_40;
        }
        *(int *)(iVar17 + 0x288) = iVar16;
        if (uVar2 != uStack_4c) {
          iStack_40 = 1;
        }
      }
      iVar16 = iStack_40;
      if (iStack_5c != 0) {
        iVar16 = iStack_40 + iStack_5c;
        iStack_40 = 1;
      }
      *(int *)(iVar17 + 0x28c) = -iVar16;
      iVar16 = iStack_40;
      if (iStack_58 != 0) {
        iVar16 = iStack_40 + iStack_58;
        iStack_40 = 1;
      }
      *(int *)(iVar17 + 0x290) = -iVar16;
      iVar16 = iStack_40;
      if (iStack_54 != 0) {
        iVar16 = iStack_54 + iStack_40;
        iStack_40 = 1;
      }
      *(int *)(iVar17 + 0x294) = -iVar16;
      if (piStack_48 < uVar6) {
        iVar16 = (uVar6 - (int)piStack_48) - iStack_40;
        iStack_40 = 0;
      }
      else if ((int *)uVar6 == piStack_48) {
        iVar16 = -iStack_40;
      }
      else {
        iVar16 = (uVar6 - (int)piStack_48) - iStack_40;
        iStack_40 = 1;
      }
      *(int *)(iVar17 + 0x298) = iVar16;
      if (uVar20 < uVar4 || uVar20 == uVar4) {
        if (uVar20 == uVar4) {
          iVar16 = -iStack_40;
        }
        else {
          iVar16 = (uVar20 - uVar4) - iStack_40;
          iStack_40 = 1;
        }
      }
      else {
        iVar16 = (uVar20 - uVar4) - iStack_40;
        iStack_40 = 0;
      }
      *(int *)(iVar17 + 0x29c) = iVar16;
      *(int *)(iVar17 + 0x2a0) = -iStack_40;
      iVar17 = iRam2014fb28;
    }
    else if (uVar4 <= uVar20) {
      piStack_48 = *(int **)(iVar17 + 0x2d8);
      if (piStack_48 < uVar6) goto LAB_0cba0c30;
      if ((((uVar6 < piStack_48) || (*(int *)(iVar17 + 0x2d4) != 0)) ||
          (*(int *)(iVar17 + 0x2d0) != 0)) || (*(int *)(iVar17 + 0x2cc) != 0)) goto LAB_0cb9f6f2;
      uStack_4c = *(uint *)(iVar17 + 0x2c8);
      iStack_54 = 0;
      iStack_58 = 0;
      iStack_5c = 0;
      if (uStack_4c < uVar2) {
        uStack_50 = *(uint *)(iVar17 + 0x2c4);
        goto LAB_0cba0c4e;
      }
      if (uVar2 < uStack_4c) goto LAB_0cb9f6f2;
      uStack_50 = *(uint *)(iVar17 + 0x2c4);
      if (uStack_50 < uVar7) goto LAB_0cba0c4e;
      if (uVar7 < uStack_50) goto LAB_0cb9f6f2;
      uVar15 = *(uint *)(iVar17 + 0x2c0);
      if (uVar15 < uVar9) goto LAB_0cba0c5a;
      if (uVar9 < uVar15) goto LAB_0cb9f6f2;
      iVar16 = 0;
      iStack_40 = 0;
      goto LAB_0cb9f646;
    }
  }
LAB_0cb9f6f2:
  uVar2 = *puStack_30;
  if (*(uint *)(iVar17 + 0x2a0) < uVar2) {
LAB_0cba053a:
    uVar6 = *param_1;
    uVar7 = *(uint *)(iVar17 + 0x280);
    if (uVar7 < uVar6) goto LAB_0cba0548;
    if (uVar6 == uVar7) {
LAB_0cb9f792:
      uVar6 = 0;
      iVar16 = 0;
    }
    else {
      uVar6 = uVar6 - uVar7;
      iVar16 = 1;
    }
    *param_1 = uVar6;
    uVar6 = *puVar10;
    uVar2 = *(uint *)(iVar17 + 0x284);
    bVar22 = uVar6 == uVar2;
    if (uVar6 <= uVar2) goto LAB_0cb9f7a8;
LAB_0cba055e:
    uVar2 = (uVar6 - uVar2) - iVar16;
    iVar16 = 0;
  }
  else {
    if (uVar2 < *(uint *)(iVar17 + 0x2a0)) {
LAB_0cba042a:
      uVar6 = *param_1;
LAB_0cba042e:
      uVar6 = *(int *)(iVar17 + 0x2c0) + uVar6;
      *param_1 = uVar6;
      if (uVar6 < *(uint *)(iVar17 + 0x2c0)) {
        uVar6 = *puVar10 + *(int *)(iVar17 + 0x2c4);
        *puVar10 = uVar6;
        if (*(uint *)(iVar17 + 0x2c4) <= uVar6) {
          *puVar10 = uVar6 + 1;
          uVar6 = (uint)(uVar6 + 1 == 0);
          goto LAB_0cba139c;
        }
        iVar16 = 1;
LAB_0cba045c:
        *puVar10 = iVar16 + uVar6;
        uVar7 = *(int *)(iVar17 + 0x2c8) + *puStack_2c;
        *puStack_2c = uVar7;
        if (*(uint *)(iVar17 + 0x2c8) <= uVar7) goto LAB_0cba1754;
        uVar6 = 1;
LAB_0cba047a:
        *puStack_2c = uVar7 + uVar6;
        uVar7 = *(int *)(iVar17 + 0x2cc) + *puVar3;
        *puVar3 = uVar7;
        if (*(uint *)(iVar17 + 0x2cc) <= uVar7) {
LAB_0cba1762:
          *puVar3 = uVar7 + 1;
          uVar6 = (uint)(uVar7 + 1 == 0);
          goto LAB_0cba13d2;
        }
        uVar6 = 1;
LAB_0cba0496:
        *puVar3 = uVar7 + uVar6;
        uVar7 = *(int *)(iVar17 + 0x2d0) + *puVar23;
        *puVar23 = uVar7;
        if (*(uint *)(iVar17 + 0x2d0) <= uVar7) goto LAB_0cba176e;
        uVar6 = 1;
LAB_0cba04b4:
        *puVar23 = uVar7 + uVar6;
        uVar7 = *(int *)(iVar17 + 0x2d4) + *puVar14;
        *puVar14 = uVar7;
        if (*(uint *)(iVar17 + 0x2d4) <= uVar7) {
LAB_0cba177c:
          *puVar14 = uVar7 + 1;
          uVar6 = (uint)(uVar7 + 1 == 0);
          goto LAB_0cba140e;
        }
        uVar6 = 1;
LAB_0cba04d4:
        *puVar14 = uVar7 + uVar6;
        uVar7 = *(int *)(iVar17 + 0x2d8) + *puVar18;
        *puVar18 = uVar7;
        if (*(uint *)(iVar17 + 0x2d8) <= uVar7) goto LAB_0cba178a;
        uVar6 = 1;
LAB_0cba04f4:
        *puVar18 = uVar7 + uVar6;
        uVar6 = *(int *)(iVar17 + 0x2dc) + *puVar21;
        *puVar21 = uVar6;
        if (*(uint *)(iVar17 + 0x2dc) <= uVar6) goto LAB_0cba17b6;
        uVar7 = 1;
LAB_0cba0514:
        *puVar21 = uVar7 + uVar6;
        uVar2 = *(int *)(iVar17 + 0x2e0) + uVar2;
        *puStack_30 = uVar2;
        if (*(uint *)(iVar17 + 0x2e0) <= uVar2) goto LAB_0cba17d6;
        uVar6 = 1;
      }
      else {
        uVar6 = *puVar10 + *(int *)(iVar17 + 0x2c4);
        *puVar10 = uVar6;
        if (uVar6 < *(uint *)(iVar17 + 0x2c4)) {
          iVar16 = 0;
          goto LAB_0cba045c;
        }
        uVar6 = 0;
LAB_0cba139c:
        uVar7 = *puStack_2c + *(int *)(iVar17 + 0x2c8);
        *puStack_2c = uVar7;
        if (uVar7 < *(uint *)(iVar17 + 0x2c8)) goto LAB_0cba047a;
        if (uVar6 != 0) {
LAB_0cba1754:
          *puStack_2c = uVar7 + 1;
          uVar6 = (uint)(uVar7 + 1 == 0);
        }
        uVar7 = *puVar3 + *(int *)(iVar17 + 0x2cc);
        *puVar3 = uVar7;
        if (uVar7 < *(uint *)(iVar17 + 0x2cc)) goto LAB_0cba0496;
        if (uVar6 != 0) goto LAB_0cba1762;
LAB_0cba13d2:
        uVar7 = *puVar23 + *(int *)(iVar17 + 0x2d0);
        *puVar23 = uVar7;
        if (uVar7 < *(uint *)(iVar17 + 0x2d0)) goto LAB_0cba04b4;
        if (uVar6 != 0) {
LAB_0cba176e:
          *puVar23 = uVar7 + 1;
          uVar6 = (uint)(uVar7 + 1 == 0);
        }
        uVar7 = *puVar14 + *(int *)(iVar17 + 0x2d4);
        *puVar14 = uVar7;
        if (uVar7 < *(uint *)(iVar17 + 0x2d4)) goto LAB_0cba04d4;
        if (uVar6 != 0) goto LAB_0cba177c;
LAB_0cba140e:
        uVar7 = *puVar18 + *(int *)(iVar17 + 0x2d8);
        *puVar18 = uVar7;
        if (uVar7 < *(uint *)(iVar17 + 0x2d8)) goto LAB_0cba04f4;
        if (uVar6 == 0) {
          uVar6 = *puVar21 + *(int *)(iVar17 + 0x2dc);
          *puVar21 = uVar6;
          uVar7 = 0;
          if (uVar6 < *(uint *)(iVar17 + 0x2dc)) goto LAB_0cba0514;
LAB_0cba1444:
          uVar2 = *(int *)(iVar17 + 0x2e0) + uVar2;
          *puStack_30 = uVar2;
          puVar1 = (uint *)(iVar17 + 0x2e0);
          iVar17 = iRam2014fb28;
          if (*puVar1 <= uVar2) goto LAB_0cba053a;
          uVar6 = 0;
          goto LAB_0cba0532;
        }
LAB_0cba178a:
        uVar7 = uVar7 + 1;
        *puVar18 = uVar7;
        uVar6 = *(int *)(iVar17 + 0x2dc) + *puVar21;
        *puVar21 = uVar6;
        if (uVar6 < *(uint *)(iVar17 + 0x2dc)) {
          uVar7 = (uint)(uVar7 == 0);
          goto LAB_0cba0514;
        }
        if (uVar7 != 0) goto LAB_0cba1444;
LAB_0cba17b6:
        uVar6 = uVar6 + 1;
        *puVar21 = uVar6;
        uVar2 = *(int *)(iVar17 + 0x2e0) + uVar2;
        *puStack_30 = uVar2;
        if (*(uint *)(iVar17 + 0x2e0) <= uVar2) {
          iVar17 = iRam2014fb28;
          if (uVar6 == 0) {
LAB_0cba17d6:
            *puStack_30 = uVar2 + 1;
            iVar17 = iRam2014fb28;
          }
          goto LAB_0cba053a;
        }
        uVar6 = (uint)(uVar6 == 0);
      }
LAB_0cba0532:
      *puStack_30 = uVar6 + uVar2;
      iVar17 = iRam2014fb28;
      goto LAB_0cba053a;
    }
    if (*(uint *)(iVar17 + 0x29c) < *puVar21) goto LAB_0cba053a;
    if (*puVar21 < *(uint *)(iVar17 + 0x29c)) goto LAB_0cba042a;
    if (*(uint *)(iVar17 + 0x298) < *puVar18) goto LAB_0cba053a;
    if (*puVar18 < *(uint *)(iVar17 + 0x298)) goto LAB_0cba042a;
    if (*(uint *)(iVar17 + 0x294) < *puVar14) goto LAB_0cba053a;
    if (*puVar14 < *(uint *)(iVar17 + 0x294)) goto LAB_0cba042a;
    if (*(uint *)(iVar17 + 0x290) < *puVar23) goto LAB_0cba053a;
    if (*puVar23 < *(uint *)(iVar17 + 0x290)) goto LAB_0cba042a;
    if (*(uint *)(iVar17 + 0x28c) < *puVar3) goto LAB_0cba053a;
    if (*puVar3 < *(uint *)(iVar17 + 0x28c)) goto LAB_0cba042a;
    if (*(uint *)(iVar17 + 0x288) < *puStack_2c) goto LAB_0cba053a;
    if (*puStack_2c < *(uint *)(iVar17 + 0x288)) goto LAB_0cba042a;
    if (*(uint *)(iVar17 + 0x284) < *puVar10) goto LAB_0cba053a;
    uVar6 = *param_1;
    if (*puVar10 < *(uint *)(iVar17 + 0x284)) goto LAB_0cba042e;
    uVar7 = *(uint *)(iVar17 + 0x280);
    if (uVar6 <= uVar7) {
      if (uVar6 < uVar7) goto LAB_0cba042e;
      goto LAB_0cb9f792;
    }
LAB_0cba0548:
    *param_1 = uVar6 - uVar7;
    uVar6 = *puVar10;
    uVar2 = *(uint *)(iVar17 + 0x284);
    iVar16 = 0;
    bVar22 = uVar6 == uVar2;
    if (uVar2 < uVar6) goto LAB_0cba055e;
LAB_0cb9f7a8:
    if (bVar22) {
      uVar2 = -iVar16;
    }
    else {
      uVar2 = (uVar6 - uVar2) - iVar16;
      iVar16 = 1;
    }
  }
  *puVar10 = uVar2;
  uVar2 = *(uint *)(iVar17 + 0x288);
  uVar6 = *puStack_2c;
  if (uVar2 < uVar6) {
    uVar2 = (uVar6 - uVar2) - iVar16;
    iVar16 = 0;
  }
  else if (uVar6 == uVar2) {
    uVar2 = -iVar16;
  }
  else {
    uVar2 = (uVar6 - uVar2) - iVar16;
    iVar16 = 1;
  }
  *puStack_2c = uVar2;
  uVar6 = *puVar3;
  uVar2 = *(uint *)(iVar17 + 0x28c);
  if (uVar2 < uVar6) {
    uVar2 = (uVar6 - uVar2) - iVar16;
    iVar16 = 0;
  }
  else if (uVar6 == uVar2) {
    uVar2 = -iVar16;
  }
  else {
    uVar2 = (uVar6 - uVar2) - iVar16;
    iVar16 = 1;
  }
  *puVar3 = uVar2;
  uVar6 = *puVar23;
  uVar2 = *(uint *)(iVar17 + 0x290);
  if (uVar2 < uVar6) {
    uVar2 = (uVar6 - uVar2) - iVar16;
    iVar16 = 0;
  }
  else if (uVar6 == uVar2) {
    uVar2 = -iVar16;
  }
  else {
    uVar2 = (uVar6 - uVar2) - iVar16;
    iVar16 = 1;
  }
  *puVar23 = uVar2;
  uVar6 = *puVar14;
  uVar2 = *(uint *)(iVar17 + 0x294);
  if (uVar2 < uVar6) {
    *puVar14 = (uVar6 - uVar2) - iVar16;
    uVar9 = *puVar18;
    uVar7 = *(uint *)(iVar17 + 0x298);
    iVar16 = 0;
    bVar22 = uVar9 == uVar7;
    if (uVar9 <= uVar7) goto LAB_0cb9f832;
LAB_0cba0580:
    *puVar18 = (uVar9 - uVar7) - iVar16;
    uVar6 = *puVar21;
    uVar2 = *(uint *)(iVar17 + 0x29c);
    iVar16 = 0;
    bVar22 = uVar6 == uVar2;
    if (uVar6 <= uVar2) goto LAB_0cb9f850;
LAB_0cba0598:
    uVar2 = (uVar6 - uVar2) - iVar16;
    iVar16 = 0;
  }
  else {
    if (uVar6 != uVar2) {
      uVar7 = (uVar6 - uVar2) - iVar16;
    }
    else {
      uVar7 = -iVar16;
    }
    *puVar14 = uVar7;
    uVar9 = *puVar18;
    uVar7 = *(uint *)(iVar17 + 0x298);
    if (uVar6 != uVar2) {
      iVar16 = 1;
    }
    bVar22 = uVar9 == uVar7;
    if (uVar7 < uVar9) goto LAB_0cba0580;
LAB_0cb9f832:
    if (bVar22) {
      uVar2 = -iVar16;
    }
    else {
      uVar2 = (uVar9 - uVar7) - iVar16;
    }
    *puVar18 = uVar2;
    uVar6 = *puVar21;
    uVar2 = *(uint *)(iVar17 + 0x29c);
    if (!bVar22) {
      iVar16 = 1;
    }
    bVar22 = uVar6 == uVar2;
    if (uVar2 < uVar6) goto LAB_0cba0598;
LAB_0cb9f850:
    if (bVar22) {
      uVar2 = -iVar16;
    }
    else {
      uVar2 = (uVar6 - uVar2) - iVar16;
      iVar16 = 1;
    }
  }
  *puVar21 = uVar2;
  uVar2 = *(uint *)(iVar17 + 0x2a0);
  uVar6 = *puStack_30;
  if ((uVar2 < uVar6) || (uVar2 != uVar6)) {
    uVar2 = (uVar6 - uVar2) - iVar16;
  }
  else {
    uVar2 = -iVar16;
  }
  *puStack_30 = uVar2;
  iVar17 = iRam2014fb28;
  *(undefined4 *)(iRam2014fb28 + 0x290) = 0;
  *(undefined4 *)(iVar17 + 0x294) = 0;
  *(undefined4 *)(iVar17 + 0x2a0) = 0;
  uVar9 = *(uint *)(iVar17 + 0x334);
  uVar4 = *(uint *)(iVar17 + 0x32c);
  *(uint *)(iVar17 + 0x284) = uVar9;
  uVar20 = *(uint *)(iVar17 + 0x330);
  uVar2 = *(uint *)(iVar17 + 0x338);
  uVar7 = *(uint *)(iVar17 + 0x324);
  uVar6 = *(uint *)(iVar17 + 0x33c);
  *(uint *)(iVar17 + 0x280) = uVar20;
  *(uint *)(iVar17 + 0x29c) = uVar4;
  *(uint *)(iVar17 + 0x298) = uVar7;
  *(uint *)(iVar17 + 0x28c) = uVar6;
  *(uint *)(iVar17 + 0x288) = uVar2;
  if (*(int *)(iVar17 + 0x2e0) == 0) {
    if (*(uint *)(iVar17 + 0x2dc) < uVar4) {
LAB_0cba0c0c:
      uVar15 = *(uint *)(iVar17 + 0x2c0);
      if (uVar15 < uVar20) {
LAB_0cba0c1e:
        iVar16 = uVar20 - uVar15;
        iStack_44 = 0;
      }
      else if (uVar20 == uVar15) {
        iStack_44 = 0;
        iVar16 = 0;
      }
      else {
        iVar16 = uVar20 - uVar15;
        iStack_44 = 1;
      }
    }
    else {
      if (uVar4 < *(uint *)(iVar17 + 0x2dc)) goto LAB_0cb9f9f6;
      if (*(uint *)(iVar17 + 0x2d8) < uVar7) goto LAB_0cba0c0c;
      if (((uVar7 < *(uint *)(iVar17 + 0x2d8)) || (*(int *)(iVar17 + 0x2d4) != 0)) ||
         (*(int *)(iVar17 + 0x2d0) != 0)) goto LAB_0cb9f9f6;
      if (*(uint *)(iVar17 + 0x2cc) < uVar6) goto LAB_0cba0c0c;
      if (uVar6 < *(uint *)(iVar17 + 0x2cc)) goto LAB_0cb9f9f6;
      if (*(uint *)(iVar17 + 0x2c8) < uVar2) goto LAB_0cba0c0c;
      if (uVar2 < *(uint *)(iVar17 + 0x2c8)) goto LAB_0cb9f9f6;
      if (*(uint *)(iVar17 + 0x2c4) < uVar9) goto LAB_0cba0c0c;
      if (uVar9 < *(uint *)(iVar17 + 0x2c4)) goto LAB_0cb9f9f6;
      uVar15 = *(uint *)(iVar17 + 0x2c0);
      if (uVar15 < uVar20) goto LAB_0cba0c1e;
      if (uVar20 < uVar15) goto LAB_0cb9f9f6;
      iVar16 = 0;
      iStack_44 = 0;
    }
    piStack_48 = (int *)(iVar17 + 0x280);
    *piStack_48 = iVar16;
    uVar20 = *(uint *)(iVar17 + 0x2c4);
    if (uVar20 < uVar9) {
      iVar16 = (uVar9 - uVar20) - iStack_44;
      iStack_44 = 0;
    }
    else if (uVar9 == uVar20) {
      iVar16 = -iStack_44;
    }
    else {
      iVar16 = (uVar9 - uVar20) - iStack_44;
      iStack_44 = 1;
    }
    *(int *)(iVar17 + 0x284) = iVar16;
    uVar9 = *(uint *)(iVar17 + 0x2c8);
    if (uVar9 < uVar2) {
      iVar16 = (uVar2 - uVar9) - iStack_44;
      iStack_44 = 0;
    }
    else if (uVar2 == uVar9) {
      iVar16 = -iStack_44;
    }
    else {
      iVar16 = (uVar2 - uVar9) - iStack_44;
      iStack_44 = 1;
    }
    *(int *)(iVar17 + 0x288) = iVar16;
    uVar2 = *(uint *)(iVar17 + 0x2cc);
    if (uVar2 < uVar6) {
      *(uint *)(iVar17 + 0x28c) = (uVar6 - uVar2) - iStack_44;
      iVar16 = *(int *)(iVar17 + 0x2d0);
      iStack_44 = 0;
    }
    else {
      if (uVar6 != uVar2) {
        iVar16 = (uVar6 - uVar2) - iStack_44;
      }
      else {
        iVar16 = -iStack_44;
      }
      *(int *)(iVar17 + 0x28c) = iVar16;
      iVar16 = *(int *)(iVar17 + 0x2d0);
      if (uVar6 != uVar2) {
        iStack_44 = 1;
      }
    }
    iVar8 = iStack_44;
    if (iVar16 != 0) {
      iVar8 = iVar16 + iStack_44;
      iStack_44 = 1;
    }
    *(int *)(iVar17 + 0x290) = -iVar8;
    iVar16 = iStack_44;
    if (*(int *)(iVar17 + 0x2d4) != 0) {
      iVar16 = *(int *)(iVar17 + 0x2d4) + iStack_44;
      iStack_44 = 1;
    }
    *(int *)(iVar17 + 0x294) = -iVar16;
    uVar2 = *(uint *)(iVar17 + 0x2d8);
    if (uVar2 < uVar7) {
      iVar16 = (uVar7 - uVar2) - iStack_44;
      iStack_44 = 0;
    }
    else if (uVar7 == uVar2) {
      iVar16 = -iStack_44;
    }
    else {
      iVar16 = (uVar7 - uVar2) - iStack_44;
      iStack_44 = 1;
    }
    *(int *)(iVar17 + 0x298) = iVar16;
    uVar2 = *(uint *)(iVar17 + 0x2dc);
    if (uVar2 < uVar4) {
      iVar16 = (uVar4 - uVar2) - iStack_44;
      iStack_44 = 0;
    }
    else {
      if (uVar4 != uVar2) {
        *(uint *)(iVar17 + 0x29c) = (uVar4 - uVar2) - iStack_44;
        *(undefined4 *)(iVar17 + 0x2a0) = 0xffffffff;
        goto LAB_0cb9f9f6;
      }
      iVar16 = -iStack_44;
    }
    *(int *)(iVar17 + 0x29c) = iVar16;
    *(int *)(iVar17 + 0x2a0) = -iStack_44;
  }
LAB_0cb9f9f6:
  uVar2 = *puStack_30;
  if (*(uint *)(iVar17 + 0x2a0) < uVar2) {
LAB_0cba03fc:
    uVar6 = *param_1;
    uVar7 = *(uint *)(iVar17 + 0x280);
    if (uVar7 < uVar6) goto LAB_0cba040a;
    if (uVar6 == uVar7) {
LAB_0cb9fa96:
      uVar6 = 0;
      iVar16 = 0;
    }
    else {
      uVar6 = uVar6 - uVar7;
      iVar16 = 1;
    }
    *param_1 = uVar6;
    uVar6 = *puVar10;
    uVar2 = *(uint *)(iVar17 + 0x284);
    bVar22 = uVar6 == uVar2;
    if (uVar6 <= uVar2) goto LAB_0cb9faac;
LAB_0cba0420:
    uVar2 = (uVar6 - uVar2) - iVar16;
    iVar16 = 0;
  }
  else {
    if (uVar2 < *(uint *)(iVar17 + 0x2a0)) {
LAB_0cba02ec:
      uVar6 = *param_1;
LAB_0cba02f0:
      uVar6 = *(int *)(iVar17 + 0x2c0) + uVar6;
      *param_1 = uVar6;
      uVar7 = *(uint *)(iVar17 + 0x2c0);
      uVar9 = *puVar10 + *(int *)(iVar17 + 0x2c4);
      *puVar10 = uVar9;
      if (uVar6 < uVar7) {
        if (*(uint *)(iVar17 + 0x2c4) <= uVar9) {
          *puVar10 = uVar9 + 1;
          uVar6 = (uint)(uVar9 + 1 == 0);
          goto LAB_0cba1468;
        }
        iVar16 = 1;
LAB_0cba031e:
        *puVar10 = iVar16 + uVar9;
        uVar7 = *puStack_2c + *(int *)(iVar17 + 0x2c8);
        *puStack_2c = uVar7;
        if (*(uint *)(iVar17 + 0x2c8) <= uVar7) goto LAB_0cba16fc;
        uVar6 = 1;
LAB_0cba033c:
        *puStack_2c = uVar7 + uVar6;
        uVar6 = *puVar3 + *(int *)(iVar17 + 0x2cc);
        *puVar3 = uVar6;
        if (*(uint *)(iVar17 + 0x2cc) <= uVar6) {
LAB_0cba16ba:
          *puVar3 = uVar6 + 1;
          uVar6 = (uint)(uVar6 + 1 == 0);
          goto LAB_0cba16c4;
        }
        uVar7 = 1;
LAB_0cba0358:
        *puVar3 = uVar6 + uVar7;
        uVar7 = *puVar23 + *(int *)(iVar17 + 0x2d0);
        *puVar23 = uVar7;
        if (*(uint *)(iVar17 + 0x2d0) <= uVar7) goto LAB_0cba1898;
        uVar6 = 1;
LAB_0cba0376:
        *puVar23 = uVar7 + uVar6;
        uVar6 = *puVar14 + *(int *)(iVar17 + 0x2d4);
        *puVar14 = uVar6;
        if (*(uint *)(iVar17 + 0x2d4) <= uVar6) {
LAB_0cba183e:
          *puVar14 = uVar6 + 1;
          uVar6 = (uint)(uVar6 + 1 == 0);
          goto LAB_0cba184a;
        }
        uVar7 = 1;
LAB_0cba0396:
        *puVar14 = uVar6 + uVar7;
        uVar7 = *puVar18 + *(int *)(iVar17 + 0x2d8);
        *puVar18 = uVar7;
        if (*(uint *)(iVar17 + 0x2d8) <= uVar7) goto LAB_0cba17f4;
        uVar6 = 1;
LAB_0cba03b6:
        *puVar18 = uVar7 + uVar6;
        uVar6 = *puVar21 + *(int *)(iVar17 + 0x2dc);
        *puVar21 = uVar6;
        if (*(uint *)(iVar17 + 0x2dc) <= uVar6) goto LAB_0cba1814;
        uVar7 = 1;
LAB_0cba03d6:
        *puVar21 = uVar6 + uVar7;
        uVar2 = *(int *)(iVar17 + 0x2e0) + uVar2;
        *puStack_30 = uVar2;
        if (*(uint *)(iVar17 + 0x2e0) <= uVar2) goto LAB_0cba1834;
        uVar6 = 1;
      }
      else {
        if (uVar9 < *(uint *)(iVar17 + 0x2c4)) {
          iVar16 = 0;
          goto LAB_0cba031e;
        }
        uVar6 = 0;
LAB_0cba1468:
        uVar7 = *puStack_2c + *(int *)(iVar17 + 0x2c8);
        *puStack_2c = uVar7;
        if (uVar7 < *(uint *)(iVar17 + 0x2c8)) goto LAB_0cba033c;
        if (uVar6 != 0) {
LAB_0cba16fc:
          uVar7 = uVar7 + 1;
          *puStack_2c = uVar7;
          uVar6 = *puVar3 + *(int *)(iVar17 + 0x2cc);
          *puVar3 = uVar6;
          if (uVar6 < *(uint *)(iVar17 + 0x2cc)) {
            uVar7 = (uint)(uVar7 == 0);
            goto LAB_0cba0358;
          }
          if (uVar7 != 0) goto LAB_0cba171a;
          goto LAB_0cba16ba;
        }
        uVar6 = *puVar3 + *(int *)(iVar17 + 0x2cc);
        *puVar3 = uVar6;
        uVar7 = 0;
        if (uVar6 < *(uint *)(iVar17 + 0x2cc)) goto LAB_0cba0358;
LAB_0cba171a:
        uVar6 = 0;
LAB_0cba16c4:
        uVar7 = *puVar23 + *(int *)(iVar17 + 0x2d0);
        *puVar23 = uVar7;
        if (uVar7 < *(uint *)(iVar17 + 0x2d0)) goto LAB_0cba0376;
        if (uVar6 != 0) {
LAB_0cba1898:
          uVar7 = uVar7 + 1;
          *puVar23 = uVar7;
          uVar6 = *puVar14 + *(int *)(iVar17 + 0x2d4);
          *puVar14 = uVar6;
          if (uVar6 < *(uint *)(iVar17 + 0x2d4)) {
            uVar7 = (uint)(uVar7 == 0);
            goto LAB_0cba0396;
          }
          if (uVar7 != 0) goto LAB_0cba18ba;
          goto LAB_0cba183e;
        }
        uVar6 = *puVar14 + *(int *)(iVar17 + 0x2d4);
        *puVar14 = uVar6;
        uVar7 = 0;
        if (uVar6 < *(uint *)(iVar17 + 0x2d4)) goto LAB_0cba0396;
LAB_0cba18ba:
        uVar6 = 0;
LAB_0cba184a:
        uVar7 = *puVar18 + *(int *)(iVar17 + 0x2d8);
        *puVar18 = uVar7;
        if (uVar7 < *(uint *)(iVar17 + 0x2d8)) goto LAB_0cba03b6;
        if (uVar6 == 0) {
          uVar6 = *puVar21 + *(int *)(iVar17 + 0x2dc);
          *puVar21 = uVar6;
          uVar7 = 0;
          if (uVar6 < *(uint *)(iVar17 + 0x2dc)) goto LAB_0cba03d6;
LAB_0cba187e:
          uVar2 = *(int *)(iVar17 + 0x2e0) + uVar2;
          *puStack_30 = uVar2;
          puVar1 = (uint *)(iVar17 + 0x2e0);
          iVar17 = iRam2014fb28;
          if (*puVar1 <= uVar2) goto LAB_0cba03fc;
          uVar6 = 0;
          goto LAB_0cba03f2;
        }
LAB_0cba17f4:
        uVar7 = uVar7 + 1;
        *puVar18 = uVar7;
        uVar6 = *puVar21 + *(int *)(iVar17 + 0x2dc);
        *puVar21 = uVar6;
        if (uVar6 < *(uint *)(iVar17 + 0x2dc)) {
          uVar7 = (uint)(uVar7 == 0);
          goto LAB_0cba03d6;
        }
        if (uVar7 != 0) goto LAB_0cba187e;
LAB_0cba1814:
        uVar6 = uVar6 + 1;
        *puVar21 = uVar6;
        uVar2 = *(int *)(iVar17 + 0x2e0) + uVar2;
        *puStack_30 = uVar2;
        if (*(uint *)(iVar17 + 0x2e0) <= uVar2) {
          iVar17 = iRam2014fb28;
          if (uVar6 == 0) {
LAB_0cba1834:
            *puStack_30 = uVar2 + 1;
            iVar17 = iRam2014fb28;
          }
          goto LAB_0cba03fc;
        }
        uVar6 = (uint)(uVar6 == 0);
      }
LAB_0cba03f2:
      *puStack_30 = uVar6 + uVar2;
      iVar17 = iRam2014fb28;
      goto LAB_0cba03fc;
    }
    if (*(uint *)(iVar17 + 0x29c) < *puVar21) goto LAB_0cba03fc;
    if (*puVar21 < *(uint *)(iVar17 + 0x29c)) goto LAB_0cba02ec;
    if (*(uint *)(iVar17 + 0x298) < *puVar18) goto LAB_0cba03fc;
    if (*puVar18 < *(uint *)(iVar17 + 0x298)) goto LAB_0cba02ec;
    if (*(uint *)(iVar17 + 0x294) < *puVar14) goto LAB_0cba03fc;
    if (*puVar14 < *(uint *)(iVar17 + 0x294)) goto LAB_0cba02ec;
    if (*(uint *)(iVar17 + 0x290) < *puVar23) goto LAB_0cba03fc;
    if (*puVar23 < *(uint *)(iVar17 + 0x290)) goto LAB_0cba02ec;
    if (*(uint *)(iVar17 + 0x28c) < *puVar3) goto LAB_0cba03fc;
    if (*puVar3 < *(uint *)(iVar17 + 0x28c)) goto LAB_0cba02ec;
    if (*(uint *)(iVar17 + 0x288) < *puStack_2c) goto LAB_0cba03fc;
    if (*puStack_2c < *(uint *)(iVar17 + 0x288)) goto LAB_0cba02ec;
    if (*(uint *)(iVar17 + 0x284) < *puVar10) goto LAB_0cba03fc;
    uVar6 = *param_1;
    if (*puVar10 < *(uint *)(iVar17 + 0x284)) goto LAB_0cba02f0;
    uVar7 = *(uint *)(iVar17 + 0x280);
    if (uVar6 <= uVar7) {
      if (uVar6 < uVar7) goto LAB_0cba02f0;
      goto LAB_0cb9fa96;
    }
LAB_0cba040a:
    *param_1 = uVar6 - uVar7;
    uVar6 = *puVar10;
    uVar2 = *(uint *)(iVar17 + 0x284);
    iVar16 = 0;
    bVar22 = uVar6 == uVar2;
    if (uVar2 < uVar6) goto LAB_0cba0420;
LAB_0cb9faac:
    if (bVar22) {
      uVar2 = -iVar16;
    }
    else {
      uVar2 = (uVar6 - uVar2) - iVar16;
      iVar16 = 1;
    }
  }
  *puVar10 = uVar2;
  uVar2 = *(uint *)(iVar17 + 0x288);
  uVar6 = *puStack_2c;
  if (uVar2 < uVar6) {
    uVar2 = (uVar6 - uVar2) - iVar16;
    iVar16 = 0;
  }
  else if (uVar6 == uVar2) {
    uVar2 = -iVar16;
  }
  else {
    uVar2 = (uVar6 - uVar2) - iVar16;
    iVar16 = 1;
  }
  *puStack_2c = uVar2;
  uVar6 = *puVar3;
  uVar2 = *(uint *)(iVar17 + 0x28c);
  if (uVar2 < uVar6) {
    uVar2 = (uVar6 - uVar2) - iVar16;
    iVar16 = 0;
  }
  else if (uVar6 == uVar2) {
    uVar2 = -iVar16;
  }
  else {
    uVar2 = (uVar6 - uVar2) - iVar16;
    iVar16 = 1;
  }
  *puVar3 = uVar2;
  uVar6 = *puVar23;
  uVar2 = *(uint *)(iVar17 + 0x290);
  if (uVar2 < uVar6) {
    uVar2 = (uVar6 - uVar2) - iVar16;
    iVar16 = 0;
  }
  else if (uVar6 == uVar2) {
    uVar2 = -iVar16;
  }
  else {
    uVar2 = (uVar6 - uVar2) - iVar16;
    iVar16 = 1;
  }
  *puVar23 = uVar2;
  uVar6 = *puVar14;
  uVar2 = *(uint *)(iVar17 + 0x294);
  if (uVar2 < uVar6) {
    *puVar14 = (uVar6 - uVar2) - iVar16;
    uVar9 = *puVar18;
    uVar7 = *(uint *)(iVar17 + 0x298);
    iVar16 = 0;
    bVar22 = uVar9 == uVar7;
    if (uVar9 <= uVar7) goto LAB_0cb9fb36;
LAB_0cba074a:
    *puVar18 = (uVar9 - uVar7) - iVar16;
    uVar6 = *puVar21;
    uVar2 = *(uint *)(iVar17 + 0x29c);
    iVar16 = 0;
    bVar22 = uVar6 == uVar2;
    if (uVar6 <= uVar2) goto LAB_0cb9fb54;
LAB_0cba0762:
    uVar2 = (uVar6 - uVar2) - iVar16;
    iVar16 = 0;
  }
  else {
    if (uVar6 != uVar2) {
      uVar7 = (uVar6 - uVar2) - iVar16;
    }
    else {
      uVar7 = -iVar16;
    }
    *puVar14 = uVar7;
    uVar9 = *puVar18;
    uVar7 = *(uint *)(iVar17 + 0x298);
    if (uVar6 != uVar2) {
      iVar16 = 1;
    }
    bVar22 = uVar9 == uVar7;
    if (uVar7 < uVar9) goto LAB_0cba074a;
LAB_0cb9fb36:
    if (bVar22) {
      uVar2 = -iVar16;
    }
    else {
      uVar2 = (uVar9 - uVar7) - iVar16;
    }
    *puVar18 = uVar2;
    uVar6 = *puVar21;
    uVar2 = *(uint *)(iVar17 + 0x29c);
    if (!bVar22) {
      iVar16 = 1;
    }
    bVar22 = uVar6 == uVar2;
    if (uVar2 < uVar6) goto LAB_0cba0762;
LAB_0cb9fb54:
    if (bVar22) {
      uVar2 = -iVar16;
    }
    else {
      uVar2 = (uVar6 - uVar2) - iVar16;
      iVar16 = 1;
    }
  }
  *puVar21 = uVar2;
  uVar2 = *(uint *)(iVar17 + 0x2a0);
  uVar6 = *puStack_30;
  if ((uVar2 < uVar6) || (uVar2 != uVar6)) {
    uVar2 = (uVar6 - uVar2) - iVar16;
  }
  else {
    uVar2 = -iVar16;
  }
  *puStack_30 = uVar2;
  iVar17 = iRam2014fb28;
  uVar20 = *(uint *)(iRam2014fb28 + 800);
  uVar6 = *(uint *)(iRam2014fb28 + 0x324);
  *(uint *)(iRam2014fb28 + 0x28c) = uVar20;
  uVar4 = *(uint *)(iVar17 + 0x338);
  *(uint *)(iVar17 + 0x290) = uVar6;
  *(undefined4 *)(iVar17 + 0x298) = 0;
  *(undefined4 *)(iVar17 + 0x2a0) = 0;
  *(uint *)(iVar17 + 0x284) = uVar4;
  uVar2 = *(uint *)(iVar17 + 0x330);
  uVar9 = *(uint *)(iVar17 + 0x33c);
  uVar7 = *(uint *)(iVar17 + 0x328);
  uVar15 = *(uint *)(iVar17 + 0x334);
  *(uint *)(iVar17 + 0x29c) = uVar2;
  *(uint *)(iVar17 + 0x294) = uVar7;
  *(uint *)(iVar17 + 0x288) = uVar9;
  *(uint *)(iVar17 + 0x280) = uVar15;
  if ((*puStack_30 == 0) && (*puVar21 <= uVar2)) {
    if (*puVar21 < uVar2) {
LAB_0cba0a2a:
      uVar2 = *param_1;
LAB_0cba0a2e:
      uVar2 = *(int *)(iVar17 + 0x2c0) + uVar2;
      *param_1 = uVar2;
      uVar6 = *(uint *)(iVar17 + 0x2c0);
      uVar7 = *puVar10 + *(int *)(iVar17 + 0x2c4);
      *puVar10 = uVar7;
      if (uVar2 < uVar6) {
        if (*(uint *)(iVar17 + 0x2c4) <= uVar7) {
          *puVar10 = uVar7 + 1;
          uVar2 = (uint)(uVar7 + 1 == 0);
          goto LAB_0cba1350;
        }
        iVar16 = 1;
LAB_0cba0a5c:
        *puVar10 = iVar16 + uVar7;
        uVar6 = *puStack_2c + *(int *)(iVar17 + 0x2c8);
        *puStack_2c = uVar6;
        if (*(uint *)(iVar17 + 0x2c8) <= uVar6) goto LAB_0cba19e6;
        uVar2 = 1;
LAB_0cba0a7a:
        *puStack_2c = uVar6 + uVar2;
        uVar2 = *puVar3 + *(int *)(iVar17 + 0x2cc);
        *puVar3 = uVar2;
        if (*(uint *)(iVar17 + 0x2cc) <= uVar2) {
LAB_0cba1a06:
          *puVar3 = uVar2 + 1;
          uVar2 = (uint)(uVar2 + 1 == 0);
          goto LAB_0cba1a10;
        }
        uVar6 = 1;
LAB_0cba0a96:
        *puVar3 = uVar2 + uVar6;
        uVar6 = *puVar23 + *(int *)(iVar17 + 0x2d0);
        *puVar23 = uVar6;
        if (*(uint *)(iVar17 + 0x2d0) <= uVar6) goto LAB_0cba1ae6;
        uVar2 = 1;
LAB_0cba0ab4:
        *puVar23 = uVar6 + uVar2;
        uVar2 = *puVar14 + *(int *)(iVar17 + 0x2d4);
        *puVar14 = uVar2;
        if (*(uint *)(iVar17 + 0x2d4) <= uVar2) {
LAB_0cba1a90:
          *puVar14 = uVar2 + 1;
          uVar2 = (uint)(uVar2 + 1 == 0);
          goto LAB_0cba1a9c;
        }
        uVar6 = 1;
LAB_0cba0ad4:
        *puVar14 = uVar2 + uVar6;
        uVar6 = *puVar18 + *(int *)(iVar17 + 0x2d8);
        *puVar18 = uVar6;
        if (*(uint *)(iVar17 + 0x2d8) <= uVar6) goto LAB_0cba1a4c;
        uVar2 = 1;
LAB_0cba0af4:
        *puVar18 = uVar6 + uVar2;
        uVar2 = *puVar21 + *(int *)(iVar17 + 0x2dc);
        *puVar21 = uVar2;
        if (*(uint *)(iVar17 + 0x2dc) <= uVar2) goto LAB_0cba1a6a;
        uVar6 = 1;
LAB_0cba0b14:
        *puVar21 = uVar2 + uVar6;
        uVar6 = *(uint *)(iVar17 + 0x2e0);
        *puStack_30 = uVar6;
        if (*(uint *)(iVar17 + 0x2e0) <= uVar6) goto LAB_0cba1a86;
        uVar2 = 1;
      }
      else {
        if (uVar7 < *(uint *)(iVar17 + 0x2c4)) {
          iVar16 = 0;
          goto LAB_0cba0a5c;
        }
        uVar2 = 0;
LAB_0cba1350:
        uVar6 = *puStack_2c + *(int *)(iVar17 + 0x2c8);
        *puStack_2c = uVar6;
        if (uVar6 < *(uint *)(iVar17 + 0x2c8)) goto LAB_0cba0a7a;
        if (uVar2 != 0) {
LAB_0cba19e6:
          uVar6 = uVar6 + 1;
          *puStack_2c = uVar6;
          uVar2 = *puVar3 + *(int *)(iVar17 + 0x2cc);
          *puVar3 = uVar2;
          if (uVar2 < *(uint *)(iVar17 + 0x2cc)) {
            uVar6 = (uint)(uVar6 == 0);
            goto LAB_0cba0a96;
          }
          if (uVar6 != 0) goto LAB_0cba1a02;
          goto LAB_0cba1a06;
        }
        uVar2 = *puVar3 + *(int *)(iVar17 + 0x2cc);
        *puVar3 = uVar2;
        uVar6 = 0;
        if (uVar2 < *(uint *)(iVar17 + 0x2cc)) goto LAB_0cba0a96;
LAB_0cba1a02:
        uVar2 = 0;
LAB_0cba1a10:
        uVar6 = *puVar23 + *(int *)(iVar17 + 0x2d0);
        *puVar23 = uVar6;
        if (uVar6 < *(uint *)(iVar17 + 0x2d0)) goto LAB_0cba0ab4;
        if (uVar2 != 0) {
LAB_0cba1ae6:
          uVar6 = uVar6 + 1;
          *puVar23 = uVar6;
          uVar2 = *puVar14 + *(int *)(iVar17 + 0x2d4);
          *puVar14 = uVar2;
          if (uVar2 < *(uint *)(iVar17 + 0x2d4)) {
            uVar6 = (uint)(uVar6 == 0);
            goto LAB_0cba0ad4;
          }
          if (uVar6 != 0) goto LAB_0cba1b06;
          goto LAB_0cba1a90;
        }
        uVar2 = *puVar14 + *(int *)(iVar17 + 0x2d4);
        *puVar14 = uVar2;
        uVar6 = 0;
        if (uVar2 < *(uint *)(iVar17 + 0x2d4)) goto LAB_0cba0ad4;
LAB_0cba1b06:
        uVar2 = 0;
LAB_0cba1a9c:
        uVar6 = *puVar18 + *(int *)(iVar17 + 0x2d8);
        *puVar18 = uVar6;
        if (uVar6 < *(uint *)(iVar17 + 0x2d8)) goto LAB_0cba0af4;
        if (uVar2 == 0) {
          uVar2 = *puVar21 + *(int *)(iVar17 + 0x2dc);
          *puVar21 = uVar2;
          uVar6 = 0;
          if (uVar2 < *(uint *)(iVar17 + 0x2dc)) goto LAB_0cba0b14;
LAB_0cba1ad0:
          uVar6 = *(uint *)(iVar17 + 0x2e0);
          *puStack_30 = uVar6;
          puVar1 = (uint *)(iVar17 + 0x2e0);
          iVar17 = iRam2014fb28;
          if (*puVar1 <= uVar6) goto LAB_0cba0b3a;
          uVar2 = 0;
          goto LAB_0cba0b30;
        }
LAB_0cba1a4c:
        uVar6 = uVar6 + 1;
        *puVar18 = uVar6;
        uVar2 = *puVar21 + *(int *)(iVar17 + 0x2dc);
        *puVar21 = uVar2;
        if (uVar2 < *(uint *)(iVar17 + 0x2dc)) {
          uVar6 = (uint)(uVar6 == 0);
          goto LAB_0cba0b14;
        }
        if (uVar6 != 0) goto LAB_0cba1ad0;
LAB_0cba1a6a:
        uVar2 = uVar2 + 1;
        *puVar21 = uVar2;
        uVar6 = *(uint *)(iVar17 + 0x2e0);
        *puStack_30 = uVar6;
        if (*(uint *)(iVar17 + 0x2e0) <= uVar6) {
          iVar17 = iRam2014fb28;
          if (uVar2 == 0) {
LAB_0cba1a86:
            *puStack_30 = uVar6 + 1;
            iVar17 = iRam2014fb28;
          }
          goto LAB_0cba0b3a;
        }
        uVar2 = (uint)(uVar2 == 0);
      }
LAB_0cba0b30:
      *puStack_30 = uVar6 + uVar2;
      iVar17 = iRam2014fb28;
      goto LAB_0cba0b3a;
    }
    if ((*puVar18 != 0) || (uVar7 < *puVar14)) goto LAB_0cba0b3a;
    if (*puVar14 < uVar7) goto LAB_0cba0a2a;
    if (uVar6 < *puVar23) goto LAB_0cba0b3a;
    if (*puVar23 < uVar6) goto LAB_0cba0a2a;
    if (uVar20 < *puVar3) goto LAB_0cba0b3a;
    if (*puVar3 < uVar20) goto LAB_0cba0a2a;
    if (uVar9 < *puStack_2c) goto LAB_0cba0b3a;
    if (*puStack_2c < uVar9) goto LAB_0cba0a2a;
    if (uVar4 < *puVar10) goto LAB_0cba0b3a;
    uVar2 = *param_1;
    if ((*puVar10 < uVar4) || ((uVar2 <= uVar15 && (uVar2 < uVar15)))) goto LAB_0cba0a2e;
  }
  else {
LAB_0cba0b3a:
    uVar2 = *param_1;
  }
  uVar6 = *(uint *)(iVar17 + 0x280);
  if (uVar2 < uVar6 || uVar2 == uVar6) {
    if (uVar2 == uVar6) {
      uVar2 = 0;
      uVar6 = uVar2;
    }
    else {
      uVar2 = uVar2 - uVar6;
      uVar6 = 1;
    }
  }
  else {
    uVar2 = uVar2 - uVar6;
    uVar6 = 0;
  }
  *param_1 = uVar2;
  uVar7 = *puVar10;
  uVar2 = *(uint *)(iVar17 + 0x284);
  if (uVar2 < uVar7) {
    uVar2 = (uVar7 - uVar2) - uVar6;
    uVar6 = 0;
  }
  else if (uVar7 == uVar2) {
    uVar2 = -uVar6;
  }
  else {
    uVar2 = (uVar7 - uVar2) - uVar6;
    uVar6 = 1;
  }
  *puVar10 = uVar2;
  uVar2 = *(uint *)(iVar17 + 0x288);
  uVar7 = *puStack_2c;
  if (uVar2 < uVar7) {
    uVar2 = (uVar7 - uVar2) - uVar6;
    uVar6 = 0;
  }
  else if (uVar7 == uVar2) {
    uVar2 = -uVar6;
  }
  else {
    uVar2 = (uVar7 - uVar2) - uVar6;
    uVar6 = 1;
  }
  *puStack_2c = uVar2;
  uVar7 = *puVar3;
  uVar2 = *(uint *)(iVar17 + 0x28c);
  if (uVar2 < uVar7) {
    uVar2 = (uVar7 - uVar2) - uVar6;
    uVar6 = 0;
  }
  else if (uVar7 == uVar2) {
    uVar2 = -uVar6;
  }
  else {
    uVar2 = (uVar7 - uVar2) - uVar6;
    uVar6 = 1;
  }
  *puVar3 = uVar2;
  uVar7 = *puVar23;
  uVar2 = *(uint *)(iVar17 + 0x290);
  if (uVar2 < uVar7) {
    uVar2 = (uVar7 - uVar2) - uVar6;
    uVar6 = 0;
  }
  else if (uVar7 == uVar2) {
    uVar2 = -uVar6;
  }
  else {
    uVar2 = (uVar7 - uVar2) - uVar6;
    uVar6 = 1;
  }
  *puVar23 = uVar2;
  uVar7 = *puVar14;
  uVar2 = *(uint *)(iVar17 + 0x294);
  if (uVar2 < uVar7) {
    uVar2 = (uVar7 - uVar2) - uVar6;
    uVar6 = 0;
  }
  else if (uVar7 == uVar2) {
    uVar2 = -uVar6;
  }
  else {
    uVar2 = (uVar7 - uVar2) - uVar6;
    uVar6 = 1;
  }
  *puVar14 = uVar2;
  uVar7 = *puVar18;
  uVar2 = *(uint *)(iVar17 + 0x298);
  if (uVar2 < uVar7) {
    uVar2 = (uVar7 - uVar2) - uVar6;
    uVar6 = 0;
  }
  else if (uVar7 == uVar2) {
    uVar2 = -uVar6;
  }
  else {
    uVar2 = (uVar7 - uVar2) - uVar6;
    uVar6 = 1;
  }
  *puVar18 = uVar2;
  uVar7 = *puVar21;
  uVar2 = *(uint *)(iVar17 + 0x29c);
  if (uVar2 < uVar7) {
    uVar2 = (uVar7 - uVar2) - uVar6;
    uVar6 = 0;
  }
  else if (uVar7 == uVar2) {
    uVar2 = -uVar6;
  }
  else {
    uVar2 = (uVar7 - uVar2) - uVar6;
    uVar6 = 1;
  }
  *puVar21 = uVar2;
  uVar2 = *(uint *)(iVar17 + 0x2a0);
  uVar7 = *puStack_30;
  if ((uVar2 < uVar7) || (uVar2 != uVar7)) {
    uVar6 = (uVar7 - uVar2) - uVar6;
  }
  else {
    uVar6 = -uVar6;
  }
  *puStack_30 = uVar6;
  iVar17 = iRam2014fb28;
  uVar2 = *(uint *)(iRam2014fb28 + 0x328);
  *(undefined4 *)(iRam2014fb28 + 0x298) = 0;
  *(uint *)(iVar17 + 0x290) = uVar2;
  uVar6 = *(uint *)(iVar17 + 0x324);
  *(undefined4 *)(iVar17 + 0x2a0) = 0;
  *(undefined4 *)(iVar17 + 0x288) = 0;
  *(uint *)(iVar17 + 0x28c) = uVar6;
  uVar9 = *(uint *)(iVar17 + 0x338);
  uVar4 = *(uint *)(iVar17 + 0x334);
  *(uint *)(iVar17 + 0x280) = uVar9;
  uVar7 = *(uint *)(iVar17 + 0x32c);
  uVar20 = *(uint *)(iVar17 + 0x33c);
  *(uint *)(iVar17 + 0x29c) = uVar4;
  *(uint *)(iVar17 + 0x294) = uVar7;
  *(uint *)(iVar17 + 0x284) = uVar20;
  if ((*puStack_30 == 0) && (*puVar21 <= uVar4)) {
    if (*puVar21 < uVar4) {
LAB_0cba0912:
      uVar2 = *param_1;
LAB_0cba0916:
      uVar2 = *(int *)(iVar17 + 0x2c0) + uVar2;
      *param_1 = uVar2;
      uVar6 = *(uint *)(iVar17 + 0x2c0);
      uVar7 = *puVar10 + *(int *)(iVar17 + 0x2c4);
      *puVar10 = uVar7;
      if (uVar2 < uVar6) {
        if (*(uint *)(iVar17 + 0x2c4) <= uVar7) {
          *puVar10 = uVar7 + 1;
          uVar2 = (uint)(uVar7 + 1 == 0);
          goto LAB_0cba1316;
        }
        iVar16 = 1;
LAB_0cba0944:
        *puVar10 = iVar16 + uVar7;
        uVar6 = *puStack_2c + *(int *)(iVar17 + 0x2c8);
        *puStack_2c = uVar6;
        if (*(uint *)(iVar17 + 0x2c8) <= uVar6) goto LAB_0cba1948;
        uVar2 = 1;
LAB_0cba0962:
        *puStack_2c = uVar6 + uVar2;
        uVar2 = *(int *)(iVar17 + 0x2cc) + *puVar3;
        *puVar3 = uVar2;
        if (*(uint *)(iVar17 + 0x2cc) <= uVar2) {
LAB_0cba1908:
          *puVar3 = uVar2 + 1;
          uVar2 = (uint)(uVar2 + 1 == 0);
          goto LAB_0cba1912;
        }
        uVar6 = 1;
LAB_0cba097e:
        *puVar3 = uVar2 + uVar6;
        uVar6 = *puVar23 + *(int *)(iVar17 + 0x2d0);
        *puVar23 = uVar6;
        if (*(uint *)(iVar17 + 0x2d0) <= uVar6) goto LAB_0cba19c0;
        uVar2 = 1;
LAB_0cba099c:
        *puVar23 = uVar6 + uVar2;
        uVar2 = *puVar14 + *(int *)(iVar17 + 0x2d4);
        *puVar14 = uVar2;
        if (*(uint *)(iVar17 + 0x2d4) <= uVar2) {
LAB_0cba196a:
          *puVar14 = uVar2 + 1;
          uVar2 = (uint)(uVar2 + 1 == 0);
          goto LAB_0cba1976;
        }
        uVar6 = 1;
LAB_0cba09bc:
        *puVar14 = uVar2 + uVar6;
        uVar6 = *puVar18 + *(int *)(iVar17 + 0x2d8);
        *puVar18 = uVar6;
        if (*(uint *)(iVar17 + 0x2d8) <= uVar6) goto LAB_0cba18be;
        uVar2 = 1;
LAB_0cba09dc:
        *puVar18 = uVar6 + uVar2;
        uVar2 = *puVar21 + *(int *)(iVar17 + 0x2dc);
        *puVar21 = uVar2;
        if (*(uint *)(iVar17 + 0x2dc) <= uVar2) goto LAB_0cba18e0;
        uVar6 = 1;
LAB_0cba09fc:
        *puVar21 = uVar2 + uVar6;
        uVar6 = *(uint *)(iVar17 + 0x2e0);
        *puStack_30 = uVar6;
        if (*(uint *)(iVar17 + 0x2e0) <= uVar6) goto LAB_0cba18fe;
        uVar2 = 1;
      }
      else {
        if (uVar7 < *(uint *)(iVar17 + 0x2c4)) {
          iVar16 = 0;
          goto LAB_0cba0944;
        }
        uVar2 = 0;
LAB_0cba1316:
        uVar6 = *puStack_2c + *(int *)(iVar17 + 0x2c8);
        *puStack_2c = uVar6;
        if (uVar6 < *(uint *)(iVar17 + 0x2c8)) goto LAB_0cba0962;
        if (uVar2 != 0) {
LAB_0cba1948:
          uVar6 = uVar6 + 1;
          *puStack_2c = uVar6;
          uVar2 = *puVar3 + *(int *)(iVar17 + 0x2cc);
          *puVar3 = uVar2;
          if (uVar2 < *(uint *)(iVar17 + 0x2cc)) {
            uVar6 = (uint)(uVar6 == 0);
            goto LAB_0cba097e;
          }
          if (uVar6 != 0) goto LAB_0cba1966;
          goto LAB_0cba1908;
        }
        uVar2 = *puVar3 + *(int *)(iVar17 + 0x2cc);
        *puVar3 = uVar2;
        uVar6 = 0;
        if (uVar2 < *(uint *)(iVar17 + 0x2cc)) goto LAB_0cba097e;
LAB_0cba1966:
        uVar2 = 0;
LAB_0cba1912:
        uVar6 = *puVar23 + *(int *)(iVar17 + 0x2d0);
        *puVar23 = uVar6;
        if (uVar6 < *(uint *)(iVar17 + 0x2d0)) goto LAB_0cba099c;
        if (uVar2 != 0) {
LAB_0cba19c0:
          uVar6 = uVar6 + 1;
          *puVar23 = uVar6;
          uVar2 = *puVar14 + *(int *)(iVar17 + 0x2d4);
          *puVar14 = uVar2;
          if (uVar2 < *(uint *)(iVar17 + 0x2d4)) {
            uVar6 = (uint)(uVar6 == 0);
            goto LAB_0cba09bc;
          }
          if (uVar6 != 0) goto LAB_0cba19e2;
          goto LAB_0cba196a;
        }
        uVar2 = *puVar14 + *(int *)(iVar17 + 0x2d4);
        *puVar14 = uVar2;
        uVar6 = 0;
        if (uVar2 < *(uint *)(iVar17 + 0x2d4)) goto LAB_0cba09bc;
LAB_0cba19e2:
        uVar2 = 0;
LAB_0cba1976:
        uVar6 = *(int *)(iVar17 + 0x2d8) + *puVar18;
        *puVar18 = uVar6;
        if (uVar6 < *(uint *)(iVar17 + 0x2d8)) goto LAB_0cba09dc;
        if (uVar2 == 0) {
          uVar2 = *puVar21 + *(int *)(iVar17 + 0x2dc);
          *puVar21 = uVar2;
          uVar6 = 0;
          if (uVar2 < *(uint *)(iVar17 + 0x2dc)) goto LAB_0cba09fc;
LAB_0cba19aa:
          uVar6 = *(uint *)(iVar17 + 0x2e0);
          *puStack_30 = uVar6;
          puVar1 = (uint *)(iVar17 + 0x2e0);
          iVar17 = iRam2014fb28;
          if (*puVar1 <= uVar6) goto LAB_0cba0a22;
          uVar2 = 0;
          goto LAB_0cba0a18;
        }
LAB_0cba18be:
        uVar6 = uVar6 + 1;
        *puVar18 = uVar6;
        uVar2 = *(int *)(iVar17 + 0x2dc) + *puVar21;
        *puVar21 = uVar2;
        if (uVar2 < *(uint *)(iVar17 + 0x2dc)) {
          uVar6 = (uint)(uVar6 == 0);
          goto LAB_0cba09fc;
        }
        if (uVar6 != 0) goto LAB_0cba19aa;
LAB_0cba18e0:
        uVar2 = uVar2 + 1;
        *puVar21 = uVar2;
        uVar6 = *(uint *)(iVar17 + 0x2e0);
        *puStack_30 = uVar6;
        if (*(uint *)(iVar17 + 0x2e0) <= uVar6) {
          iVar17 = iRam2014fb28;
          if (uVar2 == 0) {
LAB_0cba18fe:
            *puStack_30 = uVar6 + 1;
            iVar17 = iRam2014fb28;
          }
          goto LAB_0cba0a22;
        }
        uVar2 = (uint)(uVar2 == 0);
      }
LAB_0cba0a18:
      *puStack_30 = uVar6 + uVar2;
      iVar17 = iRam2014fb28;
      goto LAB_0cba0a22;
    }
    if ((*puVar18 != 0) || (uVar7 < *puVar14)) goto LAB_0cba0a22;
    if (*puVar14 < uVar7) goto LAB_0cba0912;
    if (uVar2 < *puVar23) goto LAB_0cba0a22;
    if (*puVar23 < uVar2) goto LAB_0cba0912;
    if (uVar6 < *puVar3) goto LAB_0cba0a22;
    if (*puVar3 < uVar6) goto LAB_0cba0912;
    if ((*puStack_2c != 0) || (uVar20 < *puVar10)) goto LAB_0cba0a22;
    uVar2 = *param_1;
    if ((*puVar10 < uVar20) || ((uVar2 <= uVar9 && (uVar2 < uVar9)))) goto LAB_0cba0916;
  }
  else {
LAB_0cba0a22:
    uVar2 = *param_1;
  }
  uVar6 = *(uint *)(iVar17 + 0x280);
  if (uVar6 < uVar2) {
    uVar2 = uVar2 - uVar6;
    uVar6 = 0;
  }
  else if (uVar6 == uVar2) {
    uVar2 = 0;
    uVar6 = uVar2;
  }
  else {
    uVar2 = uVar2 - uVar6;
    uVar6 = 1;
  }
  *param_1 = uVar2;
  uVar7 = *puVar10;
  uVar2 = *(uint *)(iVar17 + 0x284);
  if (uVar2 < uVar7) {
    uVar2 = (uVar7 - uVar2) - uVar6;
    uVar6 = 0;
  }
  else if (uVar2 == uVar7) {
    uVar2 = -uVar6;
  }
  else {
    uVar2 = (uVar7 - uVar2) - uVar6;
    uVar6 = 1;
  }
  *puVar10 = uVar2;
  uVar2 = *(uint *)(iVar17 + 0x288);
  uVar7 = *puStack_2c;
  if (uVar2 < uVar7) {
    uVar2 = (uVar7 - uVar2) - uVar6;
    uVar6 = 0;
  }
  else if (uVar2 == uVar7) {
    uVar2 = -uVar6;
  }
  else {
    uVar2 = (uVar7 - uVar2) - uVar6;
    uVar6 = 1;
  }
  *puStack_2c = uVar2;
  uVar7 = *puVar3;
  uVar2 = *(uint *)(iVar17 + 0x28c);
  if (uVar2 < uVar7) {
    uVar2 = (uVar7 - uVar2) - uVar6;
    uVar6 = 0;
  }
  else if (uVar2 == uVar7) {
    uVar2 = -uVar6;
  }
  else {
    uVar2 = (uVar7 - uVar2) - uVar6;
    uVar6 = 1;
  }
  *puVar3 = uVar2;
  uVar7 = *puVar23;
  uVar2 = *(uint *)(iVar17 + 0x290);
  if (uVar2 < uVar7) {
    uVar2 = (uVar7 - uVar2) - uVar6;
    uVar6 = 0;
  }
  else if (uVar2 == uVar7) {
    uVar2 = -uVar6;
  }
  else {
    uVar2 = (uVar7 - uVar2) - uVar6;
    uVar6 = 1;
  }
  *puVar23 = uVar2;
  uVar7 = *puVar14;
  uVar2 = *(uint *)(iVar17 + 0x294);
  if (uVar2 < uVar7) {
    uVar2 = (uVar7 - uVar2) - uVar6;
    uVar6 = 0;
  }
  else if (uVar2 == uVar7) {
    uVar2 = -uVar6;
  }
  else {
    uVar2 = (uVar7 - uVar2) - uVar6;
    uVar6 = 1;
  }
  *puVar14 = uVar2;
  uVar7 = *puVar18;
  uVar2 = *(uint *)(iVar17 + 0x298);
  if (uVar2 < uVar7) {
    uVar2 = (uVar7 - uVar2) - uVar6;
    uVar6 = 0;
  }
  else if (uVar2 == uVar7) {
    uVar2 = -uVar6;
  }
  else {
    uVar2 = (uVar7 - uVar2) - uVar6;
    uVar6 = 1;
  }
  *puVar18 = uVar2;
  uVar7 = *puVar21;
  uVar2 = *(uint *)(iVar17 + 0x29c);
  if (uVar2 < uVar7) {
    uVar2 = (uVar7 - uVar2) - uVar6;
    uVar6 = 0;
  }
  else if (uVar2 == uVar7) {
    uVar2 = -uVar6;
  }
  else {
    uVar2 = (uVar7 - uVar2) - uVar6;
    uVar6 = 1;
  }
  *puVar21 = uVar2;
  uVar2 = *(uint *)(iVar17 + 0x2a0);
  uVar7 = *puStack_30;
  if ((uVar2 < uVar7) || (uVar2 != uVar7)) {
    uVar6 = (uVar7 - uVar2) - uVar6;
  }
  else {
    uVar6 = -uVar6;
  }
  *puStack_30 = uVar6;
  iVar17 = iRam2014fb28;
  *(undefined4 *)(iRam2014fb28 + 800) = 0;
  if (*(int *)(iVar17 + 0x2e0) == 0) {
    if (*(uint *)(iVar17 + 0x2dc) < *(uint *)(iVar17 + 0x31c)) {
LAB_0cba0ccc:
      uVar2 = *(uint *)(iVar17 + 0x300);
      uVar6 = *(uint *)(iVar17 + 0x2c0);
      if (uVar6 < uVar2) {
LAB_0cba0cde:
        *(uint *)(iVar17 + 0x300) = uVar2 - uVar6;
        uVar2 = *(uint *)(iVar17 + 0x304);
        uVar6 = *(uint *)(iVar17 + 0x2c4);
        iVar16 = 0;
        bVar22 = uVar2 == uVar6;
        if (uVar2 <= uVar6) goto LAB_0cb9ff94;
LAB_0cba0cf2:
        uVar7 = *(uint *)(iVar17 + 0x2c8);
        *(uint *)(iVar17 + 0x304) = (uVar2 - uVar6) - iVar16;
        uVar2 = *(uint *)(iVar17 + 0x308);
        iVar16 = 0;
        bVar22 = uVar7 == uVar2;
        if (uVar2 <= uVar7) goto LAB_0cb9ffb2;
LAB_0cba0d0a:
        uVar6 = *(uint *)(iVar17 + 0x2cc);
        *(uint *)(iVar17 + 0x308) = (uVar2 - uVar7) - iVar16;
        uVar2 = *(uint *)(iVar17 + 0x30c);
        iVar16 = 0;
        bVar22 = uVar2 == uVar6;
        if (uVar2 <= uVar6) goto LAB_0cb9ffd0;
LAB_0cba0d22:
        uVar7 = *(uint *)(iVar17 + 0x2d0);
        *(uint *)(iVar17 + 0x30c) = (uVar2 - uVar6) - iVar16;
        uVar2 = *(uint *)(iVar17 + 0x310);
        iVar16 = 0;
        bVar22 = uVar2 == uVar7;
        if (uVar2 <= uVar7) goto LAB_0cb9ffee;
LAB_0cba0d3a:
        uVar6 = *(uint *)(iVar17 + 0x2d4);
        *(uint *)(iVar17 + 0x310) = (uVar2 - uVar7) - iVar16;
        uVar2 = *(uint *)(iVar17 + 0x314);
        iVar16 = 0;
        bVar22 = uVar2 == uVar6;
        if (uVar2 <= uVar6) goto LAB_0cba000c;
LAB_0cba0d52:
        uVar7 = *(uint *)(iVar17 + 0x2d8);
        *(uint *)(iVar17 + 0x314) = (uVar2 - uVar6) - iVar16;
        uVar2 = *(uint *)(iVar17 + 0x318);
        iVar16 = 0;
        bVar22 = uVar2 == uVar7;
        if (uVar2 <= uVar7) goto LAB_0cba002a;
LAB_0cba0d6a:
        uVar6 = *(uint *)(iVar17 + 0x2dc);
        *(uint *)(iVar17 + 0x318) = (uVar2 - uVar7) - iVar16;
        uVar2 = *(uint *)(iVar17 + 0x31c);
        iVar16 = 0;
        bVar22 = uVar6 == uVar2;
        if (uVar2 <= uVar6) goto LAB_0cba0048;
LAB_0cba0d82:
        iVar8 = (uVar2 - uVar6) - iVar16;
        iVar16 = 0;
      }
      else {
        if (uVar2 == uVar6) {
          iVar8 = 0;
          iVar16 = iVar8;
        }
        else {
          iVar8 = uVar2 - uVar6;
          iVar16 = 1;
        }
LAB_0cb9ff84:
        *(int *)(iVar17 + 0x300) = iVar8;
        uVar2 = *(uint *)(iVar17 + 0x304);
        uVar6 = *(uint *)(iVar17 + 0x2c4);
        bVar22 = uVar2 == uVar6;
        if (uVar6 < uVar2) goto LAB_0cba0cf2;
LAB_0cb9ff94:
        if (bVar22) {
          iVar8 = -iVar16;
        }
        else {
          iVar8 = (uVar2 - uVar6) - iVar16;
        }
        uVar7 = *(uint *)(iVar17 + 0x2c8);
        *(int *)(iVar17 + 0x304) = iVar8;
        uVar2 = *(uint *)(iVar17 + 0x308);
        if (!bVar22) {
          iVar16 = 1;
        }
        bVar22 = uVar7 == uVar2;
        if (uVar7 < uVar2) goto LAB_0cba0d0a;
LAB_0cb9ffb2:
        if (bVar22) {
          iVar8 = -iVar16;
        }
        else {
          iVar8 = (uVar2 - uVar7) - iVar16;
        }
        uVar6 = *(uint *)(iVar17 + 0x2cc);
        *(int *)(iVar17 + 0x308) = iVar8;
        uVar2 = *(uint *)(iVar17 + 0x30c);
        if (!bVar22) {
          iVar16 = 1;
        }
        bVar22 = uVar2 == uVar6;
        if (uVar6 < uVar2) goto LAB_0cba0d22;
LAB_0cb9ffd0:
        if (bVar22) {
          iVar8 = -iVar16;
        }
        else {
          iVar8 = (uVar2 - uVar6) - iVar16;
        }
        uVar7 = *(uint *)(iVar17 + 0x2d0);
        *(int *)(iVar17 + 0x30c) = iVar8;
        uVar2 = *(uint *)(iVar17 + 0x310);
        if (!bVar22) {
          iVar16 = 1;
        }
        bVar22 = uVar2 == uVar7;
        if (uVar7 < uVar2) goto LAB_0cba0d3a;
LAB_0cb9ffee:
        if (bVar22) {
          iVar8 = -iVar16;
        }
        else {
          iVar8 = (uVar2 - uVar7) - iVar16;
        }
        uVar6 = *(uint *)(iVar17 + 0x2d4);
        *(int *)(iVar17 + 0x310) = iVar8;
        uVar2 = *(uint *)(iVar17 + 0x314);
        if (!bVar22) {
          iVar16 = 1;
        }
        bVar22 = uVar2 == uVar6;
        if (uVar6 < uVar2) goto LAB_0cba0d52;
LAB_0cba000c:
        if (bVar22) {
          iVar8 = -iVar16;
        }
        else {
          iVar8 = (uVar2 - uVar6) - iVar16;
        }
        uVar7 = *(uint *)(iVar17 + 0x2d8);
        *(int *)(iVar17 + 0x314) = iVar8;
        uVar2 = *(uint *)(iVar17 + 0x318);
        if (!bVar22) {
          iVar16 = 1;
        }
        bVar22 = uVar2 == uVar7;
        if (uVar7 < uVar2) goto LAB_0cba0d6a;
LAB_0cba002a:
        if (bVar22) {
          iVar8 = -iVar16;
        }
        else {
          iVar8 = (uVar2 - uVar7) - iVar16;
        }
        uVar6 = *(uint *)(iVar17 + 0x2dc);
        *(int *)(iVar17 + 0x318) = iVar8;
        uVar2 = *(uint *)(iVar17 + 0x31c);
        if (!bVar22) {
          iVar16 = 1;
        }
        bVar22 = uVar6 == uVar2;
        if (uVar6 < uVar2) goto LAB_0cba0d82;
LAB_0cba0048:
        if (!bVar22) {
          *(uint *)(iVar17 + 0x31c) = (uVar2 - uVar6) - iVar16;
          *(undefined4 *)(iVar17 + 800) = 0xffffffff;
          goto LAB_0cba005c;
        }
        iVar8 = -iVar16;
      }
      uVar2 = *(uint *)(iVar17 + 0x300);
      *(int *)(iVar17 + 0x31c) = iVar8;
      *(int *)(iVar17 + 800) = -iVar16;
    }
    else {
      if (*(uint *)(iVar17 + 0x31c) < *(uint *)(iVar17 + 0x2dc)) goto LAB_0cba005c;
      if (*(uint *)(iVar17 + 0x2d8) < *(uint *)(iVar17 + 0x318)) goto LAB_0cba0ccc;
      if (*(uint *)(iVar17 + 0x318) < *(uint *)(iVar17 + 0x2d8)) goto LAB_0cba005c;
      if (*(uint *)(iVar17 + 0x2d4) < *(uint *)(iVar17 + 0x314)) goto LAB_0cba0ccc;
      if (*(uint *)(iVar17 + 0x314) < *(uint *)(iVar17 + 0x2d4)) goto LAB_0cba005c;
      if (*(uint *)(iVar17 + 0x2d0) < *(uint *)(iVar17 + 0x310)) goto LAB_0cba0ccc;
      if (*(uint *)(iVar17 + 0x310) < *(uint *)(iVar17 + 0x2d0)) goto LAB_0cba005c;
      if (*(uint *)(iVar17 + 0x2cc) < *(uint *)(iVar17 + 0x30c)) goto LAB_0cba0ccc;
      if (*(uint *)(iVar17 + 0x30c) < *(uint *)(iVar17 + 0x2cc)) goto LAB_0cba005c;
      if (*(uint *)(iVar17 + 0x2c8) < *(uint *)(iVar17 + 0x308)) goto LAB_0cba0ccc;
      if (*(uint *)(iVar17 + 0x308) < *(uint *)(iVar17 + 0x2c8)) goto LAB_0cba005c;
      if (*(uint *)(iVar17 + 0x2c4) < *(uint *)(iVar17 + 0x304)) goto LAB_0cba0ccc;
      uVar2 = *(uint *)(iVar17 + 0x300);
      if (*(uint *)(iVar17 + 0x2c4) <= *(uint *)(iVar17 + 0x304)) {
        uVar6 = *(uint *)(iVar17 + 0x2c0);
        if (uVar6 < uVar2) goto LAB_0cba0cde;
        if (uVar2 < uVar6) goto LAB_0cba0060;
        iVar8 = 0;
        iVar16 = 0;
        goto LAB_0cb9ff84;
      }
    }
  }
  else {
LAB_0cba005c:
    uVar2 = *(uint *)(iVar17 + 0x300);
  }
LAB_0cba0060:
  uVar2 = uVar2 + *param_1;
  *param_1 = uVar2;
  if (uVar2 < *(uint *)(iVar17 + 0x300)) {
    uVar6 = *puVar10 + *(int *)(iVar17 + 0x304);
    *puVar10 = uVar6;
    if (*(uint *)(iVar17 + 0x304) <= uVar6) {
      *puVar10 = uVar6 + 1;
      uVar6 = (uint)(uVar6 + 1 == 0);
      goto LAB_0cba06c2;
    }
    iVar16 = 1;
LAB_0cba008e:
    *puVar10 = iVar16 + uVar6;
    uVar7 = *puStack_2c + *(int *)(iVar17 + 0x308);
    *puStack_2c = uVar7;
    if (*(uint *)(iVar17 + 0x308) <= uVar7) goto LAB_0cba1072;
    uVar6 = 1;
LAB_0cba00ac:
    *puStack_2c = uVar7 + uVar6;
    uVar7 = *puVar3 + *(int *)(iVar17 + 0x30c);
    *puVar3 = uVar7;
    if (*(uint *)(iVar17 + 0x30c) <= uVar7) {
LAB_0cba1064:
      *puVar3 = uVar7 + 1;
      uVar6 = (uint)(uVar7 + 1 == 0);
      goto LAB_0cba06f8;
    }
    uVar6 = 1;
LAB_0cba00c8:
    *puVar3 = uVar7 + uVar6;
    uVar7 = *puVar23 + *(int *)(iVar17 + 0x310);
    *puVar23 = uVar7;
    if (*(uint *)(iVar17 + 0x310) <= uVar7) goto LAB_0cba103e;
    uVar6 = 1;
LAB_0cba00e6:
    *puVar23 = uVar7 + uVar6;
    uVar6 = *(int *)(iVar17 + 0x314) + *puVar14;
    *puVar14 = uVar6;
    if (*(uint *)(iVar17 + 0x314) <= uVar6) {
LAB_0cba0fde:
      *puVar14 = uVar6 + 1;
      uVar6 = (uint)(uVar6 + 1 == 0);
      goto LAB_0cba0fea;
    }
    uVar7 = 1;
LAB_0cba0106:
    *puVar14 = uVar6 + uVar7;
    uVar7 = *(int *)(iVar17 + 0x318) + *puVar18;
    *puVar18 = uVar7;
    if (*(uint *)(iVar17 + 0x318) <= uVar7) goto LAB_0cba0f90;
    uVar6 = 1;
LAB_0cba0126:
    *puVar18 = uVar7 + uVar6;
    uVar6 = *(int *)(iVar17 + 0x31c) + *puVar21;
    *puVar21 = uVar6;
    if (uVar6 < *(uint *)(iVar17 + 0x31c)) {
      uVar7 = 1;
LAB_0cba0146:
      *puVar21 = uVar6 + uVar7;
      uVar7 = *puStack_30 + *(int *)(iVar17 + 800);
      *puStack_30 = uVar7;
      if (uVar7 < *(uint *)(iVar17 + 800)) {
        uVar6 = 1;
        goto LAB_0cba0166;
      }
LAB_0cba0fd4:
      uVar7 = uVar7 + 1;
      *puStack_30 = uVar7;
    }
    else {
LAB_0cba0fb0:
      uVar6 = uVar6 + 1;
      *puVar21 = uVar6;
      uVar7 = *(int *)(iVar17 + 800) + *puStack_30;
      *puStack_30 = uVar7;
      if (uVar7 < *(uint *)(iVar17 + 800)) {
        uVar6 = (uint)(uVar6 == 0);
LAB_0cba0166:
        uVar7 = uVar7 + uVar6;
        *puStack_30 = uVar7;
      }
      else if (uVar6 == 0) goto LAB_0cba0fd4;
    }
  }
  else {
    uVar6 = *puVar10 + *(int *)(iVar17 + 0x304);
    *puVar10 = uVar6;
    if (uVar6 < *(uint *)(iVar17 + 0x304)) {
      iVar16 = 0;
      goto LAB_0cba008e;
    }
    uVar6 = 0;
LAB_0cba06c2:
    uVar7 = *puStack_2c + *(int *)(iVar17 + 0x308);
    *puStack_2c = uVar7;
    if (uVar7 < *(uint *)(iVar17 + 0x308)) goto LAB_0cba00ac;
    if (uVar6 != 0) {
LAB_0cba1072:
      *puStack_2c = uVar7 + 1;
      uVar6 = (uint)(uVar7 + 1 == 0);
    }
    uVar7 = *(int *)(iVar17 + 0x30c) + *puVar3;
    *puVar3 = uVar7;
    if (uVar7 < *(uint *)(iVar17 + 0x30c)) goto LAB_0cba00c8;
    if (uVar6 != 0) goto LAB_0cba1064;
LAB_0cba06f8:
    uVar7 = *(int *)(iVar17 + 0x310) + *puVar23;
    *puVar23 = uVar7;
    if (uVar7 < *(uint *)(iVar17 + 0x310)) goto LAB_0cba00e6;
    if (uVar6 != 0) {
LAB_0cba103e:
      uVar7 = uVar7 + 1;
      *puVar23 = uVar7;
      uVar6 = *puVar14 + *(int *)(iVar17 + 0x314);
      *puVar14 = uVar6;
      if (uVar6 < *(uint *)(iVar17 + 0x314)) {
        uVar7 = (uint)(uVar7 == 0);
        goto LAB_0cba0106;
      }
      if (uVar7 != 0) goto LAB_0cba1060;
      goto LAB_0cba0fde;
    }
    uVar6 = *puVar14 + *(int *)(iVar17 + 0x314);
    *puVar14 = uVar6;
    uVar7 = 0;
    if (uVar6 < *(uint *)(iVar17 + 0x314)) goto LAB_0cba0106;
LAB_0cba1060:
    uVar6 = 0;
LAB_0cba0fea:
    uVar7 = *(int *)(iVar17 + 0x318) + *puVar18;
    *puVar18 = uVar7;
    if (uVar7 < *(uint *)(iVar17 + 0x318)) goto LAB_0cba0126;
    if (uVar6 != 0) {
LAB_0cba0f90:
      uVar7 = uVar7 + 1;
      *puVar18 = uVar7;
      uVar6 = *(int *)(iVar17 + 0x31c) + *puVar21;
      *puVar21 = uVar6;
      if (uVar6 < *(uint *)(iVar17 + 0x31c)) {
        uVar7 = (uint)(uVar7 == 0);
        goto LAB_0cba0146;
      }
      if (uVar7 != 0) goto LAB_0cba101e;
      goto LAB_0cba0fb0;
    }
    uVar6 = *(int *)(iVar17 + 0x31c) + *puVar21;
    *puVar21 = uVar6;
    uVar7 = 0;
    if (uVar6 < *(uint *)(iVar17 + 0x31c)) goto LAB_0cba0146;
LAB_0cba101e:
    uVar7 = *puStack_30 + *(int *)(iVar17 + 800);
    *puStack_30 = uVar7;
    if (uVar7 < *(uint *)(iVar17 + 800)) {
      uVar6 = 0;
      goto LAB_0cba0166;
    }
  }
  iVar17 = iRam2014fb28;
  if (*(uint *)(iRam2014fb28 + 0x2e0) < uVar7) {
LAB_0cba0be2:
    uVar6 = *(uint *)(iRam2014fb28 + 0x2c0);
    if (uVar6 < uVar2) goto LAB_0cba0bec;
    if (uVar2 == uVar6) {
LAB_0cba0208:
      uVar2 = 0;
      iVar16 = 0;
    }
    else {
      uVar2 = uVar2 - uVar6;
      iVar16 = 1;
    }
    *param_1 = uVar2;
    uVar2 = *puVar10;
    uVar6 = *(uint *)(iVar17 + 0x2c4);
    bVar22 = uVar2 == uVar6;
    if (uVar2 <= uVar6) goto LAB_0cba021e;
  }
  else {
    if (uVar7 < *(uint *)(iRam2014fb28 + 0x2e0)) {
      return;
    }
    if (*(uint *)(iRam2014fb28 + 0x2dc) < *puVar21) goto LAB_0cba0be2;
    if (*puVar21 < *(uint *)(iRam2014fb28 + 0x2dc)) {
      return;
    }
    if (*(uint *)(iRam2014fb28 + 0x2d8) < *puVar18) goto LAB_0cba0be2;
    if (*puVar18 < *(uint *)(iRam2014fb28 + 0x2d8)) {
      return;
    }
    if (*(uint *)(iRam2014fb28 + 0x2d4) < *puVar14) goto LAB_0cba0be2;
    if (*puVar14 < *(uint *)(iRam2014fb28 + 0x2d4)) {
      return;
    }
    if (*(uint *)(iRam2014fb28 + 0x2d0) < *puVar23) goto LAB_0cba0be2;
    if (*puVar23 < *(uint *)(iRam2014fb28 + 0x2d0)) {
      return;
    }
    if (*(uint *)(iRam2014fb28 + 0x2cc) < *puVar3) goto LAB_0cba0be2;
    if (*puVar3 < *(uint *)(iRam2014fb28 + 0x2cc)) {
      return;
    }
    if (*(uint *)(iRam2014fb28 + 0x2c8) < *puStack_2c) goto LAB_0cba0be2;
    if (*puStack_2c < *(uint *)(iRam2014fb28 + 0x2c8)) {
      return;
    }
    if (*(uint *)(iRam2014fb28 + 0x2c4) < *puVar10) goto LAB_0cba0be2;
    if (*puVar10 < *(uint *)(iRam2014fb28 + 0x2c4)) {
      return;
    }
    uVar6 = *(uint *)(iRam2014fb28 + 0x2c0);
    if (uVar2 <= uVar6) {
      if (uVar2 < uVar6) {
        return;
      }
      goto LAB_0cba0208;
    }
LAB_0cba0bec:
    *param_1 = uVar2 - uVar6;
    uVar2 = *puVar10;
    uVar6 = *(uint *)(iVar17 + 0x2c4);
    iVar16 = 0;
    bVar22 = uVar2 == uVar6;
    if (uVar2 <= uVar6) {
LAB_0cba021e:
      if (bVar22) {
        uVar2 = -iVar16;
      }
      else {
        uVar2 = (uVar2 - uVar6) - iVar16;
        iVar16 = 1;
      }
      goto LAB_0cba0228;
    }
  }
  uVar2 = (uVar2 - uVar6) - iVar16;
  iVar16 = 0;
LAB_0cba0228:
  *puVar10 = uVar2;
  uVar6 = *(uint *)(iVar17 + 0x2c8);
  uVar2 = *puStack_2c;
  if (uVar6 < uVar2) {
    uVar2 = (uVar2 - uVar6) - iVar16;
    iVar16 = 0;
  }
  else if (uVar6 == uVar2) {
    uVar2 = -iVar16;
  }
  else {
    uVar2 = (uVar2 - uVar6) - iVar16;
    iVar16 = 1;
  }
  *puStack_2c = uVar2;
  uVar2 = *puVar3;
  uVar6 = *(uint *)(iVar17 + 0x2cc);
  if (uVar6 < uVar2) {
    uVar2 = (uVar2 - uVar6) - iVar16;
    iVar16 = 0;
  }
  else if (uVar2 == uVar6) {
    uVar2 = -iVar16;
  }
  else {
    uVar2 = (uVar2 - uVar6) - iVar16;
    iVar16 = 1;
  }
  *puVar3 = uVar2;
  uVar2 = *puVar23;
  uVar6 = *(uint *)(iVar17 + 0x2d0);
  if (uVar6 < uVar2) {
    uVar2 = (uVar2 - uVar6) - iVar16;
    iVar16 = 0;
  }
  else if (uVar2 == uVar6) {
    uVar2 = -iVar16;
  }
  else {
    uVar2 = (uVar2 - uVar6) - iVar16;
    iVar16 = 1;
  }
  *puVar23 = uVar2;
  uVar2 = *puVar14;
  uVar6 = *(uint *)(iVar17 + 0x2d4);
  if (uVar6 < uVar2) {
    uVar2 = (uVar2 - uVar6) - iVar16;
    iVar16 = 0;
  }
  else if (uVar2 == uVar6) {
    uVar2 = -iVar16;
  }
  else {
    uVar2 = (uVar2 - uVar6) - iVar16;
    iVar16 = 1;
  }
  *puVar14 = uVar2;
  uVar2 = *puVar18;
  uVar6 = *(uint *)(iVar17 + 0x2d8);
  if (uVar6 < uVar2) {
    uVar2 = (uVar2 - uVar6) - iVar16;
    iVar16 = 0;
  }
  else if (uVar2 == uVar6) {
    uVar2 = -iVar16;
  }
  else {
    uVar2 = (uVar2 - uVar6) - iVar16;
    iVar16 = 1;
  }
  *puVar18 = uVar2;
  uVar2 = *puVar21;
  uVar6 = *(uint *)(iVar17 + 0x2dc);
  if (uVar6 < uVar2) {
    uVar2 = (uVar2 - uVar6) - iVar16;
    iVar16 = 0;
  }
  else if (uVar2 == uVar6) {
    uVar2 = -iVar16;
  }
  else {
    uVar2 = (uVar2 - uVar6) - iVar16;
    iVar16 = 1;
  }
  *puVar21 = uVar2;
  uVar2 = *(uint *)(iVar17 + 0x2e0);
  if ((uVar2 < uVar7) || (uVar7 != uVar2)) {
    uVar2 = (uVar7 - uVar2) - iVar16;
  }
  else {
    uVar2 = -iVar16;
  }
  *puStack_30 = uVar2;
  return;
}


