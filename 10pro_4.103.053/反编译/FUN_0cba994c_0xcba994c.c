// FUN_0cba994c @ 0xcba994c  (thumb)

/* WARNING: Possible PIC construction at 0x0cba998a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0cba998e) */

void FUN_0cba994c(undefined4 *param_1,uint *param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  undefined4 *puVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;
  bool bVar29;
  uint uStack_2c;
  
  if (*param_2 == 0) {
    if ((((param_2[7] == 0) && (param_2[6] == 0)) && (param_2[5] == 0)) &&
       (((param_2[4] == 0 && (param_2[3] == 0)) && ((param_2[2] == 0 && (param_2[1] == 0)))))) {
      *param_1 = 1;
      (*(code *)0x2767f5)(param_1 + 1,0,0x3c);
      return;
    }
  }
  else if ((((((*param_2 == 1) && (param_2[7] == 0)) && (param_2[6] == 0)) &&
            ((param_2[5] == 0 && (param_2[4] == 0)))) && (param_2[3] == 0)) &&
          ((param_2[2] == 0 && (param_2[1] == 0)))) {
    puVar7 = param_1;
    puVar8 = param_3;
    do {
      puVar4 = puVar8;
      uVar13 = puVar4[1];
      uVar2 = puVar4[2];
      uVar5 = puVar4[3];
      puVar8 = puVar4 + 4;
      *puVar7 = *puVar4;
      puVar7[1] = uVar13;
      puVar7[2] = uVar2;
      puVar7[3] = uVar5;
      puVar7 = puVar7 + 4;
    } while (puVar8 != param_3 + 0x10);
    puVar7 = param_1 + 0x10;
    do {
      uVar16 = *puVar8;
      uVar13 = puVar8[1];
      uVar2 = puVar8[2];
      uVar5 = puVar8[3];
      puVar8 = puVar8 + 4;
      *puVar7 = uVar16;
      puVar7[1] = uVar13;
      puVar7[2] = uVar2;
      puVar7[3] = uVar5;
      puVar7 = puVar7 + 4;
    } while (puVar8 != puVar4 + 0x14);
    puVar7 = param_3 + 0x20;
    param_1 = param_1 + 0x20;
    do {
      uVar16 = *puVar7;
      uVar13 = puVar7[1];
      uVar2 = puVar7[2];
      uVar5 = puVar7[3];
      puVar7 = puVar7 + 4;
      *param_1 = uVar16;
      param_1[1] = uVar13;
      param_1[2] = uVar2;
      param_1[3] = uVar5;
      param_1 = param_1 + 4;
    } while (puVar7 != param_3 + 0x30);
    return;
  }
  puVar4 = param_3 + 0x10;
  puVar7 = param_1;
  puVar8 = param_3;
  do {
    uVar16 = *puVar8;
    uVar13 = puVar8[1];
    uVar2 = puVar8[2];
    uVar5 = puVar8[3];
    puVar8 = puVar8 + 4;
    *puVar7 = uVar16;
    puVar7[1] = uVar13;
    puVar7[2] = uVar2;
    puVar7[3] = uVar5;
    puVar7 = puVar7 + 4;
  } while (puVar8 != puVar4);
  puVar7 = param_1 + 0x10;
  puVar8 = puVar4;
  do {
    uVar16 = *puVar8;
    uVar13 = puVar8[1];
    uVar2 = puVar8[2];
    uVar5 = puVar8[3];
    puVar8 = puVar8 + 4;
    *puVar7 = uVar16;
    puVar7[1] = uVar13;
    puVar7[2] = uVar2;
    puVar7[3] = uVar5;
    puVar7 = puVar7 + 4;
  } while (puVar8 != param_3 + 0x20);
  puVar7 = param_1 + 0x20;
  puVar8 = param_3 + 0x20;
  do {
    uVar16 = *puVar8;
    uVar13 = puVar8[1];
    uVar2 = puVar8[2];
    uVar5 = puVar8[3];
    puVar8 = puVar8 + 4;
    *puVar7 = uVar16;
    puVar7[1] = uVar13;
    puVar7[2] = uVar2;
    puVar7[3] = uVar5;
    iVar11 = iRam2014fb28;
    puVar7 = puVar7 + 4;
  } while (puVar8 != param_3 + 0x30);
  puVar6 = (uint *)(iRam2014fb28 + 0xc0);
  puVar9 = param_2;
  do {
    uVar24 = *puVar9;
    uVar17 = puVar9[1];
    uVar14 = puVar9[2];
    uVar3 = puVar9[3];
    puVar9 = puVar9 + 4;
    *puVar6 = uVar24;
    puVar6[1] = uVar17;
    puVar6[2] = uVar14;
    puVar6[3] = uVar3;
    puVar6 = puVar6 + 4;
  } while (puVar9 != param_2 + 0x10);
  uVar3 = *(uint *)(iVar11 + 0xc0) >> 0x1f | *(uint *)(iVar11 + 0xc4) << 1;
  uVar14 = *(uint *)(iVar11 + 200) << 1 | *(uint *)(iVar11 + 0xc4) >> 0x1f;
  uVar24 = *(uint *)(iVar11 + 200) >> 0x1f | *(uint *)(iVar11 + 0xcc) << 1;
  uVar17 = *(uint *)(iVar11 + 0xd0) << 1 | *(uint *)(iVar11 + 0xcc) >> 0x1f;
  uVar21 = *(uint *)(iVar11 + 0xd4) >> 0x1f | *(uint *)(iVar11 + 0xd8) << 1;
  uVar27 = *(uint *)(iVar11 + 0xd8) >> 0x1f | *(uint *)(iVar11 + 0xdc) << 1;
  iVar18 = *(uint *)(iVar11 + 0xc0) * 2;
  uVar25 = *(uint *)(iVar11 + 0xdc) >> 0x1f | *(int *)(iVar11 + 0xe0) << 1;
  uVar23 = *(uint *)(iVar11 + 0xd4) << 1 | *(uint *)(iVar11 + 0xd0) >> 0x1f;
  *(int *)(iVar11 + 0xc0) = iVar18;
  *(uint *)(iVar11 + 0xc4) = uVar3;
  *(uint *)(iVar11 + 200) = uVar14;
  *(uint *)(iVar11 + 0xcc) = uVar24;
  *(uint *)(iVar11 + 0xd4) = uVar23;
  *(uint *)(iVar11 + 0xd8) = uVar21;
  *(uint *)(iVar11 + 0xdc) = uVar27;
  *(uint *)(iVar11 + 0xe0) = uVar25;
  *(uint *)(iVar11 + 0xd0) = uVar17;
  uVar19 = iVar18 + *param_2;
  *(uint *)(iVar11 + 0xc0) = uVar19;
  uVar15 = *param_2;
  uVar3 = uVar3 + param_2[1];
  *(uint *)(iVar11 + 0xc4) = uVar3;
  if (uVar19 < uVar15) {
    if (uVar3 < param_2[1]) {
      iVar18 = 1;
      goto LAB_0cba9aee;
    }
    iVar18 = uVar3 + 1;
    *(int *)(iVar11 + 0xc4) = iVar18;
    uVar14 = uVar14 + param_2[2];
    *(uint *)(iVar11 + 200) = uVar14;
    if (uVar14 < param_2[2]) {
      uVar3 = (uint)(iVar18 == 0);
      goto LAB_0cba9b06;
    }
    if (iVar18 != 0) goto LAB_0cbaa1be;
LAB_0cbaa10e:
    iVar18 = uVar14 + 1;
    *(int *)(iVar11 + 200) = iVar18;
    uVar24 = uVar24 + param_2[3];
    *(uint *)(iVar11 + 0xcc) = uVar24;
    if (uVar24 < param_2[3]) {
      uVar3 = (uint)(iVar18 == 0);
      goto LAB_0cba9b1e;
    }
    if (iVar18 == 0) goto LAB_0cbaa128;
LAB_0cbaa1d0:
    uVar17 = uVar17 + param_2[4];
    *(uint *)(iVar11 + 0xd0) = uVar17;
    if (param_2[4] <= uVar17) goto LAB_0cbaa1e4;
    uVar3 = 0;
LAB_0cba9b38:
    *(uint *)(iVar11 + 0xd0) = uVar17 + uVar3;
    uVar23 = param_2[5] + uVar23;
    *(uint *)(iVar11 + 0xd4) = uVar23;
    if (uVar23 < param_2[5]) {
      uVar3 = 1;
LAB_0cba9b50:
      *(uint *)(iVar11 + 0xd4) = uVar23 + uVar3;
      uVar21 = param_2[6] + uVar21;
      *(uint *)(iVar11 + 0xd8) = uVar21;
      if (uVar21 < param_2[6]) {
        uVar3 = 1;
        goto LAB_0cba9b68;
      }
LAB_0cbaa172:
      iVar18 = uVar21 + 1;
      *(int *)(iVar11 + 0xd8) = iVar18;
      uVar27 = param_2[7] + uVar27;
      *(uint *)(iVar11 + 0xdc) = uVar27;
      if (param_2[7] <= uVar27) {
        if (iVar18 != 0) goto LAB_0cbaa21a;
        goto LAB_0cbaa18a;
      }
      uVar3 = (uint)(iVar18 == 0);
      goto LAB_0cba9b80;
    }
LAB_0cbaa15a:
    iVar18 = uVar23 + 1;
    *(int *)(iVar11 + 0xd4) = iVar18;
    uVar21 = param_2[6] + uVar21;
    *(uint *)(iVar11 + 0xd8) = uVar21;
    if (uVar21 < param_2[6]) {
      uVar3 = (uint)(iVar18 == 0);
      goto LAB_0cba9b68;
    }
    if (iVar18 == 0) goto LAB_0cbaa172;
LAB_0cbaa208:
    uVar27 = param_2[7] + uVar27;
    *(uint *)(iVar11 + 0xdc) = uVar27;
    if (uVar27 < param_2[7]) {
      uVar3 = 0;
      goto LAB_0cba9b80;
    }
LAB_0cbaa21a:
    uVar25 = param_2[8] + uVar25;
    *(uint *)(iVar11 + 0xe0) = uVar25;
    if (param_2[8] <= uVar25) goto LAB_0cba9b9e;
    uVar3 = 0;
LAB_0cba9b98:
    *(uint *)(iVar11 + 0xe0) = uVar3 + uVar25;
  }
  else {
    if (uVar3 < param_2[1]) {
      iVar18 = 0;
LAB_0cba9aee:
      *(uint *)(iVar11 + 0xc4) = iVar18 + uVar3;
      uVar14 = uVar14 + param_2[2];
      *(uint *)(iVar11 + 200) = uVar14;
      if (param_2[2] <= uVar14) goto LAB_0cbaa10e;
      uVar3 = 1;
    }
    else {
      uVar14 = uVar14 + param_2[2];
      *(uint *)(iVar11 + 200) = uVar14;
      if (param_2[2] <= uVar14) {
LAB_0cbaa1be:
        uVar24 = uVar24 + param_2[3];
        *(uint *)(iVar11 + 0xcc) = uVar24;
        if (param_2[3] <= uVar24) goto LAB_0cbaa1d0;
        uVar3 = 0;
        goto LAB_0cba9b1e;
      }
      uVar3 = 0;
    }
LAB_0cba9b06:
    *(uint *)(iVar11 + 200) = uVar14 + uVar3;
    uVar24 = uVar24 + param_2[3];
    *(uint *)(iVar11 + 0xcc) = uVar24;
    if (param_2[3] <= uVar24) {
LAB_0cbaa128:
      iVar18 = uVar24 + 1;
      *(int *)(iVar11 + 0xcc) = iVar18;
      uVar17 = param_2[4] + uVar17;
      *(uint *)(iVar11 + 0xd0) = uVar17;
      if (uVar17 < param_2[4]) {
        uVar3 = (uint)(iVar18 == 0);
        goto LAB_0cba9b38;
      }
      if (iVar18 == 0) goto LAB_0cbaa142;
LAB_0cbaa1e4:
      uVar23 = param_2[5] + uVar23;
      *(uint *)(iVar11 + 0xd4) = uVar23;
      if (param_2[5] <= uVar23) goto LAB_0cbaa1f6;
      uVar3 = 0;
      goto LAB_0cba9b50;
    }
    uVar3 = 1;
LAB_0cba9b1e:
    *(uint *)(iVar11 + 0xcc) = uVar3 + uVar24;
    uVar17 = uVar17 + param_2[4];
    *(uint *)(iVar11 + 0xd0) = uVar17;
    if (uVar17 < param_2[4]) {
      uVar3 = 1;
      goto LAB_0cba9b38;
    }
LAB_0cbaa142:
    iVar18 = uVar17 + 1;
    *(int *)(iVar11 + 0xd0) = iVar18;
    uVar23 = param_2[5] + uVar23;
    *(uint *)(iVar11 + 0xd4) = uVar23;
    if (uVar23 < param_2[5]) {
      uVar3 = (uint)(iVar18 == 0);
      goto LAB_0cba9b50;
    }
    if (iVar18 == 0) goto LAB_0cbaa15a;
LAB_0cbaa1f6:
    uVar21 = param_2[6] + uVar21;
    *(uint *)(iVar11 + 0xd8) = uVar21;
    if (param_2[6] <= uVar21) goto LAB_0cbaa208;
    uVar3 = 0;
LAB_0cba9b68:
    *(uint *)(iVar11 + 0xd8) = uVar21 + uVar3;
    uVar27 = param_2[7] + uVar27;
    *(uint *)(iVar11 + 0xdc) = uVar27;
    if (uVar27 < param_2[7]) {
      uVar3 = 1;
LAB_0cba9b80:
      *(uint *)(iVar11 + 0xdc) = uVar27 + uVar3;
      uVar25 = param_2[8] + uVar25;
      *(uint *)(iVar11 + 0xe0) = uVar25;
      if (uVar25 < param_2[8]) {
        uVar3 = 1;
        goto LAB_0cba9b98;
      }
LAB_0cbaa1a4:
      *(uint *)(iVar11 + 0xe0) = uVar25 + 1;
    }
    else {
LAB_0cbaa18a:
      iVar18 = uVar27 + 1;
      *(int *)(iVar11 + 0xdc) = iVar18;
      uVar25 = param_2[8] + uVar25;
      *(uint *)(iVar11 + 0xe0) = uVar25;
      if (uVar25 < param_2[8]) {
        uVar3 = (uint)(iVar18 == 0);
        goto LAB_0cba9b98;
      }
      if (iVar18 == 0) goto LAB_0cbaa1a4;
    }
  }
LAB_0cba9b9e:
  if (((uVar19 == 0) && (*(int *)(iVar11 + 0xdc) == 0)) &&
     (((*(int *)(iVar11 + 0xd8) == 0 &&
       (((*(int *)(iVar11 + 0xd4) == 0 && (*(int *)(iVar11 + 0xd0) == 0)) &&
        (*(int *)(iVar11 + 0xcc) == 0)))) &&
      ((*(int *)(iVar11 + 200) == 0 && (*(int *)(iVar11 + 0xc4) == 0)))))) {
    return;
  }
  iVar18 = *(int *)(iVar11 + 0xe0);
  if (iVar18 == 0) {
    iVar10 = 8;
    piVar1 = (int *)(iVar11 + 0xdc);
    do {
      piVar12 = piVar1;
      iVar18 = *piVar12;
      iVar10 = iVar10 + -1;
      piVar1 = piVar12 + -1;
    } while (iVar18 == 0);
    iVar10 = iVar10 * 0x20 + -2;
    if (-1 < iVar18) goto LAB_0cba9cca;
    iVar11 = 0x20;
  }
  else {
    if (iVar18 < 0) {
      uVar3 = 8;
      uStack_2c = 0x11e;
      goto LAB_0cba9cec;
    }
    iVar10 = 0xfe;
    piVar12 = (int *)(iVar11 + 0xe0);
LAB_0cba9cca:
    iVar11 = 0x20;
    do {
      iVar18 = iVar18 << 1;
      iVar11 = iVar11 + -1;
    } while (-1 < iVar18);
    *piVar12 = iVar18;
  }
  uStack_2c = iVar10 + iVar11;
  uVar3 = uStack_2c >> 5;
  if (0x1ff < uStack_2c) {
    return;
  }
  if (uStack_2c == 0) {
    return;
  }
LAB_0cba9cec:
  uVar14 = 1 << (uStack_2c & 0x1f);
  do {
    FUN_0cba2748(param_1,param_1);
    iVar11 = iRam2014fb28;
    uVar25 = *(uint *)(iRam2014fb28 + 0xc4);
    uVar28 = *(uint *)(iRam2014fb28 + 200);
    uVar19 = *(uint *)(iRam2014fb28 + 0xcc);
    uVar21 = *(uint *)(iRam2014fb28 + 0xd0);
    uVar17 = *(uint *)(iRam2014fb28 + 0xd4);
    uVar27 = *(uint *)(iRam2014fb28 + 0xd8);
    uVar23 = *(uint *)(iRam2014fb28 + 0xdc);
    iVar18 = *(int *)(iRam2014fb28 + 0xe0);
    uVar24 = *(uint *)(iRam2014fb28 + 0xc0);
    uVar15 = *(uint *)(iRam2014fb28 + uVar3 * 4 + 0xc0);
    *(uint *)(iRam2014fb28 + 0xd0) = uVar21 << 1 | uVar19 >> 0x1f;
    *(uint *)(iVar11 + 0xd4) = uVar17 << 1 | uVar21 >> 0x1f;
    *(uint *)(iVar11 + 0xc0) = uVar24 << 1;
    *(uint *)(iVar11 + 0xc4) = uVar25 << 1 | uVar24 >> 0x1f;
    *(uint *)(iVar11 + 200) = uVar28 << 1 | uVar25 >> 0x1f;
    *(uint *)(iVar11 + 0xcc) = uVar19 << 1 | uVar28 >> 0x1f;
    *(uint *)(iVar11 + 0xd8) = uVar27 << 1 | uVar17 >> 0x1f;
    *(uint *)(iVar11 + 0xdc) = uVar23 << 1 | uVar27 >> 0x1f;
    *(uint *)(iVar11 + 0xe0) = uVar23 >> 0x1f | iVar18 << 1;
    uVar23 = *param_2;
    uVar21 = param_2[1];
    uVar27 = param_2[2];
    uVar25 = param_2[3];
    uVar17 = param_2[4];
    uVar19 = param_2[5];
    uVar24 = param_2[uVar3];
    *param_2 = uVar23 << 1;
    param_2[1] = uVar23 >> 0x1f | uVar21 << 1;
    param_2[2] = uVar21 >> 0x1f | uVar27 << 1;
    param_2[3] = uVar27 >> 0x1f | uVar25 << 1;
    param_2[4] = uVar17 << 1 | uVar25 >> 0x1f;
    param_2[5] = uVar19 << 1 | uVar17 >> 0x1f;
    uVar23 = param_2[6];
    uVar17 = param_2[7];
    uVar24 = uVar24 & uVar14;
    param_2[6] = uVar23 << 1 | uVar19 >> 0x1f;
    uVar15 = uVar15 & uVar14;
    param_2[7] = uVar17 << 1 | uVar23 >> 0x1f;
    param_2[8] = uVar17 >> 0x1f | param_2[8] << 1;
    iVar11 = iRam2014fb24;
    if (uVar15 == 0) {
      if (uVar24 != 0) {
        puVar22 = (undefined4 *)(iRam2014fb24 + 0x240);
        iVar18 = iRam2014fb24 + 0x180;
        puVar7 = puVar22;
        puVar8 = param_3;
        do {
          uVar16 = *puVar8;
          uVar13 = puVar8[1];
          uVar5 = puVar8[2];
          uVar2 = puVar8[3];
          puVar8 = puVar8 + 4;
          *puVar7 = uVar16;
          puVar7[1] = uVar13;
          puVar7[2] = uVar5;
          puVar7[3] = uVar2;
          puVar7 = puVar7 + 4;
        } while (puVar8 != puVar4);
        puVar8 = (undefined4 *)(iVar11 + 0x280);
        puVar7 = puVar4;
        do {
          uVar16 = *puVar7;
          uVar13 = puVar7[1];
          uVar5 = puVar7[2];
          uVar2 = puVar7[3];
          puVar7 = puVar7 + 4;
          *puVar8 = uVar16;
          puVar8[1] = uVar13;
          puVar8[2] = uVar5;
          puVar8[3] = uVar2;
          puVar8 = puVar8 + 4;
        } while (puVar7 != param_3 + 0x20);
        puVar8 = (undefined4 *)(iVar11 + 0x2c0);
        puVar7 = param_3 + 0x20;
        do {
          uVar16 = *puVar7;
          uVar13 = puVar7[1];
          uVar5 = puVar7[2];
          uVar2 = puVar7[3];
          puVar7 = puVar7 + 4;
          *puVar8 = uVar16;
          puVar8[1] = uVar13;
          puVar8[2] = uVar5;
          puVar8[3] = uVar2;
          iVar10 = iRam2014fb28;
          puVar8 = puVar8 + 4;
        } while (puVar7 != param_3 + 0x30);
        iVar26 = 1;
        *(undefined4 *)(iRam2014fb28 + 0x544) = 0xffffffff;
        *(undefined4 *)(iVar10 + 0x540) = 0xffffffff;
        *(undefined4 *)(iVar10 + 0x548) = 0xffffffff;
        *(undefined4 *)(iVar10 + 0x54c) = 0;
        *(undefined4 *)(iVar10 + 0x550) = 0;
        *(undefined4 *)(iVar10 + 0x554) = 0;
        *(undefined4 *)(iVar10 + 0x558) = 1;
        *(undefined4 *)(iVar10 + 0x55c) = 0xffffffff;
        *(undefined4 *)(iVar10 + 0x560) = 0;
        uVar24 = *(uint *)(iVar11 + 0x284);
        *(uint *)(iVar11 + 0x280) = ~*(uint *)(iVar11 + 0x280);
        uVar17 = *(uint *)(iVar10 + 0x544);
        iVar20 = 0;
        if (uVar24 < uVar17) {
          *(uint *)(iVar11 + 0x284) = uVar17 - uVar24;
          uVar17 = *(uint *)(iVar10 + 0x548);
          uVar23 = *(uint *)(iVar11 + 0x288);
          bVar29 = uVar23 == uVar17;
          if (uVar23 < uVar17) goto LAB_0cba9f10;
LAB_0cbaa05c:
          if (!bVar29) {
LAB_0cbaa060:
            *(uint *)(iVar11 + 0x288) = uVar17 - uVar23;
            uVar17 = *(uint *)(iVar10 + 0x54c);
            uVar24 = *(uint *)(iVar11 + 0x28c);
            if (uVar24 < uVar17) {
              uVar24 = uVar24 + 1;
              goto LAB_0cbaa078;
            }
            if (uVar24 != uVar17) {
              uVar24 = uVar24 + 1;
              goto LAB_0cba9f2a;
            }
LAB_0cbaa36c:
            iVar26 = 1;
            uVar2 = 0xffffffff;
            goto LAB_0cbaa310;
          }
          iVar26 = 0;
          uVar2 = 0;
LAB_0cbaa29a:
          *(undefined4 *)(iVar11 + 0x288) = uVar2;
          uVar17 = *(uint *)(iVar10 + 0x54c);
          uVar24 = *(uint *)(iVar11 + 0x28c);
          if (uVar17 <= uVar24) {
            if (uVar17 == uVar24) {
              if (iVar26 != 0) goto LAB_0cbaa36c;
              goto LAB_0cbaa30c;
            }
            uVar24 = uVar24 + iVar26;
            goto LAB_0cba9f2a;
          }
          uVar24 = uVar24 + iVar26;
LAB_0cbaa078:
          *(uint *)(iVar11 + 0x28c) = uVar17 - uVar24;
          uVar17 = *(uint *)(iVar10 + 0x550);
          uVar24 = *(uint *)(iVar11 + 0x290);
          if (uVar24 < uVar17) {
LAB_0cba9f40:
            *(uint *)(iVar11 + 0x290) = uVar17 - uVar24;
            uVar17 = *(uint *)(iVar10 + 0x554);
            uVar24 = *(uint *)(iVar11 + 0x294);
            if (uVar17 <= uVar24) {
              if (uVar17 == uVar24) goto LAB_0cbaa2d2;
              goto LAB_0cba9f58;
            }
          }
          else {
            if (uVar24 == uVar17) goto LAB_0cbaa2b4;
LAB_0cbaa090:
            *(uint *)(iVar11 + 0x290) = uVar17 - uVar24;
            uVar17 = *(uint *)(iVar10 + 0x554);
            uVar24 = *(uint *)(iVar11 + 0x294);
            if (uVar17 <= uVar24) {
              if (uVar24 != uVar17) {
                uVar24 = uVar24 + 1;
                goto LAB_0cba9f58;
              }
              goto LAB_0cbaa384;
            }
            uVar24 = uVar24 + 1;
          }
LAB_0cbaa0a6:
          *(uint *)(iVar11 + 0x294) = uVar17 - uVar24;
          uVar17 = *(uint *)(iVar10 + 0x558);
          uVar24 = *(uint *)(iVar11 + 0x298);
          if (uVar24 < uVar17) {
LAB_0cba9f6e:
            *(uint *)(iVar11 + 0x298) = uVar17 - uVar24;
            uVar17 = *(uint *)(iVar10 + 0x55c);
            uVar24 = *(uint *)(iVar11 + 0x29c);
            if (uVar17 <= uVar24) {
              if (uVar24 == uVar17) goto LAB_0cbaa332;
              goto LAB_0cba9f86;
            }
          }
          else {
            if (uVar17 == uVar24) goto LAB_0cbaa2f0;
LAB_0cbaa0be:
            *(uint *)(iVar11 + 0x298) = uVar17 - uVar24;
            uVar17 = *(uint *)(iVar10 + 0x55c);
            uVar24 = *(uint *)(iVar11 + 0x29c);
            if (uVar17 <= uVar24) {
              if (uVar24 != uVar17) {
                uVar24 = uVar24 + 1;
                goto LAB_0cba9f86;
              }
              goto LAB_0cbaa38c;
            }
            uVar24 = uVar24 + 1;
          }
LAB_0cbaa0d4:
          *(uint *)(iVar11 + 0x29c) = uVar17 - uVar24;
          uVar17 = *(uint *)(iVar10 + 0x560);
          uVar24 = *(uint *)(iVar11 + 0x2a0);
          if ((uVar24 < uVar17) || (uVar24 != uVar17)) {
LAB_0cba9f9e:
            iVar20 = uVar17 - uVar24;
          }
        }
        else {
          uVar23 = *(uint *)(iVar11 + 0x288);
          if (uVar17 == uVar24) {
            *(undefined4 *)(iVar11 + 0x284) = 0;
            uVar17 = *(uint *)(iVar10 + 0x548);
            bVar29 = uVar23 == uVar17;
            if (uVar17 <= uVar23) goto LAB_0cbaa05c;
          }
          else {
            *(uint *)(iVar11 + 0x284) = uVar17 - uVar24;
            uVar17 = *(uint *)(iVar10 + 0x548);
            if (uVar17 <= uVar23) {
              if (uVar23 != uVar17) {
                uVar23 = uVar23 + 1;
                goto LAB_0cbaa060;
              }
              uVar2 = 0xffffffff;
              goto LAB_0cbaa29a;
            }
            uVar23 = uVar23 + 1;
          }
LAB_0cba9f10:
          *(uint *)(iVar11 + 0x288) = uVar17 - uVar23;
          uVar17 = *(uint *)(iVar10 + 0x54c);
          uVar24 = *(uint *)(iVar11 + 0x28c);
          if (uVar24 < uVar17) goto LAB_0cbaa078;
          if (uVar24 == uVar17) {
LAB_0cbaa30c:
            iVar26 = 0;
            uVar2 = 0;
LAB_0cbaa310:
            *(undefined4 *)(iVar11 + 0x28c) = uVar2;
            uVar17 = *(uint *)(iVar10 + 0x550);
            uVar24 = *(uint *)(iVar11 + 0x290);
            if (uVar24 < uVar17) {
              uVar24 = uVar24 + iVar26;
              goto LAB_0cba9f40;
            }
            if (uVar17 != uVar24) {
              uVar24 = uVar24 + iVar26;
              goto LAB_0cbaa090;
            }
            if (iVar26 != 0) goto LAB_0cbaa374;
LAB_0cbaa2b4:
            iVar26 = 0;
            uVar2 = 0;
          }
          else {
LAB_0cba9f2a:
            *(uint *)(iVar11 + 0x28c) = uVar17 - uVar24;
            uVar17 = *(uint *)(iVar10 + 0x550);
            uVar24 = *(uint *)(iVar11 + 0x290);
            if (uVar24 < uVar17) {
              uVar24 = uVar24 + 1;
              goto LAB_0cba9f40;
            }
            if (uVar24 != uVar17) {
              uVar24 = uVar24 + 1;
              goto LAB_0cbaa090;
            }
LAB_0cbaa374:
            iVar26 = 1;
            uVar2 = 0xffffffff;
          }
          *(undefined4 *)(iVar11 + 0x290) = uVar2;
          uVar17 = *(uint *)(iVar10 + 0x554);
          uVar24 = *(uint *)(iVar11 + 0x294);
          if (uVar24 < uVar17) {
            uVar24 = iVar26 + uVar24;
            goto LAB_0cbaa0a6;
          }
          if (uVar17 == uVar24) {
            if (iVar26 == 0) {
LAB_0cbaa2d2:
              iVar26 = 0;
              uVar2 = 0;
            }
            else {
LAB_0cbaa384:
              iVar26 = 1;
              uVar2 = 0xffffffff;
            }
            *(undefined4 *)(iVar11 + 0x294) = uVar2;
            uVar17 = *(uint *)(iVar10 + 0x558);
            uVar24 = *(uint *)(iVar11 + 0x298);
            if (uVar24 < uVar17) {
              uVar24 = uVar24 + iVar26;
              goto LAB_0cba9f6e;
            }
            if (uVar17 != uVar24) {
              uVar24 = uVar24 + iVar26;
              goto LAB_0cbaa0be;
            }
            if (iVar26 != 0) goto LAB_0cbaa37c;
LAB_0cbaa2f0:
            iVar26 = 0;
            uVar2 = 0;
          }
          else {
            uVar24 = iVar26 + uVar24;
LAB_0cba9f58:
            *(uint *)(iVar11 + 0x294) = uVar17 - uVar24;
            uVar17 = *(uint *)(iVar10 + 0x558);
            uVar24 = *(uint *)(iVar11 + 0x298);
            if (uVar24 < uVar17) {
              uVar24 = uVar24 + 1;
              goto LAB_0cba9f6e;
            }
            if (uVar17 != uVar24) {
              uVar24 = uVar24 + 1;
              goto LAB_0cbaa0be;
            }
LAB_0cbaa37c:
            iVar26 = 1;
            uVar2 = 0xffffffff;
          }
          *(undefined4 *)(iVar11 + 0x298) = uVar2;
          uVar17 = *(uint *)(iVar10 + 0x55c);
          uVar24 = *(uint *)(iVar11 + 0x29c);
          if (uVar24 <= uVar17 && uVar17 != uVar24) {
            uVar24 = uVar24 + iVar26;
            goto LAB_0cbaa0d4;
          }
          if (uVar17 == uVar24) {
            if (iVar26 == 0) {
LAB_0cbaa332:
              iVar26 = 0;
            }
            else {
LAB_0cbaa38c:
              iVar26 = 1;
              iVar20 = -1;
            }
            *(int *)(iVar11 + 0x29c) = iVar20;
            uVar17 = *(uint *)(iVar10 + 0x560);
            uVar24 = *(uint *)(iVar11 + 0x2a0);
            if (uVar24 < uVar17) {
              uVar24 = uVar24 + iVar26;
            }
            else {
              if (uVar17 == uVar24) goto LAB_0cba9fa0;
              uVar24 = uVar24 + iVar26;
            }
            goto LAB_0cba9f9e;
          }
          uVar24 = uVar24 + iVar26;
LAB_0cba9f86:
          *(uint *)(iVar11 + 0x29c) = uVar17 - uVar24;
          uVar17 = *(uint *)(iVar10 + 0x560);
          uVar24 = *(uint *)(iVar11 + 0x2a0);
          if ((uVar24 < uVar17) || (uVar24 != uVar17)) {
            uVar24 = uVar24 + 1;
            goto LAB_0cba9f9e;
          }
          iVar20 = -1;
        }
LAB_0cba9fa0:
        *(int *)(iVar11 + 0x2a0) = iVar20;
        FUN_0cba5f0c(iVar18,param_1,puVar22);
        goto LAB_0cba9fae;
      }
    }
    else {
      if (uVar24 == 0) {
        FUN_0cba5f0c(iRam2014fb24 + 0x180,param_1,param_3);
      }
      else if (uVar15 == uVar24) goto LAB_0cba9d24;
LAB_0cba9fae:
      puVar22 = (undefined4 *)(iRam2014fb24 + 0x180);
      puVar8 = (undefined4 *)(iRam2014fb24 + 0x1c0);
      puVar7 = param_1;
      do {
        uVar16 = *puVar22;
        uVar13 = puVar22[1];
        uVar5 = puVar22[2];
        uVar2 = puVar22[3];
        puVar22 = puVar22 + 4;
        *puVar7 = uVar16;
        puVar7[1] = uVar13;
        puVar7[2] = uVar5;
        puVar7[3] = uVar2;
        iVar11 = iRam2014fb24;
        puVar7 = puVar7 + 4;
      } while (puVar22 != puVar8);
      puVar8 = (undefined4 *)(iRam2014fb24 + 0x1c0);
      puVar22 = (undefined4 *)(iRam2014fb24 + 0x200);
      puVar7 = param_1 + 0x10;
      do {
        uVar16 = *puVar8;
        uVar13 = puVar8[1];
        uVar5 = puVar8[2];
        uVar2 = puVar8[3];
        puVar8 = puVar8 + 4;
        *puVar7 = uVar16;
        puVar7[1] = uVar13;
        puVar7[2] = uVar5;
        puVar7[3] = uVar2;
        puVar7 = puVar7 + 4;
      } while (puVar8 != puVar22);
      puVar7 = param_1 + 0x20;
      do {
        uVar16 = *puVar8;
        uVar13 = puVar8[1];
        uVar5 = puVar8[2];
        uVar2 = puVar8[3];
        puVar8 = puVar8 + 4;
        *puVar7 = uVar16;
        puVar7[1] = uVar13;
        puVar7[2] = uVar5;
        puVar7[3] = uVar2;
        puVar7 = puVar7 + 4;
      } while (puVar8 != (undefined4 *)(iVar11 + 0x240));
    }
LAB_0cba9d24:
    uStack_2c = uStack_2c - 1;
    if (uStack_2c == 0) {
      return;
    }
  } while( true );
}


