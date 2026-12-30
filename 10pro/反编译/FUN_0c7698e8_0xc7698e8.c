// FUN_0c7698e8 @ 0xc7698e8  (thumb)

void FUN_0c7698e8(uint *param_1)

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
  
  iVar17 = iRam2013c480;
  puVar3 = (uint *)(iRam2013c480 + 0x300);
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
      if (iVar16 != 0) goto LAB_0c76c794;
LAB_0c76c76a:
      *(uint *)(iVar17 + 0x294) = -uVar6;
      uVar7 = uVar6;
      if (uVar2 != 1) goto LAB_0c76c7a4;
LAB_0c76c774:
      iVar16 = -uVar7;
      iVar8 = iVar16;
    }
    else {
      *(uint *)(iVar17 + 0x290) = iVar19 - uVar6;
      uVar6 = 0;
      if (iVar16 == 0) goto LAB_0c76c76a;
LAB_0c76c794:
      iVar16 = iVar16 - uVar6;
      uVar7 = 0;
      uVar6 = 0;
      *(int *)(iVar17 + 0x294) = iVar16;
      if (uVar2 == 1) goto LAB_0c76c774;
LAB_0c76c7a4:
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
      if (uVar6 != 0) goto LAB_0c76c704;
LAB_0c76c6bc:
      *(uint *)(iVar17 + 0x294) = -uVar4;
      uVar6 = uVar4;
      if (1 < uVar7) goto LAB_0c76c712;
LAB_0c76c6c6:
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
      if (uVar6 == 0) goto LAB_0c76c6bc;
LAB_0c76c704:
      iVar16 = uVar6 - uVar4;
      uVar6 = 0;
      uVar4 = 0;
      *(int *)(iVar17 + 0x294) = iVar16;
      if (uVar7 < 2) goto LAB_0c76c6c6;
LAB_0c76c712:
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
    iVar16 = iRam2013c480;
    puVar3 = puVar3 + 4;
  } while (puVar23 != (uint *)(iVar17 + 0x2c0));
  uVar7 = *(uint *)(iRam2013c480 + 0x338) << 1 | *(uint *)(iRam2013c480 + 0x334) >> 0x1f;
  uVar2 = *(int *)(iRam2013c480 + 0x33c) << 1 | *(uint *)(iRam2013c480 + 0x338) >> 0x1f;
  iVar17 = *(int *)(iRam2013c480 + 0x2e0);
  uVar9 = *(uint *)(iRam2013c480 + 0x334) << 1 | *(uint *)(iRam2013c480 + 0x330) >> 0x1f;
  uVar20 = -(*(int *)(iRam2013c480 + 0x33c) >> 0x1f);
  uVar6 = *(uint *)(iRam2013c480 + 0x330) * 2;
  *(uint *)(iRam2013c480 + 0x28c) = uVar6;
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
LAB_0c76bf90:
      puStack_2c = *(uint **)(iVar16 + 0x2d0);
      uVar13 = *(uint *)(iVar16 + 0x2d4);
      puStack_30 = *(uint **)(iVar16 + 0x2cc);
LAB_0c76bf9c:
      if (*(int *)(iVar16 + 0x2c0) == 0) {
        iVar8 = *(int *)(iVar16 + 0x2c4);
        iVar17 = *(int *)(iVar16 + 0x2c8);
LAB_0c769ad6:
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
      if (uVar15 < uVar2) goto LAB_0c76bf90;
      if (uVar2 < uVar15) goto LAB_0c769b78;
      uVar13 = *(uint *)(iVar16 + 0x2d4);
      if (uVar13 < uVar7) {
        puStack_2c = *(uint **)(iVar16 + 0x2d0);
        puStack_30 = *(uint **)(iVar16 + 0x2cc);
        goto LAB_0c76bf9c;
      }
      if (uVar7 < uVar13) goto LAB_0c769b78;
      puStack_2c = *(uint **)(iVar16 + 0x2d0);
      if (puStack_2c < uVar9) {
        puStack_30 = *(uint **)(iVar16 + 0x2cc);
        goto LAB_0c76bf9c;
      }
      if (uVar9 < puStack_2c) goto LAB_0c769b78;
      puStack_30 = *(uint **)(iVar16 + 0x2cc);
      if (puStack_30 < uVar6) goto LAB_0c76bf9c;
      if ((((uVar6 < puStack_30) || (*(int *)(iVar16 + 0x2c8) != 0)) ||
          (*(int *)(iVar16 + 0x2c4) != 0)) || (*(int *)(iVar16 + 0x2c0) != 0)) goto LAB_0c769b78;
      iVar17 = 0;
      iVar8 = 0;
      goto LAB_0c769ad6;
    }
  }
LAB_0c769b78:
  uVar2 = *param_1 + *(int *)(iVar16 + 0x280);
  *param_1 = uVar2;
  uVar6 = *(uint *)(iVar16 + 0x280);
  puVar10 = param_1 + 1;
  uVar7 = param_1[1] + *(int *)(iVar16 + 0x284);
  param_1[1] = uVar7;
  if (uVar2 < uVar6) {
    if (uVar7 < *(uint *)(iVar16 + 0x284)) {
      iVar17 = 1;
      goto LAB_0c769ca8;
    }
    param_1[1] = uVar7 + 1;
    uVar6 = (uint)(uVar7 + 1 == 0);
LAB_0c769bc4:
    uVar7 = param_1[2] + *(int *)(iVar16 + 0x288);
    param_1[2] = uVar7;
    if (uVar7 < *(uint *)(iVar16 + 0x288)) goto LAB_0c769cce;
    if (uVar6 != 0) {
LAB_0c76c06c:
      puStack_2c = param_1 + 2;
      uVar6 = (uint)(uVar7 + 1 == 0);
      *puStack_2c = uVar7 + 1;
    }
    uVar7 = param_1[3] + *(int *)(iVar16 + 0x28c);
    param_1[3] = uVar7;
    if (uVar7 < *(uint *)(iVar16 + 0x28c)) goto LAB_0c769cf2;
    if (uVar6 != 0) goto LAB_0c76c07c;
LAB_0c769c06:
    uVar7 = param_1[4] + *(int *)(iVar16 + 0x290);
    param_1[4] = uVar7;
    if (uVar7 < *(uint *)(iVar16 + 0x290)) goto LAB_0c769d14;
    if (uVar6 != 0) {
LAB_0c76c08a:
      param_1[4] = uVar7 + 1;
      uVar6 = (uint)(uVar7 + 1 == 0);
    }
    uVar7 = param_1[5] + *(int *)(iVar16 + 0x294);
    param_1[5] = uVar7;
    if (uVar7 < *(uint *)(iVar16 + 0x294)) goto LAB_0c769d38;
    if (uVar6 != 0) goto LAB_0c76c09a;
LAB_0c769c46:
    uVar7 = param_1[6] + *(int *)(iVar16 + 0x298);
    param_1[6] = uVar7;
    if (uVar7 < *(uint *)(iVar16 + 0x298)) goto LAB_0c769d5c;
    if (uVar6 != 0) {
LAB_0c76c00a:
      param_1[6] = uVar7 + 1;
      uVar6 = (uint)(uVar7 + 1 == 0);
    }
    uVar7 = param_1[7] + *(int *)(iVar16 + 0x29c);
    param_1[7] = uVar7;
    if (*(uint *)(iVar16 + 0x29c) <= uVar7) {
      if (uVar6 != 0) goto LAB_0c76c01a;
      uVar9 = param_1[8] + *(int *)(iVar16 + 0x2a0);
      param_1[8] = uVar9;
      uVar6 = 0;
      if (*(uint *)(iVar16 + 0x2a0) <= uVar9) goto LAB_0c769dac;
      goto LAB_0c769da6;
    }
LAB_0c769d80:
    param_1[7] = uVar7 + uVar6;
    uVar9 = param_1[8] + *(int *)(iVar16 + 0x2a0);
    param_1[8] = uVar9;
    if (uVar9 < *(uint *)(iVar16 + 0x2a0)) {
      uVar6 = 1;
LAB_0c769da6:
      puStack_30 = param_1 + 8;
      *puStack_30 = uVar9 + uVar6;
    }
    else {
LAB_0c76c044:
      puStack_30 = param_1 + 8;
      *puStack_30 = uVar9 + 1;
    }
  }
  else {
    if (*(uint *)(iVar16 + 0x284) <= uVar7) {
      uVar6 = 0;
      goto LAB_0c769bc4;
    }
    iVar17 = 0;
LAB_0c769ca8:
    *puVar10 = iVar17 + uVar7;
    uVar7 = param_1[2] + *(int *)(iVar16 + 0x288);
    param_1[2] = uVar7;
    if (*(uint *)(iVar16 + 0x288) <= uVar7) goto LAB_0c76c06c;
    uVar6 = 1;
LAB_0c769cce:
    puStack_2c = param_1 + 2;
    *puStack_2c = uVar7 + uVar6;
    uVar7 = param_1[3] + *(int *)(iVar16 + 0x28c);
    param_1[3] = uVar7;
    if (*(uint *)(iVar16 + 0x28c) <= uVar7) {
LAB_0c76c07c:
      param_1[3] = uVar7 + 1;
      uVar6 = (uint)(uVar7 + 1 == 0);
      goto LAB_0c769c06;
    }
    uVar6 = 1;
LAB_0c769cf2:
    param_1[3] = uVar7 + uVar6;
    uVar7 = param_1[4] + *(int *)(iVar16 + 0x290);
    param_1[4] = uVar7;
    if (*(uint *)(iVar16 + 0x290) <= uVar7) goto LAB_0c76c08a;
    uVar6 = 1;
LAB_0c769d14:
    param_1[4] = uVar7 + uVar6;
    uVar7 = *(int *)(iVar16 + 0x294) + param_1[5];
    param_1[5] = uVar7;
    if (*(uint *)(iVar16 + 0x294) <= uVar7) {
LAB_0c76c09a:
      param_1[5] = uVar7 + 1;
      uVar6 = (uint)(uVar7 + 1 == 0);
      goto LAB_0c769c46;
    }
    uVar6 = 1;
LAB_0c769d38:
    param_1[5] = uVar7 + uVar6;
    uVar7 = param_1[6] + *(int *)(iVar16 + 0x298);
    param_1[6] = uVar7;
    if (*(uint *)(iVar16 + 0x298) <= uVar7) goto LAB_0c76c00a;
    uVar6 = 1;
LAB_0c769d5c:
    param_1[6] = uVar7 + uVar6;
    uVar7 = param_1[7] + *(int *)(iVar16 + 0x29c);
    param_1[7] = uVar7;
    if (uVar7 < *(uint *)(iVar16 + 0x29c)) {
      uVar6 = 1;
      goto LAB_0c769d80;
    }
LAB_0c76c01a:
    uVar7 = uVar7 + 1;
    param_1[7] = uVar7;
    uVar9 = param_1[8] + *(int *)(iVar16 + 0x2a0);
    param_1[8] = uVar9;
    if (uVar9 < *(uint *)(iVar16 + 0x2a0)) {
      uVar6 = (uint)(uVar7 == 0);
      goto LAB_0c769da6;
    }
    if (uVar7 == 0) goto LAB_0c76c044;
  }
LAB_0c769dac:
  iVar17 = iRam2013c480;
  puStack_2c = param_1 + 2;
  puStack_30 = param_1 + 8;
  puVar21 = param_1 + 7;
  puVar18 = param_1 + 6;
  puVar14 = param_1 + 5;
  puVar23 = param_1 + 4;
  puVar3 = param_1 + 3;
  uVar6 = *puStack_30;
  if (*(uint *)(iRam2013c480 + 0x2e0) < uVar6) {
LAB_0c76bcd6:
    uVar7 = *(uint *)(iRam2013c480 + 0x2c0);
    if (uVar7 < uVar2) {
LAB_0c76bce0:
      *param_1 = uVar2 - uVar7;
      uVar2 = *puVar10;
      uVar7 = *(uint *)(iVar17 + 0x2c4);
      iVar16 = 0;
      bVar22 = uVar2 == uVar7;
      if (uVar2 <= uVar7) goto LAB_0c769e5c;
LAB_0c76bcf6:
      uVar2 = (uVar2 - uVar7) - iVar16;
      iVar16 = 0;
    }
    else {
      if (uVar7 == uVar2) {
LAB_0c769e46:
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
      if (uVar7 < uVar2) goto LAB_0c76bcf6;
LAB_0c769e5c:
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
      if (uVar9 < uVar6) goto LAB_0c769f1a;
LAB_0c76c364:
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
      if (uVar6 <= uVar9) goto LAB_0c76c364;
LAB_0c769f1a:
      uVar2 = (uVar6 - uVar9) - iVar16;
    }
    *puStack_30 = uVar2;
  }
  else if (*(uint *)(iRam2013c480 + 0x2e0) <= uVar6) {
    if (*(uint *)(iRam2013c480 + 0x2dc) < *puVar21) goto LAB_0c76bcd6;
    if (*puVar21 < *(uint *)(iRam2013c480 + 0x2dc)) goto LAB_0c769f26;
    if (*(uint *)(iRam2013c480 + 0x2d8) < *puVar18) goto LAB_0c76bcd6;
    if (*puVar18 < *(uint *)(iRam2013c480 + 0x2d8)) goto LAB_0c769f26;
    if (*(uint *)(iRam2013c480 + 0x2d4) < *puVar14) goto LAB_0c76bcd6;
    if (*puVar14 < *(uint *)(iRam2013c480 + 0x2d4)) goto LAB_0c769f26;
    if (*(uint *)(iRam2013c480 + 0x2d0) < *puVar23) goto LAB_0c76bcd6;
    if (*puVar23 < *(uint *)(iRam2013c480 + 0x2d0)) goto LAB_0c769f26;
    if (*(uint *)(iRam2013c480 + 0x2cc) < *puVar3) goto LAB_0c76bcd6;
    if (*puVar3 < *(uint *)(iRam2013c480 + 0x2cc)) goto LAB_0c769f26;
    if (*(uint *)(iRam2013c480 + 0x2c8) < *puStack_2c) goto LAB_0c76bcd6;
    if (*puStack_2c < *(uint *)(iRam2013c480 + 0x2c8)) goto LAB_0c769f26;
    if (*(uint *)(iRam2013c480 + 0x2c4) < *puVar10) goto LAB_0c76bcd6;
    if (*puVar10 < *(uint *)(iRam2013c480 + 0x2c4)) goto LAB_0c769f26;
    uVar7 = *(uint *)(iRam2013c480 + 0x2c0);
    if (uVar2 <= uVar7) {
      if (uVar2 < uVar7) goto LAB_0c769f26;
      goto LAB_0c769e46;
    }
    goto LAB_0c76bce0;
  }
LAB_0c769f26:
  iVar17 = iRam2013c480;
  uVar7 = *(uint *)(iRam2013c480 + 0x328);
  uVar2 = *(uint *)(iRam2013c480 + 0x33c);
  *(uint *)(iRam2013c480 + 0x288) = uVar7;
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
LAB_0c76bd06:
      iStack_54 = *(int *)(iVar17 + 0x2d4);
      iStack_58 = *(int *)(iVar17 + 0x2d0);
      iStack_5c = *(int *)(iVar17 + 0x2cc);
      uStack_4c = *(uint *)(iVar17 + 0x2c8);
      uStack_50 = *(uint *)(iVar17 + 0x2c4);
LAB_0c76bd24:
      uVar15 = *(uint *)(iVar17 + 0x2c0);
      if (uVar15 < uVar9) {
LAB_0c76bd30:
        iStack_40 = 0;
        iVar16 = 0;
        *(uint *)(iVar17 + 0x280) = uVar9 - uVar15;
        if (uVar20 <= uStack_50) goto LAB_0c769fe6;
LAB_0c76bd46:
        *(uint *)(iVar17 + 0x284) = (uVar20 - uStack_50) - iVar16;
        iStack_40 = 0;
        if (uVar7 <= uStack_4c) goto LAB_0c76a000;
LAB_0c76bd5a:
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
LAB_0c769fda:
        *(int *)(iVar17 + 0x280) = iVar8;
        iStack_40 = iVar16;
        if (uStack_50 < uVar20) goto LAB_0c76bd46;
LAB_0c769fe6:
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
        if (uStack_4c < uVar7) goto LAB_0c76bd5a;
LAB_0c76a000:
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
      iVar17 = iRam2013c480;
    }
    else if (uVar4 <= uVar2) {
      piStack_48 = *(int **)(iVar17 + 0x2d8);
      if (piStack_48 < uVar6) goto LAB_0c76bd06;
      if (((uVar6 < piStack_48) || (*(int *)(iVar17 + 0x2d4) != 0)) ||
         ((*(int *)(iVar17 + 0x2d0) != 0 || (*(int *)(iVar17 + 0x2cc) != 0)))) goto LAB_0c76a096;
      uStack_4c = *(uint *)(iVar17 + 0x2c8);
      iStack_54 = 0;
      iStack_58 = 0;
      iStack_5c = 0;
      if (uStack_4c < uVar7) {
        uStack_50 = *(uint *)(iVar17 + 0x2c4);
        goto LAB_0c76bd24;
      }
      if (uVar7 < uStack_4c) goto LAB_0c76a096;
      uStack_50 = *(uint *)(iVar17 + 0x2c4);
      if (uStack_50 < uVar20) goto LAB_0c76bd24;
      if (uVar20 < uStack_50) goto LAB_0c76a096;
      uVar15 = *(uint *)(iVar17 + 0x2c0);
      if (uVar15 < uVar9) goto LAB_0c76bd30;
      if (uVar9 < uVar15) goto LAB_0c76a096;
      iVar8 = 0;
      iVar16 = 0;
      goto LAB_0c769fda;
    }
  }
LAB_0c76a096:
  uVar2 = *param_1 + *(int *)(iVar17 + 0x280);
  *param_1 = uVar2;
  uVar6 = *(uint *)(iVar17 + 0x280);
  uVar7 = *puVar10 + *(int *)(iVar17 + 0x284);
  *puVar10 = uVar7;
  if (uVar2 < uVar6) {
    if (*(uint *)(iVar17 + 0x284) <= uVar7) {
      *puVar10 = uVar7 + 1;
      uVar6 = (uint)(uVar7 + 1 == 0);
      goto LAB_0c76a0c8;
    }
    iVar16 = 1;
LAB_0c76b9c6:
    *puVar10 = iVar16 + uVar7;
    uVar7 = *puStack_2c + *(int *)(iVar17 + 0x288);
    *puStack_2c = uVar7;
    if (uVar7 < *(uint *)(iVar17 + 0x288)) {
      uVar6 = 1;
      goto LAB_0c76b9e4;
    }
LAB_0c76c04e:
    *puStack_2c = uVar7 + 1;
    uVar6 = (uint)(uVar7 + 1 == 0);
LAB_0c76a0e4:
    uVar7 = *puVar3 + *(int *)(iVar17 + 0x28c);
    *puVar3 = uVar7;
    if (*(uint *)(iVar17 + 0x28c) <= uVar7) {
      if (uVar6 != 0) goto LAB_0c76c05e;
      goto LAB_0c76a0fe;
    }
LAB_0c76ba00:
    *puVar3 = uVar7 + uVar6;
    uVar7 = *puVar23 + *(int *)(iVar17 + 0x290);
    *puVar23 = uVar7;
    if (uVar7 < *(uint *)(iVar17 + 0x290)) {
      uVar6 = 1;
      goto LAB_0c76ba1e;
    }
LAB_0c76c0d8:
    *puVar23 = uVar7 + 1;
    uVar6 = (uint)(uVar7 + 1 == 0);
LAB_0c76a11c:
    uVar7 = *puVar14 + *(int *)(iVar17 + 0x294);
    *puVar14 = uVar7;
    if (*(uint *)(iVar17 + 0x294) <= uVar7) {
      if (uVar6 != 0) goto LAB_0c76c0e8;
      goto LAB_0c76a13a;
    }
LAB_0c76ba3e:
    *puVar14 = uVar7 + uVar6;
    uVar7 = *puVar18 + *(int *)(iVar17 + 0x298);
    *puVar18 = uVar7;
    if (uVar7 < *(uint *)(iVar17 + 0x298)) {
      uVar6 = 1;
      goto LAB_0c76ba5e;
    }
LAB_0c76c226:
    *puVar18 = uVar7 + 1;
    uVar6 = (uint)(uVar7 + 1 == 0);
LAB_0c76a158:
    uVar7 = *puVar21 + *(int *)(iVar17 + 0x29c);
    *puVar21 = uVar7;
    if (*(uint *)(iVar17 + 0x29c) <= uVar7) {
      if (uVar6 != 0) goto LAB_0c76bfc8;
      uVar6 = *(int *)(iVar17 + 0x2a0) + *puStack_30;
      *puStack_30 = uVar6;
      if (*(uint *)(iVar17 + 0x2a0) <= uVar6) goto LAB_0c76a18e;
      uVar7 = 0;
      goto LAB_0c76ba9e;
    }
LAB_0c76ba7e:
    *puVar21 = uVar7 + uVar6;
    uVar6 = *puStack_30 + *(int *)(iVar17 + 0x2a0);
    *puStack_30 = uVar6;
    if (uVar6 < *(uint *)(iVar17 + 0x2a0)) {
      uVar7 = 1;
LAB_0c76ba9e:
      uVar6 = uVar7 + uVar6;
      *puStack_30 = uVar6;
    }
    else {
LAB_0c76bfec:
      uVar6 = uVar6 + 1;
      *puStack_30 = uVar6;
    }
  }
  else {
    if (uVar7 < *(uint *)(iVar17 + 0x284)) {
      iVar16 = 0;
      goto LAB_0c76b9c6;
    }
    uVar6 = 0;
LAB_0c76a0c8:
    uVar7 = *puStack_2c + *(int *)(iVar17 + 0x288);
    *puStack_2c = uVar7;
    if (*(uint *)(iVar17 + 0x288) <= uVar7) {
      if (uVar6 != 0) goto LAB_0c76c04e;
      goto LAB_0c76a0e4;
    }
LAB_0c76b9e4:
    *puStack_2c = uVar7 + uVar6;
    uVar7 = *puVar3 + *(int *)(iVar17 + 0x28c);
    *puVar3 = uVar7;
    if (uVar7 < *(uint *)(iVar17 + 0x28c)) {
      uVar6 = 1;
      goto LAB_0c76ba00;
    }
LAB_0c76c05e:
    *puVar3 = uVar7 + 1;
    uVar6 = (uint)(uVar7 + 1 == 0);
LAB_0c76a0fe:
    uVar7 = *puVar23 + *(int *)(iVar17 + 0x290);
    *puVar23 = uVar7;
    if (*(uint *)(iVar17 + 0x290) <= uVar7) {
      if (uVar6 != 0) goto LAB_0c76c0d8;
      goto LAB_0c76a11c;
    }
LAB_0c76ba1e:
    *puVar23 = uVar7 + uVar6;
    uVar7 = *puVar14 + *(int *)(iVar17 + 0x294);
    *puVar14 = uVar7;
    if (uVar7 < *(uint *)(iVar17 + 0x294)) {
      uVar6 = 1;
      goto LAB_0c76ba3e;
    }
LAB_0c76c0e8:
    *puVar14 = uVar7 + 1;
    uVar6 = (uint)(uVar7 + 1 == 0);
LAB_0c76a13a:
    uVar7 = *puVar18 + *(int *)(iVar17 + 0x298);
    *puVar18 = uVar7;
    if (*(uint *)(iVar17 + 0x298) <= uVar7) {
      if (uVar6 != 0) goto LAB_0c76c226;
      goto LAB_0c76a158;
    }
LAB_0c76ba5e:
    *puVar18 = uVar7 + uVar6;
    uVar7 = *puVar21 + *(int *)(iVar17 + 0x29c);
    *puVar21 = uVar7;
    if (uVar7 < *(uint *)(iVar17 + 0x29c)) {
      uVar6 = 1;
      goto LAB_0c76ba7e;
    }
LAB_0c76bfc8:
    uVar7 = uVar7 + 1;
    *puVar21 = uVar7;
    uVar6 = *(int *)(iVar17 + 0x2a0) + *puStack_30;
    *puStack_30 = uVar6;
    if (uVar6 < *(uint *)(iVar17 + 0x2a0)) {
      uVar7 = (uint)(uVar7 == 0);
      goto LAB_0c76ba9e;
    }
    if (uVar7 == 0) goto LAB_0c76bfec;
  }
LAB_0c76a18e:
  iVar17 = iRam2013c480;
  if (*(uint *)(iRam2013c480 + 0x2e0) < uVar6) {
LAB_0c76bf2c:
    uVar7 = *(uint *)(iRam2013c480 + 0x2c0);
    if (uVar7 < uVar2) {
LAB_0c76bf36:
      *param_1 = uVar2 - uVar7;
      uVar2 = *puVar10;
      uVar7 = *(uint *)(iVar17 + 0x2c4);
      iVar16 = 0;
      bVar22 = uVar2 == uVar7;
      if (uVar2 <= uVar7) goto LAB_0c76a23c;
LAB_0c76bf4c:
      uVar2 = (uVar2 - uVar7) - iVar16;
      iVar16 = 0;
    }
    else {
      if (uVar7 == uVar2) {
LAB_0c76a226:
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
      if (uVar7 < uVar2) goto LAB_0c76bf4c;
LAB_0c76a23c:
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
  else if (*(uint *)(iRam2013c480 + 0x2e0) <= uVar6) {
    if (*(uint *)(iRam2013c480 + 0x2dc) < *puVar21) goto LAB_0c76bf2c;
    if (*puVar21 < *(uint *)(iRam2013c480 + 0x2dc)) goto LAB_0c76a30c;
    if (*(uint *)(iRam2013c480 + 0x2d8) < *puVar18) goto LAB_0c76bf2c;
    if (*puVar18 < *(uint *)(iRam2013c480 + 0x2d8)) goto LAB_0c76a30c;
    if (*(uint *)(iRam2013c480 + 0x2d4) < *puVar14) goto LAB_0c76bf2c;
    if (*puVar14 < *(uint *)(iRam2013c480 + 0x2d4)) goto LAB_0c76a30c;
    if (*(uint *)(iRam2013c480 + 0x2d0) < *puVar23) goto LAB_0c76bf2c;
    if (*puVar23 < *(uint *)(iRam2013c480 + 0x2d0)) goto LAB_0c76a30c;
    if (*(uint *)(iRam2013c480 + 0x2cc) < *puVar3) goto LAB_0c76bf2c;
    if (*puVar3 < *(uint *)(iRam2013c480 + 0x2cc)) goto LAB_0c76a30c;
    if (*(uint *)(iRam2013c480 + 0x2c8) < *puStack_2c) goto LAB_0c76bf2c;
    if (*puStack_2c < *(uint *)(iRam2013c480 + 0x2c8)) goto LAB_0c76a30c;
    if (*(uint *)(iRam2013c480 + 0x2c4) < *puVar10) goto LAB_0c76bf2c;
    if (*puVar10 < *(uint *)(iRam2013c480 + 0x2c4)) goto LAB_0c76a30c;
    uVar7 = *(uint *)(iRam2013c480 + 0x2c0);
    if (uVar2 <= uVar7) {
      if (uVar2 < uVar7) goto LAB_0c76a30c;
      goto LAB_0c76a226;
    }
    goto LAB_0c76bf36;
  }
LAB_0c76a30c:
  iVar17 = iRam2013c480;
  uVar2 = *(uint *)(iRam2013c480 + 0x33c);
  uVar15 = *(uint *)(iRam2013c480 + 0x338);
  uVar20 = *(uint *)(iRam2013c480 + 0x328);
  uVar7 = *(uint *)(iRam2013c480 + 800);
  *(undefined4 *)(iRam2013c480 + 0x2a0) = 0;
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
LAB_0c76bf56:
      uStack_4c = *(uint *)(iVar17 + 0x2c0);
      if (uStack_4c < uVar4) {
LAB_0c76bf68:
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
      if (uVar7 < *(uint *)(iVar17 + 0x2dc)) goto LAB_0c76a4b0;
      if (*(uint *)(iVar17 + 0x2d8) < uVar9) goto LAB_0c76bf56;
      if (uVar9 < *(uint *)(iVar17 + 0x2d8)) goto LAB_0c76a4b0;
      if (*(uint *)(iVar17 + 0x2d4) < uVar2) goto LAB_0c76bf56;
      if (uVar2 < *(uint *)(iVar17 + 0x2d4)) goto LAB_0c76a4b0;
      if (*(uint *)(iVar17 + 0x2d0) < uVar15) goto LAB_0c76bf56;
      if (uVar15 < *(uint *)(iVar17 + 0x2d0)) goto LAB_0c76a4b0;
      if (*(uint *)(iVar17 + 0x2cc) < uVar9) goto LAB_0c76bf56;
      if (uVar9 < *(uint *)(iVar17 + 0x2cc)) goto LAB_0c76a4b0;
      if (*(uint *)(iVar17 + 0x2c8) < uVar6) goto LAB_0c76bf56;
      if (uVar6 < *(uint *)(iVar17 + 0x2c8)) goto LAB_0c76a4b0;
      if (*(uint *)(iVar17 + 0x2c4) < uVar20) goto LAB_0c76bf56;
      if (uVar20 < *(uint *)(iVar17 + 0x2c4)) goto LAB_0c76a4b0;
      uStack_4c = *(uint *)(iVar17 + 0x2c0);
      if (uStack_4c < uVar4) goto LAB_0c76bf68;
      if (uVar4 < uStack_4c) goto LAB_0c76a4b0;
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
      if (uVar6 <= uVar13) goto LAB_0c76a40a;
LAB_0c76c3ec:
      *(uint *)(iVar17 + 0x288) = (uVar6 - uVar13) - iStack_44;
      uVar20 = *(uint *)(iVar17 + 0x2cc);
      iStack_44 = 0;
      if (uVar9 <= uVar20) goto LAB_0c76a424;
LAB_0c76c400:
      *(uint *)(iVar17 + 0x28c) = (uVar9 - uVar20) - iStack_44;
      uVar6 = *(uint *)(iVar17 + 0x2d0);
      iStack_44 = 0;
      if (uVar15 <= uVar6) goto LAB_0c76a440;
LAB_0c76c416:
      *(uint *)(iVar17 + 0x290) = (uVar15 - uVar6) - iStack_44;
      uVar20 = *(uint *)(iVar17 + 0x2d4);
      iStack_44 = 0;
      if (uVar2 <= uVar20) goto LAB_0c76a45c;
LAB_0c76c42c:
      *(uint *)(iVar17 + 0x294) = (uVar2 - uVar20) - iStack_44;
      uVar6 = *(uint *)(iVar17 + 0x2d8);
      iStack_44 = 0;
      if (uVar9 <= uVar6) goto LAB_0c76a476;
LAB_0c76c440:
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
      if (uVar13 < uVar6) goto LAB_0c76c3ec;
LAB_0c76a40a:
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
      if (uVar20 < uVar9) goto LAB_0c76c400;
LAB_0c76a424:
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
      if (uVar6 < uVar15) goto LAB_0c76c416;
LAB_0c76a440:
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
      if (uVar20 < uVar2) goto LAB_0c76c42c;
LAB_0c76a45c:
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
      if (uVar6 < uVar9) goto LAB_0c76c440;
LAB_0c76a476:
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
    iVar17 = iRam2013c480;
  }
LAB_0c76a4b0:
  uVar2 = *param_1 + *(int *)(iVar17 + 0x280);
  *param_1 = uVar2;
  uVar6 = *(uint *)(iVar17 + 0x280);
  uVar7 = *puVar10 + *(int *)(iVar17 + 0x284);
  *puVar10 = uVar7;
  if (uVar2 < uVar6) {
    if (*(uint *)(iVar17 + 0x284) <= uVar7) {
      *puVar10 = uVar7 + 1;
      uVar6 = (uint)(uVar7 + 1 == 0);
      goto LAB_0c76a4e2;
    }
    iVar16 = 1;
LAB_0c76b75c:
    *puVar10 = iVar16 + uVar7;
    uVar7 = *puStack_2c + *(int *)(iVar17 + 0x288);
    *puStack_2c = uVar7;
    if (uVar7 < *(uint *)(iVar17 + 0x288)) {
      uVar6 = 1;
      goto LAB_0c76b77a;
    }
LAB_0c76c0f8:
    *puStack_2c = uVar7 + 1;
    uVar6 = (uint)(uVar7 + 1 == 0);
LAB_0c76a4fe:
    uVar7 = *puVar3 + *(int *)(iVar17 + 0x28c);
    *puVar3 = uVar7;
    if (*(uint *)(iVar17 + 0x28c) <= uVar7) {
      if (uVar6 != 0) goto LAB_0c76c246;
      goto LAB_0c76a518;
    }
LAB_0c76b796:
    *puVar3 = uVar7 + uVar6;
    uVar7 = *puVar23 + *(int *)(iVar17 + 0x290);
    *puVar23 = uVar7;
    if (uVar7 < *(uint *)(iVar17 + 0x290)) {
      uVar6 = 1;
      goto LAB_0c76b7b4;
    }
LAB_0c76c254:
    *puVar23 = uVar7 + 1;
    uVar6 = (uint)(uVar7 + 1 == 0);
LAB_0c76a536:
    uVar7 = *puVar14 + *(int *)(iVar17 + 0x294);
    *puVar14 = uVar7;
    if (*(uint *)(iVar17 + 0x294) <= uVar7) {
      if (uVar6 != 0) goto LAB_0c76c264;
      goto LAB_0c76a554;
    }
LAB_0c76b7d4:
    *puVar14 = uVar7 + uVar6;
    uVar7 = *puVar18 + *(int *)(iVar17 + 0x298);
    *puVar18 = uVar7;
    if (uVar7 < *(uint *)(iVar17 + 0x298)) {
      uVar6 = 1;
      goto LAB_0c76b7f4;
    }
LAB_0c76bff6:
    *puVar18 = uVar7 + 1;
    uVar6 = (uint)(uVar7 + 1 == 0);
LAB_0c76a572:
    uVar7 = *puVar21 + *(int *)(iVar17 + 0x29c);
    *puVar21 = uVar7;
    if (*(uint *)(iVar17 + 0x29c) <= uVar7) {
      if (uVar6 != 0) goto LAB_0c76c0aa;
      uVar6 = *(int *)(iVar17 + 0x2a0) + *puStack_30;
      *puStack_30 = uVar6;
      if (*(uint *)(iVar17 + 0x2a0) <= uVar6) goto LAB_0c76a5a8;
      uVar7 = 0;
      goto LAB_0c76b834;
    }
LAB_0c76b814:
    *puVar21 = uVar7 + uVar6;
    uVar6 = *puStack_30 + *(int *)(iVar17 + 0x2a0);
    *puStack_30 = uVar6;
    if (uVar6 < *(uint *)(iVar17 + 0x2a0)) {
      uVar7 = 1;
LAB_0c76b834:
      uVar6 = uVar7 + uVar6;
      *puStack_30 = uVar6;
    }
    else {
LAB_0c76c0ce:
      uVar6 = uVar6 + 1;
      *puStack_30 = uVar6;
    }
  }
  else {
    if (uVar7 < *(uint *)(iVar17 + 0x284)) {
      iVar16 = 0;
      goto LAB_0c76b75c;
    }
    uVar6 = 0;
LAB_0c76a4e2:
    uVar7 = *puStack_2c + *(int *)(iVar17 + 0x288);
    *puStack_2c = uVar7;
    if (*(uint *)(iVar17 + 0x288) <= uVar7) {
      if (uVar6 != 0) goto LAB_0c76c0f8;
      goto LAB_0c76a4fe;
    }
LAB_0c76b77a:
    *puStack_2c = uVar7 + uVar6;
    uVar7 = *puVar3 + *(int *)(iVar17 + 0x28c);
    *puVar3 = uVar7;
    if (uVar7 < *(uint *)(iVar17 + 0x28c)) {
      uVar6 = 1;
      goto LAB_0c76b796;
    }
LAB_0c76c246:
    *puVar3 = uVar7 + 1;
    uVar6 = (uint)(uVar7 + 1 == 0);
LAB_0c76a518:
    uVar7 = *puVar23 + *(int *)(iVar17 + 0x290);
    *puVar23 = uVar7;
    if (*(uint *)(iVar17 + 0x290) <= uVar7) {
      if (uVar6 != 0) goto LAB_0c76c254;
      goto LAB_0c76a536;
    }
LAB_0c76b7b4:
    *puVar23 = uVar7 + uVar6;
    uVar7 = *puVar14 + *(int *)(iVar17 + 0x294);
    *puVar14 = uVar7;
    if (uVar7 < *(uint *)(iVar17 + 0x294)) {
      uVar6 = 1;
      goto LAB_0c76b7d4;
    }
LAB_0c76c264:
    *puVar14 = uVar7 + 1;
    uVar6 = (uint)(uVar7 + 1 == 0);
LAB_0c76a554:
    uVar7 = *puVar18 + *(int *)(iVar17 + 0x298);
    *puVar18 = uVar7;
    if (*(uint *)(iVar17 + 0x298) <= uVar7) {
      if (uVar6 != 0) goto LAB_0c76bff6;
      goto LAB_0c76a572;
    }
LAB_0c76b7f4:
    *puVar18 = uVar7 + uVar6;
    uVar7 = *puVar21 + *(int *)(iVar17 + 0x29c);
    *puVar21 = uVar7;
    if (uVar7 < *(uint *)(iVar17 + 0x29c)) {
      uVar6 = 1;
      goto LAB_0c76b814;
    }
LAB_0c76c0aa:
    uVar7 = uVar7 + 1;
    *puVar21 = uVar7;
    uVar6 = *(int *)(iVar17 + 0x2a0) + *puStack_30;
    *puStack_30 = uVar6;
    if (uVar6 < *(uint *)(iVar17 + 0x2a0)) {
      uVar7 = (uint)(uVar7 == 0);
      goto LAB_0c76b834;
    }
    if (uVar7 == 0) goto LAB_0c76c0ce;
  }
LAB_0c76a5a8:
  iVar17 = iRam2013c480;
  if (*(uint *)(iRam2013c480 + 0x2e0) < uVar6) {
LAB_0c76be32:
    uVar7 = *(uint *)(iRam2013c480 + 0x2c0);
    if (uVar7 < uVar2) {
LAB_0c76be3c:
      *param_1 = uVar2 - uVar7;
      uVar2 = *puVar10;
      uVar7 = *(uint *)(iVar17 + 0x2c4);
      iVar16 = 0;
      bVar22 = uVar2 == uVar7;
      if (uVar2 <= uVar7) goto LAB_0c76a656;
LAB_0c76be52:
      uVar2 = (uVar2 - uVar7) - iVar16;
      iVar16 = 0;
    }
    else {
      if (uVar7 == uVar2) {
LAB_0c76a640:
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
      if (uVar7 < uVar2) goto LAB_0c76be52;
LAB_0c76a656:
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
  else if (*(uint *)(iRam2013c480 + 0x2e0) <= uVar6) {
    if (*(uint *)(iRam2013c480 + 0x2dc) < *puVar21) goto LAB_0c76be32;
    if (*puVar21 < *(uint *)(iRam2013c480 + 0x2dc)) goto LAB_0c76a728;
    if (*(uint *)(iRam2013c480 + 0x2d8) < *puVar18) goto LAB_0c76be32;
    if (*puVar18 < *(uint *)(iRam2013c480 + 0x2d8)) goto LAB_0c76a728;
    if (*(uint *)(iRam2013c480 + 0x2d4) < *puVar14) goto LAB_0c76be32;
    if (*puVar14 < *(uint *)(iRam2013c480 + 0x2d4)) goto LAB_0c76a728;
    if (*(uint *)(iRam2013c480 + 0x2d0) < *puVar23) goto LAB_0c76be32;
    if (*puVar23 < *(uint *)(iRam2013c480 + 0x2d0)) goto LAB_0c76a728;
    if (*(uint *)(iRam2013c480 + 0x2cc) < *puVar3) goto LAB_0c76be32;
    if (*puVar3 < *(uint *)(iRam2013c480 + 0x2cc)) goto LAB_0c76a728;
    if (*(uint *)(iRam2013c480 + 0x2c8) < *puStack_2c) goto LAB_0c76be32;
    if (*puStack_2c < *(uint *)(iRam2013c480 + 0x2c8)) goto LAB_0c76a728;
    if (*(uint *)(iRam2013c480 + 0x2c4) < *puVar10) goto LAB_0c76be32;
    if (*puVar10 < *(uint *)(iRam2013c480 + 0x2c4)) goto LAB_0c76a728;
    uVar7 = *(uint *)(iRam2013c480 + 0x2c0);
    if (uVar2 <= uVar7) {
      if (uVar2 < uVar7) goto LAB_0c76a728;
      goto LAB_0c76a640;
    }
    goto LAB_0c76be3c;
  }
LAB_0c76a728:
  iVar17 = iRam2013c480;
  *(undefined4 *)(iRam2013c480 + 0x28c) = 0;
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
LAB_0c76bdc4:
      iStack_54 = *(int *)(iVar17 + 0x2d4);
      iStack_58 = *(int *)(iVar17 + 0x2d0);
      iStack_5c = *(int *)(iVar17 + 0x2cc);
      uStack_4c = *(uint *)(iVar17 + 0x2c8);
      uStack_50 = *(uint *)(iVar17 + 0x2c4);
LAB_0c76bde2:
      uVar15 = *(uint *)(iVar17 + 0x2c0);
      if (uVar15 < uVar9) {
LAB_0c76bdee:
        *(uint *)(iVar17 + 0x280) = uVar9 - uVar15;
        iStack_40 = 0;
        if (uVar7 <= uStack_50) goto LAB_0c76a7e8;
LAB_0c76be04:
        *(uint *)(iVar17 + 0x284) = (uVar7 - uStack_50) - iStack_40;
        iStack_40 = 0;
        if (uVar2 <= uStack_4c) goto LAB_0c76a800;
LAB_0c76be1a:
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
LAB_0c76a7da:
        *(int *)(iVar17 + 0x280) = iVar16;
        if (uStack_50 < uVar7) goto LAB_0c76be04;
LAB_0c76a7e8:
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
        if (uStack_4c < uVar2) goto LAB_0c76be1a;
LAB_0c76a800:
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
      iVar17 = iRam2013c480;
    }
    else if (uVar4 <= uVar20) {
      piStack_48 = *(int **)(iVar17 + 0x2d8);
      if (piStack_48 < uVar6) goto LAB_0c76bdc4;
      if ((((uVar6 < piStack_48) || (*(int *)(iVar17 + 0x2d4) != 0)) ||
          (*(int *)(iVar17 + 0x2d0) != 0)) || (*(int *)(iVar17 + 0x2cc) != 0)) goto LAB_0c76a886;
      uStack_4c = *(uint *)(iVar17 + 0x2c8);
      iStack_54 = 0;
      iStack_58 = 0;
      iStack_5c = 0;
      if (uStack_4c < uVar2) {
        uStack_50 = *(uint *)(iVar17 + 0x2c4);
        goto LAB_0c76bde2;
      }
      if (uVar2 < uStack_4c) goto LAB_0c76a886;
      uStack_50 = *(uint *)(iVar17 + 0x2c4);
      if (uStack_50 < uVar7) goto LAB_0c76bde2;
      if (uVar7 < uStack_50) goto LAB_0c76a886;
      uVar15 = *(uint *)(iVar17 + 0x2c0);
      if (uVar15 < uVar9) goto LAB_0c76bdee;
      if (uVar9 < uVar15) goto LAB_0c76a886;
      iVar16 = 0;
      iStack_40 = 0;
      goto LAB_0c76a7da;
    }
  }
LAB_0c76a886:
  uVar2 = *puStack_30;
  if (*(uint *)(iVar17 + 0x2a0) < uVar2) {
LAB_0c76b6ce:
    uVar6 = *param_1;
    uVar7 = *(uint *)(iVar17 + 0x280);
    if (uVar7 < uVar6) goto LAB_0c76b6dc;
    if (uVar6 == uVar7) {
LAB_0c76a926:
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
    if (uVar6 <= uVar2) goto LAB_0c76a93c;
LAB_0c76b6f2:
    uVar2 = (uVar6 - uVar2) - iVar16;
    iVar16 = 0;
  }
  else {
    if (uVar2 < *(uint *)(iVar17 + 0x2a0)) {
LAB_0c76b5be:
      uVar6 = *param_1;
LAB_0c76b5c2:
      uVar6 = *(int *)(iVar17 + 0x2c0) + uVar6;
      *param_1 = uVar6;
      if (uVar6 < *(uint *)(iVar17 + 0x2c0)) {
        uVar6 = *puVar10 + *(int *)(iVar17 + 0x2c4);
        *puVar10 = uVar6;
        if (*(uint *)(iVar17 + 0x2c4) <= uVar6) {
          *puVar10 = uVar6 + 1;
          uVar6 = (uint)(uVar6 + 1 == 0);
          goto LAB_0c76c530;
        }
        iVar16 = 1;
LAB_0c76b5f0:
        *puVar10 = iVar16 + uVar6;
        uVar7 = *(int *)(iVar17 + 0x2c8) + *puStack_2c;
        *puStack_2c = uVar7;
        if (*(uint *)(iVar17 + 0x2c8) <= uVar7) goto LAB_0c76c8e8;
        uVar6 = 1;
LAB_0c76b60e:
        *puStack_2c = uVar7 + uVar6;
        uVar7 = *(int *)(iVar17 + 0x2cc) + *puVar3;
        *puVar3 = uVar7;
        if (*(uint *)(iVar17 + 0x2cc) <= uVar7) {
LAB_0c76c8f6:
          *puVar3 = uVar7 + 1;
          uVar6 = (uint)(uVar7 + 1 == 0);
          goto LAB_0c76c566;
        }
        uVar6 = 1;
LAB_0c76b62a:
        *puVar3 = uVar7 + uVar6;
        uVar7 = *(int *)(iVar17 + 0x2d0) + *puVar23;
        *puVar23 = uVar7;
        if (*(uint *)(iVar17 + 0x2d0) <= uVar7) goto LAB_0c76c902;
        uVar6 = 1;
LAB_0c76b648:
        *puVar23 = uVar7 + uVar6;
        uVar7 = *(int *)(iVar17 + 0x2d4) + *puVar14;
        *puVar14 = uVar7;
        if (*(uint *)(iVar17 + 0x2d4) <= uVar7) {
LAB_0c76c910:
          *puVar14 = uVar7 + 1;
          uVar6 = (uint)(uVar7 + 1 == 0);
          goto LAB_0c76c5a2;
        }
        uVar6 = 1;
LAB_0c76b668:
        *puVar14 = uVar7 + uVar6;
        uVar7 = *(int *)(iVar17 + 0x2d8) + *puVar18;
        *puVar18 = uVar7;
        if (*(uint *)(iVar17 + 0x2d8) <= uVar7) goto LAB_0c76c91e;
        uVar6 = 1;
LAB_0c76b688:
        *puVar18 = uVar7 + uVar6;
        uVar6 = *(int *)(iVar17 + 0x2dc) + *puVar21;
        *puVar21 = uVar6;
        if (*(uint *)(iVar17 + 0x2dc) <= uVar6) goto LAB_0c76c94a;
        uVar7 = 1;
LAB_0c76b6a8:
        *puVar21 = uVar7 + uVar6;
        uVar2 = *(int *)(iVar17 + 0x2e0) + uVar2;
        *puStack_30 = uVar2;
        if (*(uint *)(iVar17 + 0x2e0) <= uVar2) goto LAB_0c76c96a;
        uVar6 = 1;
      }
      else {
        uVar6 = *puVar10 + *(int *)(iVar17 + 0x2c4);
        *puVar10 = uVar6;
        if (uVar6 < *(uint *)(iVar17 + 0x2c4)) {
          iVar16 = 0;
          goto LAB_0c76b5f0;
        }
        uVar6 = 0;
LAB_0c76c530:
        uVar7 = *puStack_2c + *(int *)(iVar17 + 0x2c8);
        *puStack_2c = uVar7;
        if (uVar7 < *(uint *)(iVar17 + 0x2c8)) goto LAB_0c76b60e;
        if (uVar6 != 0) {
LAB_0c76c8e8:
          *puStack_2c = uVar7 + 1;
          uVar6 = (uint)(uVar7 + 1 == 0);
        }
        uVar7 = *puVar3 + *(int *)(iVar17 + 0x2cc);
        *puVar3 = uVar7;
        if (uVar7 < *(uint *)(iVar17 + 0x2cc)) goto LAB_0c76b62a;
        if (uVar6 != 0) goto LAB_0c76c8f6;
LAB_0c76c566:
        uVar7 = *puVar23 + *(int *)(iVar17 + 0x2d0);
        *puVar23 = uVar7;
        if (uVar7 < *(uint *)(iVar17 + 0x2d0)) goto LAB_0c76b648;
        if (uVar6 != 0) {
LAB_0c76c902:
          *puVar23 = uVar7 + 1;
          uVar6 = (uint)(uVar7 + 1 == 0);
        }
        uVar7 = *puVar14 + *(int *)(iVar17 + 0x2d4);
        *puVar14 = uVar7;
        if (uVar7 < *(uint *)(iVar17 + 0x2d4)) goto LAB_0c76b668;
        if (uVar6 != 0) goto LAB_0c76c910;
LAB_0c76c5a2:
        uVar7 = *puVar18 + *(int *)(iVar17 + 0x2d8);
        *puVar18 = uVar7;
        if (uVar7 < *(uint *)(iVar17 + 0x2d8)) goto LAB_0c76b688;
        if (uVar6 == 0) {
          uVar6 = *puVar21 + *(int *)(iVar17 + 0x2dc);
          *puVar21 = uVar6;
          uVar7 = 0;
          if (uVar6 < *(uint *)(iVar17 + 0x2dc)) goto LAB_0c76b6a8;
LAB_0c76c5d8:
          uVar2 = *(int *)(iVar17 + 0x2e0) + uVar2;
          *puStack_30 = uVar2;
          puVar1 = (uint *)(iVar17 + 0x2e0);
          iVar17 = iRam2013c480;
          if (*puVar1 <= uVar2) goto LAB_0c76b6ce;
          uVar6 = 0;
          goto LAB_0c76b6c6;
        }
LAB_0c76c91e:
        uVar7 = uVar7 + 1;
        *puVar18 = uVar7;
        uVar6 = *(int *)(iVar17 + 0x2dc) + *puVar21;
        *puVar21 = uVar6;
        if (uVar6 < *(uint *)(iVar17 + 0x2dc)) {
          uVar7 = (uint)(uVar7 == 0);
          goto LAB_0c76b6a8;
        }
        if (uVar7 != 0) goto LAB_0c76c5d8;
LAB_0c76c94a:
        uVar6 = uVar6 + 1;
        *puVar21 = uVar6;
        uVar2 = *(int *)(iVar17 + 0x2e0) + uVar2;
        *puStack_30 = uVar2;
        if (*(uint *)(iVar17 + 0x2e0) <= uVar2) {
          iVar17 = iRam2013c480;
          if (uVar6 == 0) {
LAB_0c76c96a:
            *puStack_30 = uVar2 + 1;
            iVar17 = iRam2013c480;
          }
          goto LAB_0c76b6ce;
        }
        uVar6 = (uint)(uVar6 == 0);
      }
LAB_0c76b6c6:
      *puStack_30 = uVar6 + uVar2;
      iVar17 = iRam2013c480;
      goto LAB_0c76b6ce;
    }
    if (*(uint *)(iVar17 + 0x29c) < *puVar21) goto LAB_0c76b6ce;
    if (*puVar21 < *(uint *)(iVar17 + 0x29c)) goto LAB_0c76b5be;
    if (*(uint *)(iVar17 + 0x298) < *puVar18) goto LAB_0c76b6ce;
    if (*puVar18 < *(uint *)(iVar17 + 0x298)) goto LAB_0c76b5be;
    if (*(uint *)(iVar17 + 0x294) < *puVar14) goto LAB_0c76b6ce;
    if (*puVar14 < *(uint *)(iVar17 + 0x294)) goto LAB_0c76b5be;
    if (*(uint *)(iVar17 + 0x290) < *puVar23) goto LAB_0c76b6ce;
    if (*puVar23 < *(uint *)(iVar17 + 0x290)) goto LAB_0c76b5be;
    if (*(uint *)(iVar17 + 0x28c) < *puVar3) goto LAB_0c76b6ce;
    if (*puVar3 < *(uint *)(iVar17 + 0x28c)) goto LAB_0c76b5be;
    if (*(uint *)(iVar17 + 0x288) < *puStack_2c) goto LAB_0c76b6ce;
    if (*puStack_2c < *(uint *)(iVar17 + 0x288)) goto LAB_0c76b5be;
    if (*(uint *)(iVar17 + 0x284) < *puVar10) goto LAB_0c76b6ce;
    uVar6 = *param_1;
    if (*puVar10 < *(uint *)(iVar17 + 0x284)) goto LAB_0c76b5c2;
    uVar7 = *(uint *)(iVar17 + 0x280);
    if (uVar6 <= uVar7) {
      if (uVar6 < uVar7) goto LAB_0c76b5c2;
      goto LAB_0c76a926;
    }
LAB_0c76b6dc:
    *param_1 = uVar6 - uVar7;
    uVar6 = *puVar10;
    uVar2 = *(uint *)(iVar17 + 0x284);
    iVar16 = 0;
    bVar22 = uVar6 == uVar2;
    if (uVar2 < uVar6) goto LAB_0c76b6f2;
LAB_0c76a93c:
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
    if (uVar9 <= uVar7) goto LAB_0c76a9c6;
LAB_0c76b714:
    *puVar18 = (uVar9 - uVar7) - iVar16;
    uVar6 = *puVar21;
    uVar2 = *(uint *)(iVar17 + 0x29c);
    iVar16 = 0;
    bVar22 = uVar6 == uVar2;
    if (uVar6 <= uVar2) goto LAB_0c76a9e4;
LAB_0c76b72c:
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
    if (uVar7 < uVar9) goto LAB_0c76b714;
LAB_0c76a9c6:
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
    if (uVar2 < uVar6) goto LAB_0c76b72c;
LAB_0c76a9e4:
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
  iVar17 = iRam2013c480;
  *(undefined4 *)(iRam2013c480 + 0x290) = 0;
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
LAB_0c76bda0:
      uVar15 = *(uint *)(iVar17 + 0x2c0);
      if (uVar15 < uVar20) {
LAB_0c76bdb2:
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
      if (uVar4 < *(uint *)(iVar17 + 0x2dc)) goto LAB_0c76ab8a;
      if (*(uint *)(iVar17 + 0x2d8) < uVar7) goto LAB_0c76bda0;
      if (((uVar7 < *(uint *)(iVar17 + 0x2d8)) || (*(int *)(iVar17 + 0x2d4) != 0)) ||
         (*(int *)(iVar17 + 0x2d0) != 0)) goto LAB_0c76ab8a;
      if (*(uint *)(iVar17 + 0x2cc) < uVar6) goto LAB_0c76bda0;
      if (uVar6 < *(uint *)(iVar17 + 0x2cc)) goto LAB_0c76ab8a;
      if (*(uint *)(iVar17 + 0x2c8) < uVar2) goto LAB_0c76bda0;
      if (uVar2 < *(uint *)(iVar17 + 0x2c8)) goto LAB_0c76ab8a;
      if (*(uint *)(iVar17 + 0x2c4) < uVar9) goto LAB_0c76bda0;
      if (uVar9 < *(uint *)(iVar17 + 0x2c4)) goto LAB_0c76ab8a;
      uVar15 = *(uint *)(iVar17 + 0x2c0);
      if (uVar15 < uVar20) goto LAB_0c76bdb2;
      if (uVar20 < uVar15) goto LAB_0c76ab8a;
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
        goto LAB_0c76ab8a;
      }
      iVar16 = -iStack_44;
    }
    *(int *)(iVar17 + 0x29c) = iVar16;
    *(int *)(iVar17 + 0x2a0) = -iStack_44;
  }
LAB_0c76ab8a:
  uVar2 = *puStack_30;
  if (*(uint *)(iVar17 + 0x2a0) < uVar2) {
LAB_0c76b590:
    uVar6 = *param_1;
    uVar7 = *(uint *)(iVar17 + 0x280);
    if (uVar7 < uVar6) goto LAB_0c76b59e;
    if (uVar6 == uVar7) {
LAB_0c76ac2a:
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
    if (uVar6 <= uVar2) goto LAB_0c76ac40;
LAB_0c76b5b4:
    uVar2 = (uVar6 - uVar2) - iVar16;
    iVar16 = 0;
  }
  else {
    if (uVar2 < *(uint *)(iVar17 + 0x2a0)) {
LAB_0c76b480:
      uVar6 = *param_1;
LAB_0c76b484:
      uVar6 = *(int *)(iVar17 + 0x2c0) + uVar6;
      *param_1 = uVar6;
      uVar7 = *(uint *)(iVar17 + 0x2c0);
      uVar9 = *puVar10 + *(int *)(iVar17 + 0x2c4);
      *puVar10 = uVar9;
      if (uVar6 < uVar7) {
        if (*(uint *)(iVar17 + 0x2c4) <= uVar9) {
          *puVar10 = uVar9 + 1;
          uVar6 = (uint)(uVar9 + 1 == 0);
          goto LAB_0c76c5fc;
        }
        iVar16 = 1;
LAB_0c76b4b2:
        *puVar10 = iVar16 + uVar9;
        uVar7 = *puStack_2c + *(int *)(iVar17 + 0x2c8);
        *puStack_2c = uVar7;
        if (*(uint *)(iVar17 + 0x2c8) <= uVar7) goto LAB_0c76c890;
        uVar6 = 1;
LAB_0c76b4d0:
        *puStack_2c = uVar7 + uVar6;
        uVar6 = *puVar3 + *(int *)(iVar17 + 0x2cc);
        *puVar3 = uVar6;
        if (*(uint *)(iVar17 + 0x2cc) <= uVar6) {
LAB_0c76c84e:
          *puVar3 = uVar6 + 1;
          uVar6 = (uint)(uVar6 + 1 == 0);
          goto LAB_0c76c858;
        }
        uVar7 = 1;
LAB_0c76b4ec:
        *puVar3 = uVar6 + uVar7;
        uVar7 = *puVar23 + *(int *)(iVar17 + 0x2d0);
        *puVar23 = uVar7;
        if (*(uint *)(iVar17 + 0x2d0) <= uVar7) goto LAB_0c76ca2c;
        uVar6 = 1;
LAB_0c76b50a:
        *puVar23 = uVar7 + uVar6;
        uVar6 = *puVar14 + *(int *)(iVar17 + 0x2d4);
        *puVar14 = uVar6;
        if (*(uint *)(iVar17 + 0x2d4) <= uVar6) {
LAB_0c76c9d2:
          *puVar14 = uVar6 + 1;
          uVar6 = (uint)(uVar6 + 1 == 0);
          goto LAB_0c76c9de;
        }
        uVar7 = 1;
LAB_0c76b52a:
        *puVar14 = uVar6 + uVar7;
        uVar7 = *puVar18 + *(int *)(iVar17 + 0x2d8);
        *puVar18 = uVar7;
        if (*(uint *)(iVar17 + 0x2d8) <= uVar7) goto LAB_0c76c988;
        uVar6 = 1;
LAB_0c76b54a:
        *puVar18 = uVar7 + uVar6;
        uVar6 = *puVar21 + *(int *)(iVar17 + 0x2dc);
        *puVar21 = uVar6;
        if (*(uint *)(iVar17 + 0x2dc) <= uVar6) goto LAB_0c76c9a8;
        uVar7 = 1;
LAB_0c76b56a:
        *puVar21 = uVar6 + uVar7;
        uVar2 = *(int *)(iVar17 + 0x2e0) + uVar2;
        *puStack_30 = uVar2;
        if (*(uint *)(iVar17 + 0x2e0) <= uVar2) goto LAB_0c76c9c8;
        uVar6 = 1;
      }
      else {
        if (uVar9 < *(uint *)(iVar17 + 0x2c4)) {
          iVar16 = 0;
          goto LAB_0c76b4b2;
        }
        uVar6 = 0;
LAB_0c76c5fc:
        uVar7 = *puStack_2c + *(int *)(iVar17 + 0x2c8);
        *puStack_2c = uVar7;
        if (uVar7 < *(uint *)(iVar17 + 0x2c8)) goto LAB_0c76b4d0;
        if (uVar6 != 0) {
LAB_0c76c890:
          uVar7 = uVar7 + 1;
          *puStack_2c = uVar7;
          uVar6 = *puVar3 + *(int *)(iVar17 + 0x2cc);
          *puVar3 = uVar6;
          if (uVar6 < *(uint *)(iVar17 + 0x2cc)) {
            uVar7 = (uint)(uVar7 == 0);
            goto LAB_0c76b4ec;
          }
          if (uVar7 != 0) goto LAB_0c76c8ae;
          goto LAB_0c76c84e;
        }
        uVar6 = *puVar3 + *(int *)(iVar17 + 0x2cc);
        *puVar3 = uVar6;
        uVar7 = 0;
        if (uVar6 < *(uint *)(iVar17 + 0x2cc)) goto LAB_0c76b4ec;
LAB_0c76c8ae:
        uVar6 = 0;
LAB_0c76c858:
        uVar7 = *puVar23 + *(int *)(iVar17 + 0x2d0);
        *puVar23 = uVar7;
        if (uVar7 < *(uint *)(iVar17 + 0x2d0)) goto LAB_0c76b50a;
        if (uVar6 != 0) {
LAB_0c76ca2c:
          uVar7 = uVar7 + 1;
          *puVar23 = uVar7;
          uVar6 = *puVar14 + *(int *)(iVar17 + 0x2d4);
          *puVar14 = uVar6;
          if (uVar6 < *(uint *)(iVar17 + 0x2d4)) {
            uVar7 = (uint)(uVar7 == 0);
            goto LAB_0c76b52a;
          }
          if (uVar7 != 0) goto LAB_0c76ca4e;
          goto LAB_0c76c9d2;
        }
        uVar6 = *puVar14 + *(int *)(iVar17 + 0x2d4);
        *puVar14 = uVar6;
        uVar7 = 0;
        if (uVar6 < *(uint *)(iVar17 + 0x2d4)) goto LAB_0c76b52a;
LAB_0c76ca4e:
        uVar6 = 0;
LAB_0c76c9de:
        uVar7 = *puVar18 + *(int *)(iVar17 + 0x2d8);
        *puVar18 = uVar7;
        if (uVar7 < *(uint *)(iVar17 + 0x2d8)) goto LAB_0c76b54a;
        if (uVar6 == 0) {
          uVar6 = *puVar21 + *(int *)(iVar17 + 0x2dc);
          *puVar21 = uVar6;
          uVar7 = 0;
          if (uVar6 < *(uint *)(iVar17 + 0x2dc)) goto LAB_0c76b56a;
LAB_0c76ca12:
          uVar2 = *(int *)(iVar17 + 0x2e0) + uVar2;
          *puStack_30 = uVar2;
          puVar1 = (uint *)(iVar17 + 0x2e0);
          iVar17 = iRam2013c480;
          if (*puVar1 <= uVar2) goto LAB_0c76b590;
          uVar6 = 0;
          goto LAB_0c76b586;
        }
LAB_0c76c988:
        uVar7 = uVar7 + 1;
        *puVar18 = uVar7;
        uVar6 = *puVar21 + *(int *)(iVar17 + 0x2dc);
        *puVar21 = uVar6;
        if (uVar6 < *(uint *)(iVar17 + 0x2dc)) {
          uVar7 = (uint)(uVar7 == 0);
          goto LAB_0c76b56a;
        }
        if (uVar7 != 0) goto LAB_0c76ca12;
LAB_0c76c9a8:
        uVar6 = uVar6 + 1;
        *puVar21 = uVar6;
        uVar2 = *(int *)(iVar17 + 0x2e0) + uVar2;
        *puStack_30 = uVar2;
        if (*(uint *)(iVar17 + 0x2e0) <= uVar2) {
          iVar17 = iRam2013c480;
          if (uVar6 == 0) {
LAB_0c76c9c8:
            *puStack_30 = uVar2 + 1;
            iVar17 = iRam2013c480;
          }
          goto LAB_0c76b590;
        }
        uVar6 = (uint)(uVar6 == 0);
      }
LAB_0c76b586:
      *puStack_30 = uVar6 + uVar2;
      iVar17 = iRam2013c480;
      goto LAB_0c76b590;
    }
    if (*(uint *)(iVar17 + 0x29c) < *puVar21) goto LAB_0c76b590;
    if (*puVar21 < *(uint *)(iVar17 + 0x29c)) goto LAB_0c76b480;
    if (*(uint *)(iVar17 + 0x298) < *puVar18) goto LAB_0c76b590;
    if (*puVar18 < *(uint *)(iVar17 + 0x298)) goto LAB_0c76b480;
    if (*(uint *)(iVar17 + 0x294) < *puVar14) goto LAB_0c76b590;
    if (*puVar14 < *(uint *)(iVar17 + 0x294)) goto LAB_0c76b480;
    if (*(uint *)(iVar17 + 0x290) < *puVar23) goto LAB_0c76b590;
    if (*puVar23 < *(uint *)(iVar17 + 0x290)) goto LAB_0c76b480;
    if (*(uint *)(iVar17 + 0x28c) < *puVar3) goto LAB_0c76b590;
    if (*puVar3 < *(uint *)(iVar17 + 0x28c)) goto LAB_0c76b480;
    if (*(uint *)(iVar17 + 0x288) < *puStack_2c) goto LAB_0c76b590;
    if (*puStack_2c < *(uint *)(iVar17 + 0x288)) goto LAB_0c76b480;
    if (*(uint *)(iVar17 + 0x284) < *puVar10) goto LAB_0c76b590;
    uVar6 = *param_1;
    if (*puVar10 < *(uint *)(iVar17 + 0x284)) goto LAB_0c76b484;
    uVar7 = *(uint *)(iVar17 + 0x280);
    if (uVar6 <= uVar7) {
      if (uVar6 < uVar7) goto LAB_0c76b484;
      goto LAB_0c76ac2a;
    }
LAB_0c76b59e:
    *param_1 = uVar6 - uVar7;
    uVar6 = *puVar10;
    uVar2 = *(uint *)(iVar17 + 0x284);
    iVar16 = 0;
    bVar22 = uVar6 == uVar2;
    if (uVar2 < uVar6) goto LAB_0c76b5b4;
LAB_0c76ac40:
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
    if (uVar9 <= uVar7) goto LAB_0c76acca;
LAB_0c76b8de:
    *puVar18 = (uVar9 - uVar7) - iVar16;
    uVar6 = *puVar21;
    uVar2 = *(uint *)(iVar17 + 0x29c);
    iVar16 = 0;
    bVar22 = uVar6 == uVar2;
    if (uVar6 <= uVar2) goto LAB_0c76ace8;
LAB_0c76b8f6:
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
    if (uVar7 < uVar9) goto LAB_0c76b8de;
LAB_0c76acca:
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
    if (uVar2 < uVar6) goto LAB_0c76b8f6;
LAB_0c76ace8:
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
  iVar17 = iRam2013c480;
  uVar20 = *(uint *)(iRam2013c480 + 800);
  uVar6 = *(uint *)(iRam2013c480 + 0x324);
  *(uint *)(iRam2013c480 + 0x28c) = uVar20;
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
LAB_0c76bbbe:
      uVar2 = *param_1;
LAB_0c76bbc2:
      uVar2 = *(int *)(iVar17 + 0x2c0) + uVar2;
      *param_1 = uVar2;
      uVar6 = *(uint *)(iVar17 + 0x2c0);
      uVar7 = *puVar10 + *(int *)(iVar17 + 0x2c4);
      *puVar10 = uVar7;
      if (uVar2 < uVar6) {
        if (*(uint *)(iVar17 + 0x2c4) <= uVar7) {
          *puVar10 = uVar7 + 1;
          uVar2 = (uint)(uVar7 + 1 == 0);
          goto LAB_0c76c4e4;
        }
        iVar16 = 1;
LAB_0c76bbf0:
        *puVar10 = iVar16 + uVar7;
        uVar6 = *puStack_2c + *(int *)(iVar17 + 0x2c8);
        *puStack_2c = uVar6;
        if (*(uint *)(iVar17 + 0x2c8) <= uVar6) goto LAB_0c76cb7a;
        uVar2 = 1;
LAB_0c76bc0e:
        *puStack_2c = uVar6 + uVar2;
        uVar2 = *puVar3 + *(int *)(iVar17 + 0x2cc);
        *puVar3 = uVar2;
        if (*(uint *)(iVar17 + 0x2cc) <= uVar2) {
LAB_0c76cb9a:
          *puVar3 = uVar2 + 1;
          uVar2 = (uint)(uVar2 + 1 == 0);
          goto LAB_0c76cba4;
        }
        uVar6 = 1;
LAB_0c76bc2a:
        *puVar3 = uVar2 + uVar6;
        uVar6 = *puVar23 + *(int *)(iVar17 + 0x2d0);
        *puVar23 = uVar6;
        if (*(uint *)(iVar17 + 0x2d0) <= uVar6) goto LAB_0c76cc7a;
        uVar2 = 1;
LAB_0c76bc48:
        *puVar23 = uVar6 + uVar2;
        uVar2 = *puVar14 + *(int *)(iVar17 + 0x2d4);
        *puVar14 = uVar2;
        if (*(uint *)(iVar17 + 0x2d4) <= uVar2) {
LAB_0c76cc24:
          *puVar14 = uVar2 + 1;
          uVar2 = (uint)(uVar2 + 1 == 0);
          goto LAB_0c76cc30;
        }
        uVar6 = 1;
LAB_0c76bc68:
        *puVar14 = uVar2 + uVar6;
        uVar6 = *puVar18 + *(int *)(iVar17 + 0x2d8);
        *puVar18 = uVar6;
        if (*(uint *)(iVar17 + 0x2d8) <= uVar6) goto LAB_0c76cbe0;
        uVar2 = 1;
LAB_0c76bc88:
        *puVar18 = uVar6 + uVar2;
        uVar2 = *puVar21 + *(int *)(iVar17 + 0x2dc);
        *puVar21 = uVar2;
        if (*(uint *)(iVar17 + 0x2dc) <= uVar2) goto LAB_0c76cbfe;
        uVar6 = 1;
LAB_0c76bca8:
        *puVar21 = uVar2 + uVar6;
        uVar6 = *(uint *)(iVar17 + 0x2e0);
        *puStack_30 = uVar6;
        if (*(uint *)(iVar17 + 0x2e0) <= uVar6) goto LAB_0c76cc1a;
        uVar2 = 1;
      }
      else {
        if (uVar7 < *(uint *)(iVar17 + 0x2c4)) {
          iVar16 = 0;
          goto LAB_0c76bbf0;
        }
        uVar2 = 0;
LAB_0c76c4e4:
        uVar6 = *puStack_2c + *(int *)(iVar17 + 0x2c8);
        *puStack_2c = uVar6;
        if (uVar6 < *(uint *)(iVar17 + 0x2c8)) goto LAB_0c76bc0e;
        if (uVar2 != 0) {
LAB_0c76cb7a:
          uVar6 = uVar6 + 1;
          *puStack_2c = uVar6;
          uVar2 = *puVar3 + *(int *)(iVar17 + 0x2cc);
          *puVar3 = uVar2;
          if (uVar2 < *(uint *)(iVar17 + 0x2cc)) {
            uVar6 = (uint)(uVar6 == 0);
            goto LAB_0c76bc2a;
          }
          if (uVar6 != 0) goto LAB_0c76cb96;
          goto LAB_0c76cb9a;
        }
        uVar2 = *puVar3 + *(int *)(iVar17 + 0x2cc);
        *puVar3 = uVar2;
        uVar6 = 0;
        if (uVar2 < *(uint *)(iVar17 + 0x2cc)) goto LAB_0c76bc2a;
LAB_0c76cb96:
        uVar2 = 0;
LAB_0c76cba4:
        uVar6 = *puVar23 + *(int *)(iVar17 + 0x2d0);
        *puVar23 = uVar6;
        if (uVar6 < *(uint *)(iVar17 + 0x2d0)) goto LAB_0c76bc48;
        if (uVar2 != 0) {
LAB_0c76cc7a:
          uVar6 = uVar6 + 1;
          *puVar23 = uVar6;
          uVar2 = *puVar14 + *(int *)(iVar17 + 0x2d4);
          *puVar14 = uVar2;
          if (uVar2 < *(uint *)(iVar17 + 0x2d4)) {
            uVar6 = (uint)(uVar6 == 0);
            goto LAB_0c76bc68;
          }
          if (uVar6 != 0) goto LAB_0c76cc9a;
          goto LAB_0c76cc24;
        }
        uVar2 = *puVar14 + *(int *)(iVar17 + 0x2d4);
        *puVar14 = uVar2;
        uVar6 = 0;
        if (uVar2 < *(uint *)(iVar17 + 0x2d4)) goto LAB_0c76bc68;
LAB_0c76cc9a:
        uVar2 = 0;
LAB_0c76cc30:
        uVar6 = *puVar18 + *(int *)(iVar17 + 0x2d8);
        *puVar18 = uVar6;
        if (uVar6 < *(uint *)(iVar17 + 0x2d8)) goto LAB_0c76bc88;
        if (uVar2 == 0) {
          uVar2 = *puVar21 + *(int *)(iVar17 + 0x2dc);
          *puVar21 = uVar2;
          uVar6 = 0;
          if (uVar2 < *(uint *)(iVar17 + 0x2dc)) goto LAB_0c76bca8;
LAB_0c76cc64:
          uVar6 = *(uint *)(iVar17 + 0x2e0);
          *puStack_30 = uVar6;
          puVar1 = (uint *)(iVar17 + 0x2e0);
          iVar17 = iRam2013c480;
          if (*puVar1 <= uVar6) goto LAB_0c76bcce;
          uVar2 = 0;
          goto LAB_0c76bcc4;
        }
LAB_0c76cbe0:
        uVar6 = uVar6 + 1;
        *puVar18 = uVar6;
        uVar2 = *puVar21 + *(int *)(iVar17 + 0x2dc);
        *puVar21 = uVar2;
        if (uVar2 < *(uint *)(iVar17 + 0x2dc)) {
          uVar6 = (uint)(uVar6 == 0);
          goto LAB_0c76bca8;
        }
        if (uVar6 != 0) goto LAB_0c76cc64;
LAB_0c76cbfe:
        uVar2 = uVar2 + 1;
        *puVar21 = uVar2;
        uVar6 = *(uint *)(iVar17 + 0x2e0);
        *puStack_30 = uVar6;
        if (*(uint *)(iVar17 + 0x2e0) <= uVar6) {
          iVar17 = iRam2013c480;
          if (uVar2 == 0) {
LAB_0c76cc1a:
            *puStack_30 = uVar6 + 1;
            iVar17 = iRam2013c480;
          }
          goto LAB_0c76bcce;
        }
        uVar2 = (uint)(uVar2 == 0);
      }
LAB_0c76bcc4:
      *puStack_30 = uVar6 + uVar2;
      iVar17 = iRam2013c480;
      goto LAB_0c76bcce;
    }
    if ((*puVar18 != 0) || (uVar7 < *puVar14)) goto LAB_0c76bcce;
    if (*puVar14 < uVar7) goto LAB_0c76bbbe;
    if (uVar6 < *puVar23) goto LAB_0c76bcce;
    if (*puVar23 < uVar6) goto LAB_0c76bbbe;
    if (uVar20 < *puVar3) goto LAB_0c76bcce;
    if (*puVar3 < uVar20) goto LAB_0c76bbbe;
    if (uVar9 < *puStack_2c) goto LAB_0c76bcce;
    if (*puStack_2c < uVar9) goto LAB_0c76bbbe;
    if (uVar4 < *puVar10) goto LAB_0c76bcce;
    uVar2 = *param_1;
    if ((*puVar10 < uVar4) || ((uVar2 <= uVar15 && (uVar2 < uVar15)))) goto LAB_0c76bbc2;
  }
  else {
LAB_0c76bcce:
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
  iVar17 = iRam2013c480;
  uVar2 = *(uint *)(iRam2013c480 + 0x328);
  *(undefined4 *)(iRam2013c480 + 0x298) = 0;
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
LAB_0c76baa6:
      uVar2 = *param_1;
LAB_0c76baaa:
      uVar2 = *(int *)(iVar17 + 0x2c0) + uVar2;
      *param_1 = uVar2;
      uVar6 = *(uint *)(iVar17 + 0x2c0);
      uVar7 = *puVar10 + *(int *)(iVar17 + 0x2c4);
      *puVar10 = uVar7;
      if (uVar2 < uVar6) {
        if (*(uint *)(iVar17 + 0x2c4) <= uVar7) {
          *puVar10 = uVar7 + 1;
          uVar2 = (uint)(uVar7 + 1 == 0);
          goto LAB_0c76c4aa;
        }
        iVar16 = 1;
LAB_0c76bad8:
        *puVar10 = iVar16 + uVar7;
        uVar6 = *puStack_2c + *(int *)(iVar17 + 0x2c8);
        *puStack_2c = uVar6;
        if (*(uint *)(iVar17 + 0x2c8) <= uVar6) goto LAB_0c76cadc;
        uVar2 = 1;
LAB_0c76baf6:
        *puStack_2c = uVar6 + uVar2;
        uVar2 = *(int *)(iVar17 + 0x2cc) + *puVar3;
        *puVar3 = uVar2;
        if (*(uint *)(iVar17 + 0x2cc) <= uVar2) {
LAB_0c76ca9c:
          *puVar3 = uVar2 + 1;
          uVar2 = (uint)(uVar2 + 1 == 0);
          goto LAB_0c76caa6;
        }
        uVar6 = 1;
LAB_0c76bb12:
        *puVar3 = uVar2 + uVar6;
        uVar6 = *puVar23 + *(int *)(iVar17 + 0x2d0);
        *puVar23 = uVar6;
        if (*(uint *)(iVar17 + 0x2d0) <= uVar6) goto LAB_0c76cb54;
        uVar2 = 1;
LAB_0c76bb30:
        *puVar23 = uVar6 + uVar2;
        uVar2 = *puVar14 + *(int *)(iVar17 + 0x2d4);
        *puVar14 = uVar2;
        if (*(uint *)(iVar17 + 0x2d4) <= uVar2) {
LAB_0c76cafe:
          *puVar14 = uVar2 + 1;
          uVar2 = (uint)(uVar2 + 1 == 0);
          goto LAB_0c76cb0a;
        }
        uVar6 = 1;
LAB_0c76bb50:
        *puVar14 = uVar2 + uVar6;
        uVar6 = *puVar18 + *(int *)(iVar17 + 0x2d8);
        *puVar18 = uVar6;
        if (*(uint *)(iVar17 + 0x2d8) <= uVar6) goto LAB_0c76ca52;
        uVar2 = 1;
LAB_0c76bb70:
        *puVar18 = uVar6 + uVar2;
        uVar2 = *puVar21 + *(int *)(iVar17 + 0x2dc);
        *puVar21 = uVar2;
        if (*(uint *)(iVar17 + 0x2dc) <= uVar2) goto LAB_0c76ca74;
        uVar6 = 1;
LAB_0c76bb90:
        *puVar21 = uVar2 + uVar6;
        uVar6 = *(uint *)(iVar17 + 0x2e0);
        *puStack_30 = uVar6;
        if (*(uint *)(iVar17 + 0x2e0) <= uVar6) goto LAB_0c76ca92;
        uVar2 = 1;
      }
      else {
        if (uVar7 < *(uint *)(iVar17 + 0x2c4)) {
          iVar16 = 0;
          goto LAB_0c76bad8;
        }
        uVar2 = 0;
LAB_0c76c4aa:
        uVar6 = *puStack_2c + *(int *)(iVar17 + 0x2c8);
        *puStack_2c = uVar6;
        if (uVar6 < *(uint *)(iVar17 + 0x2c8)) goto LAB_0c76baf6;
        if (uVar2 != 0) {
LAB_0c76cadc:
          uVar6 = uVar6 + 1;
          *puStack_2c = uVar6;
          uVar2 = *puVar3 + *(int *)(iVar17 + 0x2cc);
          *puVar3 = uVar2;
          if (uVar2 < *(uint *)(iVar17 + 0x2cc)) {
            uVar6 = (uint)(uVar6 == 0);
            goto LAB_0c76bb12;
          }
          if (uVar6 != 0) goto LAB_0c76cafa;
          goto LAB_0c76ca9c;
        }
        uVar2 = *puVar3 + *(int *)(iVar17 + 0x2cc);
        *puVar3 = uVar2;
        uVar6 = 0;
        if (uVar2 < *(uint *)(iVar17 + 0x2cc)) goto LAB_0c76bb12;
LAB_0c76cafa:
        uVar2 = 0;
LAB_0c76caa6:
        uVar6 = *puVar23 + *(int *)(iVar17 + 0x2d0);
        *puVar23 = uVar6;
        if (uVar6 < *(uint *)(iVar17 + 0x2d0)) goto LAB_0c76bb30;
        if (uVar2 != 0) {
LAB_0c76cb54:
          uVar6 = uVar6 + 1;
          *puVar23 = uVar6;
          uVar2 = *puVar14 + *(int *)(iVar17 + 0x2d4);
          *puVar14 = uVar2;
          if (uVar2 < *(uint *)(iVar17 + 0x2d4)) {
            uVar6 = (uint)(uVar6 == 0);
            goto LAB_0c76bb50;
          }
          if (uVar6 != 0) goto LAB_0c76cb76;
          goto LAB_0c76cafe;
        }
        uVar2 = *puVar14 + *(int *)(iVar17 + 0x2d4);
        *puVar14 = uVar2;
        uVar6 = 0;
        if (uVar2 < *(uint *)(iVar17 + 0x2d4)) goto LAB_0c76bb50;
LAB_0c76cb76:
        uVar2 = 0;
LAB_0c76cb0a:
        uVar6 = *(int *)(iVar17 + 0x2d8) + *puVar18;
        *puVar18 = uVar6;
        if (uVar6 < *(uint *)(iVar17 + 0x2d8)) goto LAB_0c76bb70;
        if (uVar2 == 0) {
          uVar2 = *puVar21 + *(int *)(iVar17 + 0x2dc);
          *puVar21 = uVar2;
          uVar6 = 0;
          if (uVar2 < *(uint *)(iVar17 + 0x2dc)) goto LAB_0c76bb90;
LAB_0c76cb3e:
          uVar6 = *(uint *)(iVar17 + 0x2e0);
          *puStack_30 = uVar6;
          puVar1 = (uint *)(iVar17 + 0x2e0);
          iVar17 = iRam2013c480;
          if (*puVar1 <= uVar6) goto LAB_0c76bbb6;
          uVar2 = 0;
          goto LAB_0c76bbac;
        }
LAB_0c76ca52:
        uVar6 = uVar6 + 1;
        *puVar18 = uVar6;
        uVar2 = *(int *)(iVar17 + 0x2dc) + *puVar21;
        *puVar21 = uVar2;
        if (uVar2 < *(uint *)(iVar17 + 0x2dc)) {
          uVar6 = (uint)(uVar6 == 0);
          goto LAB_0c76bb90;
        }
        if (uVar6 != 0) goto LAB_0c76cb3e;
LAB_0c76ca74:
        uVar2 = uVar2 + 1;
        *puVar21 = uVar2;
        uVar6 = *(uint *)(iVar17 + 0x2e0);
        *puStack_30 = uVar6;
        if (*(uint *)(iVar17 + 0x2e0) <= uVar6) {
          iVar17 = iRam2013c480;
          if (uVar2 == 0) {
LAB_0c76ca92:
            *puStack_30 = uVar6 + 1;
            iVar17 = iRam2013c480;
          }
          goto LAB_0c76bbb6;
        }
        uVar2 = (uint)(uVar2 == 0);
      }
LAB_0c76bbac:
      *puStack_30 = uVar6 + uVar2;
      iVar17 = iRam2013c480;
      goto LAB_0c76bbb6;
    }
    if ((*puVar18 != 0) || (uVar7 < *puVar14)) goto LAB_0c76bbb6;
    if (*puVar14 < uVar7) goto LAB_0c76baa6;
    if (uVar2 < *puVar23) goto LAB_0c76bbb6;
    if (*puVar23 < uVar2) goto LAB_0c76baa6;
    if (uVar6 < *puVar3) goto LAB_0c76bbb6;
    if (*puVar3 < uVar6) goto LAB_0c76baa6;
    if ((*puStack_2c != 0) || (uVar20 < *puVar10)) goto LAB_0c76bbb6;
    uVar2 = *param_1;
    if ((*puVar10 < uVar20) || ((uVar2 <= uVar9 && (uVar2 < uVar9)))) goto LAB_0c76baaa;
  }
  else {
LAB_0c76bbb6:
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
  iVar17 = iRam2013c480;
  *(undefined4 *)(iRam2013c480 + 800) = 0;
  if (*(int *)(iVar17 + 0x2e0) == 0) {
    if (*(uint *)(iVar17 + 0x2dc) < *(uint *)(iVar17 + 0x31c)) {
LAB_0c76be60:
      uVar2 = *(uint *)(iVar17 + 0x300);
      uVar6 = *(uint *)(iVar17 + 0x2c0);
      if (uVar6 < uVar2) {
LAB_0c76be72:
        *(uint *)(iVar17 + 0x300) = uVar2 - uVar6;
        uVar2 = *(uint *)(iVar17 + 0x304);
        uVar6 = *(uint *)(iVar17 + 0x2c4);
        iVar16 = 0;
        bVar22 = uVar2 == uVar6;
        if (uVar2 <= uVar6) goto LAB_0c76b128;
LAB_0c76be86:
        uVar7 = *(uint *)(iVar17 + 0x2c8);
        *(uint *)(iVar17 + 0x304) = (uVar2 - uVar6) - iVar16;
        uVar2 = *(uint *)(iVar17 + 0x308);
        iVar16 = 0;
        bVar22 = uVar7 == uVar2;
        if (uVar2 <= uVar7) goto LAB_0c76b146;
LAB_0c76be9e:
        uVar6 = *(uint *)(iVar17 + 0x2cc);
        *(uint *)(iVar17 + 0x308) = (uVar2 - uVar7) - iVar16;
        uVar2 = *(uint *)(iVar17 + 0x30c);
        iVar16 = 0;
        bVar22 = uVar2 == uVar6;
        if (uVar2 <= uVar6) goto LAB_0c76b164;
LAB_0c76beb6:
        uVar7 = *(uint *)(iVar17 + 0x2d0);
        *(uint *)(iVar17 + 0x30c) = (uVar2 - uVar6) - iVar16;
        uVar2 = *(uint *)(iVar17 + 0x310);
        iVar16 = 0;
        bVar22 = uVar2 == uVar7;
        if (uVar2 <= uVar7) goto LAB_0c76b182;
LAB_0c76bece:
        uVar6 = *(uint *)(iVar17 + 0x2d4);
        *(uint *)(iVar17 + 0x310) = (uVar2 - uVar7) - iVar16;
        uVar2 = *(uint *)(iVar17 + 0x314);
        iVar16 = 0;
        bVar22 = uVar2 == uVar6;
        if (uVar2 <= uVar6) goto LAB_0c76b1a0;
LAB_0c76bee6:
        uVar7 = *(uint *)(iVar17 + 0x2d8);
        *(uint *)(iVar17 + 0x314) = (uVar2 - uVar6) - iVar16;
        uVar2 = *(uint *)(iVar17 + 0x318);
        iVar16 = 0;
        bVar22 = uVar2 == uVar7;
        if (uVar2 <= uVar7) goto LAB_0c76b1be;
LAB_0c76befe:
        uVar6 = *(uint *)(iVar17 + 0x2dc);
        *(uint *)(iVar17 + 0x318) = (uVar2 - uVar7) - iVar16;
        uVar2 = *(uint *)(iVar17 + 0x31c);
        iVar16 = 0;
        bVar22 = uVar6 == uVar2;
        if (uVar2 <= uVar6) goto LAB_0c76b1dc;
LAB_0c76bf16:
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
LAB_0c76b118:
        *(int *)(iVar17 + 0x300) = iVar8;
        uVar2 = *(uint *)(iVar17 + 0x304);
        uVar6 = *(uint *)(iVar17 + 0x2c4);
        bVar22 = uVar2 == uVar6;
        if (uVar6 < uVar2) goto LAB_0c76be86;
LAB_0c76b128:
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
        if (uVar7 < uVar2) goto LAB_0c76be9e;
LAB_0c76b146:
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
        if (uVar6 < uVar2) goto LAB_0c76beb6;
LAB_0c76b164:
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
        if (uVar7 < uVar2) goto LAB_0c76bece;
LAB_0c76b182:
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
        if (uVar6 < uVar2) goto LAB_0c76bee6;
LAB_0c76b1a0:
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
        if (uVar7 < uVar2) goto LAB_0c76befe;
LAB_0c76b1be:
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
        if (uVar6 < uVar2) goto LAB_0c76bf16;
LAB_0c76b1dc:
        if (!bVar22) {
          *(uint *)(iVar17 + 0x31c) = (uVar2 - uVar6) - iVar16;
          *(undefined4 *)(iVar17 + 800) = 0xffffffff;
          goto LAB_0c76b1f0;
        }
        iVar8 = -iVar16;
      }
      uVar2 = *(uint *)(iVar17 + 0x300);
      *(int *)(iVar17 + 0x31c) = iVar8;
      *(int *)(iVar17 + 800) = -iVar16;
    }
    else {
      if (*(uint *)(iVar17 + 0x31c) < *(uint *)(iVar17 + 0x2dc)) goto LAB_0c76b1f0;
      if (*(uint *)(iVar17 + 0x2d8) < *(uint *)(iVar17 + 0x318)) goto LAB_0c76be60;
      if (*(uint *)(iVar17 + 0x318) < *(uint *)(iVar17 + 0x2d8)) goto LAB_0c76b1f0;
      if (*(uint *)(iVar17 + 0x2d4) < *(uint *)(iVar17 + 0x314)) goto LAB_0c76be60;
      if (*(uint *)(iVar17 + 0x314) < *(uint *)(iVar17 + 0x2d4)) goto LAB_0c76b1f0;
      if (*(uint *)(iVar17 + 0x2d0) < *(uint *)(iVar17 + 0x310)) goto LAB_0c76be60;
      if (*(uint *)(iVar17 + 0x310) < *(uint *)(iVar17 + 0x2d0)) goto LAB_0c76b1f0;
      if (*(uint *)(iVar17 + 0x2cc) < *(uint *)(iVar17 + 0x30c)) goto LAB_0c76be60;
      if (*(uint *)(iVar17 + 0x30c) < *(uint *)(iVar17 + 0x2cc)) goto LAB_0c76b1f0;
      if (*(uint *)(iVar17 + 0x2c8) < *(uint *)(iVar17 + 0x308)) goto LAB_0c76be60;
      if (*(uint *)(iVar17 + 0x308) < *(uint *)(iVar17 + 0x2c8)) goto LAB_0c76b1f0;
      if (*(uint *)(iVar17 + 0x2c4) < *(uint *)(iVar17 + 0x304)) goto LAB_0c76be60;
      uVar2 = *(uint *)(iVar17 + 0x300);
      if (*(uint *)(iVar17 + 0x2c4) <= *(uint *)(iVar17 + 0x304)) {
        uVar6 = *(uint *)(iVar17 + 0x2c0);
        if (uVar6 < uVar2) goto LAB_0c76be72;
        if (uVar2 < uVar6) goto LAB_0c76b1f4;
        iVar8 = 0;
        iVar16 = 0;
        goto LAB_0c76b118;
      }
    }
  }
  else {
LAB_0c76b1f0:
    uVar2 = *(uint *)(iVar17 + 0x300);
  }
LAB_0c76b1f4:
  uVar2 = uVar2 + *param_1;
  *param_1 = uVar2;
  if (uVar2 < *(uint *)(iVar17 + 0x300)) {
    uVar6 = *puVar10 + *(int *)(iVar17 + 0x304);
    *puVar10 = uVar6;
    if (*(uint *)(iVar17 + 0x304) <= uVar6) {
      *puVar10 = uVar6 + 1;
      uVar6 = (uint)(uVar6 + 1 == 0);
      goto LAB_0c76b856;
    }
    iVar16 = 1;
LAB_0c76b222:
    *puVar10 = iVar16 + uVar6;
    uVar7 = *puStack_2c + *(int *)(iVar17 + 0x308);
    *puStack_2c = uVar7;
    if (*(uint *)(iVar17 + 0x308) <= uVar7) goto LAB_0c76c206;
    uVar6 = 1;
LAB_0c76b240:
    *puStack_2c = uVar7 + uVar6;
    uVar7 = *puVar3 + *(int *)(iVar17 + 0x30c);
    *puVar3 = uVar7;
    if (*(uint *)(iVar17 + 0x30c) <= uVar7) {
LAB_0c76c1f8:
      *puVar3 = uVar7 + 1;
      uVar6 = (uint)(uVar7 + 1 == 0);
      goto LAB_0c76b88c;
    }
    uVar6 = 1;
LAB_0c76b25c:
    *puVar3 = uVar7 + uVar6;
    uVar7 = *puVar23 + *(int *)(iVar17 + 0x310);
    *puVar23 = uVar7;
    if (*(uint *)(iVar17 + 0x310) <= uVar7) goto LAB_0c76c1d2;
    uVar6 = 1;
LAB_0c76b27a:
    *puVar23 = uVar7 + uVar6;
    uVar6 = *(int *)(iVar17 + 0x314) + *puVar14;
    *puVar14 = uVar6;
    if (*(uint *)(iVar17 + 0x314) <= uVar6) {
LAB_0c76c172:
      *puVar14 = uVar6 + 1;
      uVar6 = (uint)(uVar6 + 1 == 0);
      goto LAB_0c76c17e;
    }
    uVar7 = 1;
LAB_0c76b29a:
    *puVar14 = uVar6 + uVar7;
    uVar7 = *(int *)(iVar17 + 0x318) + *puVar18;
    *puVar18 = uVar7;
    if (*(uint *)(iVar17 + 0x318) <= uVar7) goto LAB_0c76c124;
    uVar6 = 1;
LAB_0c76b2ba:
    *puVar18 = uVar7 + uVar6;
    uVar6 = *(int *)(iVar17 + 0x31c) + *puVar21;
    *puVar21 = uVar6;
    if (uVar6 < *(uint *)(iVar17 + 0x31c)) {
      uVar7 = 1;
LAB_0c76b2da:
      *puVar21 = uVar6 + uVar7;
      uVar7 = *puStack_30 + *(int *)(iVar17 + 800);
      *puStack_30 = uVar7;
      if (uVar7 < *(uint *)(iVar17 + 800)) {
        uVar6 = 1;
        goto LAB_0c76b2fa;
      }
LAB_0c76c168:
      uVar7 = uVar7 + 1;
      *puStack_30 = uVar7;
    }
    else {
LAB_0c76c144:
      uVar6 = uVar6 + 1;
      *puVar21 = uVar6;
      uVar7 = *(int *)(iVar17 + 800) + *puStack_30;
      *puStack_30 = uVar7;
      if (uVar7 < *(uint *)(iVar17 + 800)) {
        uVar6 = (uint)(uVar6 == 0);
LAB_0c76b2fa:
        uVar7 = uVar7 + uVar6;
        *puStack_30 = uVar7;
      }
      else if (uVar6 == 0) goto LAB_0c76c168;
    }
  }
  else {
    uVar6 = *puVar10 + *(int *)(iVar17 + 0x304);
    *puVar10 = uVar6;
    if (uVar6 < *(uint *)(iVar17 + 0x304)) {
      iVar16 = 0;
      goto LAB_0c76b222;
    }
    uVar6 = 0;
LAB_0c76b856:
    uVar7 = *puStack_2c + *(int *)(iVar17 + 0x308);
    *puStack_2c = uVar7;
    if (uVar7 < *(uint *)(iVar17 + 0x308)) goto LAB_0c76b240;
    if (uVar6 != 0) {
LAB_0c76c206:
      *puStack_2c = uVar7 + 1;
      uVar6 = (uint)(uVar7 + 1 == 0);
    }
    uVar7 = *(int *)(iVar17 + 0x30c) + *puVar3;
    *puVar3 = uVar7;
    if (uVar7 < *(uint *)(iVar17 + 0x30c)) goto LAB_0c76b25c;
    if (uVar6 != 0) goto LAB_0c76c1f8;
LAB_0c76b88c:
    uVar7 = *(int *)(iVar17 + 0x310) + *puVar23;
    *puVar23 = uVar7;
    if (uVar7 < *(uint *)(iVar17 + 0x310)) goto LAB_0c76b27a;
    if (uVar6 != 0) {
LAB_0c76c1d2:
      uVar7 = uVar7 + 1;
      *puVar23 = uVar7;
      uVar6 = *puVar14 + *(int *)(iVar17 + 0x314);
      *puVar14 = uVar6;
      if (uVar6 < *(uint *)(iVar17 + 0x314)) {
        uVar7 = (uint)(uVar7 == 0);
        goto LAB_0c76b29a;
      }
      if (uVar7 != 0) goto LAB_0c76c1f4;
      goto LAB_0c76c172;
    }
    uVar6 = *puVar14 + *(int *)(iVar17 + 0x314);
    *puVar14 = uVar6;
    uVar7 = 0;
    if (uVar6 < *(uint *)(iVar17 + 0x314)) goto LAB_0c76b29a;
LAB_0c76c1f4:
    uVar6 = 0;
LAB_0c76c17e:
    uVar7 = *(int *)(iVar17 + 0x318) + *puVar18;
    *puVar18 = uVar7;
    if (uVar7 < *(uint *)(iVar17 + 0x318)) goto LAB_0c76b2ba;
    if (uVar6 != 0) {
LAB_0c76c124:
      uVar7 = uVar7 + 1;
      *puVar18 = uVar7;
      uVar6 = *(int *)(iVar17 + 0x31c) + *puVar21;
      *puVar21 = uVar6;
      if (uVar6 < *(uint *)(iVar17 + 0x31c)) {
        uVar7 = (uint)(uVar7 == 0);
        goto LAB_0c76b2da;
      }
      if (uVar7 != 0) goto LAB_0c76c1b2;
      goto LAB_0c76c144;
    }
    uVar6 = *(int *)(iVar17 + 0x31c) + *puVar21;
    *puVar21 = uVar6;
    uVar7 = 0;
    if (uVar6 < *(uint *)(iVar17 + 0x31c)) goto LAB_0c76b2da;
LAB_0c76c1b2:
    uVar7 = *puStack_30 + *(int *)(iVar17 + 800);
    *puStack_30 = uVar7;
    if (uVar7 < *(uint *)(iVar17 + 800)) {
      uVar6 = 0;
      goto LAB_0c76b2fa;
    }
  }
  iVar17 = iRam2013c480;
  if (*(uint *)(iRam2013c480 + 0x2e0) < uVar7) {
LAB_0c76bd76:
    uVar6 = *(uint *)(iRam2013c480 + 0x2c0);
    if (uVar6 < uVar2) goto LAB_0c76bd80;
    if (uVar2 == uVar6) {
LAB_0c76b39c:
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
    if (uVar2 <= uVar6) goto LAB_0c76b3b2;
  }
  else {
    if (uVar7 < *(uint *)(iRam2013c480 + 0x2e0)) {
      return;
    }
    if (*(uint *)(iRam2013c480 + 0x2dc) < *puVar21) goto LAB_0c76bd76;
    if (*puVar21 < *(uint *)(iRam2013c480 + 0x2dc)) {
      return;
    }
    if (*(uint *)(iRam2013c480 + 0x2d8) < *puVar18) goto LAB_0c76bd76;
    if (*puVar18 < *(uint *)(iRam2013c480 + 0x2d8)) {
      return;
    }
    if (*(uint *)(iRam2013c480 + 0x2d4) < *puVar14) goto LAB_0c76bd76;
    if (*puVar14 < *(uint *)(iRam2013c480 + 0x2d4)) {
      return;
    }
    if (*(uint *)(iRam2013c480 + 0x2d0) < *puVar23) goto LAB_0c76bd76;
    if (*puVar23 < *(uint *)(iRam2013c480 + 0x2d0)) {
      return;
    }
    if (*(uint *)(iRam2013c480 + 0x2cc) < *puVar3) goto LAB_0c76bd76;
    if (*puVar3 < *(uint *)(iRam2013c480 + 0x2cc)) {
      return;
    }
    if (*(uint *)(iRam2013c480 + 0x2c8) < *puStack_2c) goto LAB_0c76bd76;
    if (*puStack_2c < *(uint *)(iRam2013c480 + 0x2c8)) {
      return;
    }
    if (*(uint *)(iRam2013c480 + 0x2c4) < *puVar10) goto LAB_0c76bd76;
    if (*puVar10 < *(uint *)(iRam2013c480 + 0x2c4)) {
      return;
    }
    uVar6 = *(uint *)(iRam2013c480 + 0x2c0);
    if (uVar2 <= uVar6) {
      if (uVar2 < uVar6) {
        return;
      }
      goto LAB_0c76b39c;
    }
LAB_0c76bd80:
    *param_1 = uVar2 - uVar6;
    uVar2 = *puVar10;
    uVar6 = *(uint *)(iVar17 + 0x2c4);
    iVar16 = 0;
    bVar22 = uVar2 == uVar6;
    if (uVar2 <= uVar6) {
LAB_0c76b3b2:
      if (bVar22) {
        uVar2 = -iVar16;
      }
      else {
        uVar2 = (uVar2 - uVar6) - iVar16;
        iVar16 = 1;
      }
      goto LAB_0c76b3bc;
    }
  }
  uVar2 = (uVar2 - uVar6) - iVar16;
  iVar16 = 0;
LAB_0c76b3bc:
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


