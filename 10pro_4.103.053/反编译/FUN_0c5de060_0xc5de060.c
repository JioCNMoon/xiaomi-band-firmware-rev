// FUN_0c5de060 @ 0xc5de060  (thumb)

void FUN_0c5de060(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  uint uVar21;
  uint uVar22;
  bool bVar23;
  undefined4 uVar24;
  undefined8 uVar25;
  uint uStack_68;
  uint *puStack_5c;
  uint uStack_58;
  uint uStack_50;
  uint *puStack_44;
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  
  puStack_5c = *(uint **)(param_1 + 0x70);
  if (puStack_5c == (uint *)0x0) goto LAB_0c5de120;
  uVar1 = *(uint *)(param_1 + 0x74);
  uVar3 = *(uint *)(param_1 + 0x78);
  iVar9 = *(int *)(param_1 + 0x7c);
  uVar11 = uVar3 + 1;
  if (uVar3 < iVar9 + uVar1) {
    bVar23 = uVar11 - iVar9 == uVar1;
LAB_0c5de092:
    uVar3 = (uint)bVar23 | (uint)*(byte *)(param_1 + 0x104) << 1;
    if (uVar3 == 2) {
      *(bool *)(param_1 + 0x104) = bVar23;
      FUN_0ca4ef40(4,0,0x2cc342cc,*(undefined4 *)(param_1 + 0x110),0,
                   *(undefined4 *)(param_1 + 0x100));
      goto LAB_0c5de688;
    }
    if (uVar3 == 3) {
LAB_0c5de6ce:
      *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) + 1;
    }
    else if (uVar3 == 1) goto LAB_0c5de66c;
    *(bool *)(param_1 + 0x104) = bVar23;
    *(uint *)(param_1 + 0x78) = uVar11;
    puVar15 = puStack_5c + (uVar11 - uVar1 * (uVar11 / uVar1)) * 10;
LAB_0c5de6ac:
    uVar1 = param_2[1];
    uVar3 = param_2[2];
    uVar11 = param_2[3];
    *puVar15 = *param_2;
    puVar15[1] = uVar1;
    puVar15[2] = uVar3;
    puVar15[3] = uVar11;
    uVar1 = param_2[5];
    uVar3 = param_2[6];
    uVar11 = param_2[7];
    puVar15[4] = param_2[4];
    puVar15[5] = uVar1;
    puVar15[6] = uVar3;
    puVar15[7] = uVar11;
    uVar1 = param_2[9];
    puVar15[8] = param_2[8];
    puVar15[9] = uVar1;
    puStack_5c = *(uint **)(param_1 + 0x70);
  }
  else {
    if (uVar3 == 0xffffffff) {
      bVar23 = uVar1 + iVar9 == 0;
      goto LAB_0c5de092;
    }
    *(uint *)(param_1 + 0x7c) = uVar11 - uVar1;
    bVar23 = true;
    if (((uint)*(byte *)(param_1 + 0x104) << 1 | 1) == 3) goto LAB_0c5de6ce;
LAB_0c5de66c:
    *(bool *)(param_1 + 0x104) = bVar23;
    *(undefined4 *)(param_1 + 0x100) = 1;
    FUN_0ca4ef40(4,0,0x2cc35168,*(undefined4 *)(param_1 + 0x110),0);
LAB_0c5de688:
    uVar1 = *(int *)(param_1 + 0x78) + 1;
    puStack_5c = *(uint **)(param_1 + 0x70);
    *(uint *)(param_1 + 0x78) = uVar1;
    puVar15 = puStack_5c +
              (uVar1 - *(uint *)(param_1 + 0x74) * (uVar1 / *(uint *)(param_1 + 0x74))) * 10;
    if (puVar15 != (uint *)0x0) goto LAB_0c5de6ac;
  }
  *(int *)(param_1 + 0xc4) = *(int *)(param_1 + 0xc4) + 1;
LAB_0c5de120:
  if (puStack_5c != (uint *)0x0) {
    uVar1 = *(uint *)(param_1 + 0x78);
    iVar9 = *(int *)(param_1 + 0x7c);
    if (((uint)(iVar9 + *(int *)(param_1 + 0x74)) <= uVar1) && (uVar1 != 0xffffffff)) {
      iVar9 = (uVar1 + 1) - *(int *)(param_1 + 0x74);
      *(int *)(param_1 + 0x7c) = iVar9;
    }
    if (uVar1 - iVar9 == -1) {
      return;
    }
  }
  puStack_44 = *(uint **)(param_1 + 0x84);
  if (puStack_44 != (uint *)0x0) {
    uVar1 = *(uint *)(param_1 + 0x8c);
    iVar9 = *(int *)(param_1 + 0x90);
    if (((uint)(iVar9 + *(int *)(param_1 + 0x88)) <= uVar1) && (uVar1 != 0xffffffff)) {
      iVar9 = (uVar1 + 1) - *(int *)(param_1 + 0x88);
      *(int *)(param_1 + 0x90) = iVar9;
    }
    if (uVar1 - iVar9 == -1) {
      return;
    }
  }
  uVar3 = *(uint *)(param_1 + 0x74);
  uVar1 = *(uint *)(param_1 + 0x7c);
  uVar11 = *(uint *)(param_1 + 0x78);
  uStack_58 = uVar1 + uVar3;
  if ((uStack_58 <= uVar11) && (uVar11 != 0xffffffff)) {
    uStack_58 = uVar11 + 1;
    uVar1 = uStack_58 - uVar3;
    *(uint *)(param_1 + 0x7c) = uVar1;
  }
  iVar9 = uVar11 - uVar1;
  puVar15 = puStack_5c;
  if (iVar9 != -1) {
    puVar15 = puStack_5c + (uVar1 - uVar3 * (uVar1 / uVar3)) * 10;
  }
  if (puStack_44 != (uint *)0x0) {
    uVar17 = *(uint *)(param_1 + 0x88);
    uVar22 = *(uint *)(param_1 + 0x8c);
    uVar10 = uVar22 + 1;
    uVar12 = *(uint *)(param_1 + 0x90);
    uVar4 = uVar10 - uVar17;
    uVar5 = uVar17 - 1;
    if (uVar22 == 0xffffffff) {
      uVar16 = 0;
      do {
        if (uVar12 == 0) {
LAB_0c5de328:
          if (1 < (int)uVar16) {
            *(uint *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + (uVar16 - 1);
          }
          return;
        }
        if ((uVar16 == 0) && (*(char *)(param_1 + 0xf0) != '\0')) {
          uVar16 = *(byte *)(param_1 + 0xf1) ^ 1;
        }
        iVar13 = uVar12 - uVar17 * (uVar12 / uVar17);
        uVar6 = *puVar15;
        puVar14 = puStack_44 + iVar13 * 8;
        uVar2 = puVar15[1];
        if (uVar2 < puVar14[1] || puVar14[1] - uVar2 < (uint)(uVar6 <= puStack_44[iVar13 * 8]))
        goto LAB_0c5de54a;
        uVar12 = puVar14[1];
        uVar10 = puVar14[2];
        uVar21 = puVar14[3];
        *(uint *)(param_1 + 0xd0) = *puVar14;
        *(uint *)(param_1 + 0xd4) = uVar12;
        *(uint *)(param_1 + 0xd8) = uVar10;
        *(uint *)(param_1 + 0xdc) = uVar21;
        uVar12 = puVar14[5];
        uVar10 = puVar14[6];
        uVar21 = puVar14[7];
        *(uint *)(param_1 + 0xe0) = puVar14[4];
        *(uint *)(param_1 + 0xe4) = uVar12;
        *(uint *)(param_1 + 0xe8) = uVar10;
        *(uint *)(param_1 + 0xec) = uVar21;
        *(undefined2 *)(param_1 + 0xf0) = 1;
        uVar12 = *(int *)(param_1 + 0x90) + 1;
        uVar16 = uVar16 + 1;
        *(uint *)(param_1 + 0x90) = uVar12;
      } while( true );
    }
    uVar16 = 0;
    while( true ) {
      uVar21 = uVar17 + uVar12;
      if (uVar22 < uVar21) {
        uVar18 = uVar22 - uVar12;
      }
      else {
        *(uint *)(param_1 + 0x90) = uVar4;
        uVar21 = uVar10;
        uVar12 = uVar4;
        uVar18 = uVar5;
      }
      if (uVar18 == 0xffffffff) goto LAB_0c5de328;
      if ((uVar16 == 0) && (*(char *)(param_1 + 0xf0) != '\0')) {
        uVar16 = *(byte *)(param_1 + 0xf1) ^ 1;
      }
      if ((uVar22 < uVar21) ||
         (*(uint *)(param_1 + 0x90) = uVar4, uVar12 = uVar4, puVar14 = puStack_44, uVar18 = uVar5,
         uVar21 = uVar10, uVar5 != 0xffffffff)) {
        puVar14 = puStack_44 + (uVar12 - uVar17 * (uVar12 / uVar17)) * 8;
      }
      uVar6 = *puVar15;
      uVar2 = puVar15[1];
      if (uVar2 < puVar14[1] || puVar14[1] - uVar2 < (uint)(uVar6 <= *puVar14)) break;
      uVar12 = puVar14[1];
      uVar2 = puVar14[2];
      uVar6 = puVar14[3];
      *(uint *)(param_1 + 0xd0) = *puVar14;
      *(uint *)(param_1 + 0xd4) = uVar12;
      *(uint *)(param_1 + 0xd8) = uVar2;
      *(uint *)(param_1 + 0xdc) = uVar6;
      uVar12 = puVar14[5];
      uVar2 = puVar14[6];
      uVar6 = puVar14[7];
      *(uint *)(param_1 + 0xe0) = puVar14[4];
      *(uint *)(param_1 + 0xe4) = uVar12;
      *(uint *)(param_1 + 0xe8) = uVar2;
      *(uint *)(param_1 + 0xec) = uVar6;
      *(undefined2 *)(param_1 + 0xf0) = 1;
      if (uVar22 < uVar21) {
        uVar12 = *(uint *)(param_1 + 0x90);
      }
      else {
        *(uint *)(param_1 + 0x90) = uVar4;
        uVar12 = uVar4;
        uVar18 = uVar5;
      }
      if (uVar18 != 0xffffffff) {
        uVar12 = uVar12 + 1;
        *(uint *)(param_1 + 0x90) = uVar12;
      }
      uVar16 = uVar16 + 1;
    }
    if (1 < (int)uVar16) {
      *(uint *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + (uVar16 - 1);
      if (uVar22 < uVar21) {
        uVar6 = *puVar15;
        uVar2 = puVar15[1];
LAB_0c5de374:
        uVar12 = *(uint *)(param_1 + 0x90);
        uStack_50 = uVar22 - *(uint *)(param_1 + 0x90);
        goto LAB_0c5de37e;
      }
      if (uVar22 != 0xffffffff) goto LAB_0c5de5ee;
      uVar12 = *(uint *)(param_1 + 0x90);
      uVar6 = *puVar15;
      uVar2 = puVar15[1];
      goto LAB_0c5de566;
    }
    if (uVar22 < uVar21) goto LAB_0c5de374;
LAB_0c5de5ee:
    *(uint *)(param_1 + 0x90) = uVar4;
    uVar6 = *puVar15;
    uVar2 = puVar15[1];
    uVar12 = uVar4;
    uStack_50 = uVar5;
    goto LAB_0c5de37e;
  }
  goto LAB_0c5de3fe;
LAB_0c5de54a:
  if (1 < (int)uVar16) {
    *(uint *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + (uVar16 - 1);
    uVar6 = *puVar15;
    uVar2 = puVar15[1];
  }
LAB_0c5de566:
  uStack_50 = ~uVar12;
LAB_0c5de37e:
  if (uStack_50 != 0xffffffff) {
    puStack_44 = puStack_44 + (uVar12 - uVar17 * (uVar12 / uVar17)) * 8;
  }
  uVar21 = *puStack_44;
  uVar10 = puStack_44[1];
  if (uVar2 < uVar10 || uVar10 - uVar2 < (uint)(uVar6 <= uVar21)) {
    if (uVar2 <= uVar10 && (uint)(uVar21 <= uVar6) <= uVar2 - uVar10) {
      uVar18 = uVar21 - uVar6;
      uStack_68 = (uVar10 - uVar2) - (uint)(uVar21 < uVar6);
      goto LAB_0c5de576;
    }
    if (*(char *)(param_1 + 0xf0) == '\0') goto LAB_0c5de3b6;
LAB_0c5de536:
    if (uVar16 != 0) {
      *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + 1;
    }
LAB_0c5de3b6:
    uVar10 = puStack_44[1];
    uVar16 = puStack_44[2];
    uVar21 = puStack_44[3];
    *(uint *)(param_1 + 0xd0) = *puStack_44;
    *(uint *)(param_1 + 0xd4) = uVar10;
    *(uint *)(param_1 + 0xd8) = uVar16;
    *(uint *)(param_1 + 0xdc) = uVar21;
    uVar10 = puStack_44[5];
    uVar16 = puStack_44[6];
    uVar21 = puStack_44[7];
    *(uint *)(param_1 + 0xe0) = puStack_44[4];
    *(uint *)(param_1 + 0xe4) = uVar10;
    *(uint *)(param_1 + 0xe8) = uVar16;
    *(uint *)(param_1 + 0xec) = uVar21;
    *(undefined2 *)(param_1 + 0xf0) = 1;
    if (uVar22 < uVar17 + uVar12) {
joined_r0x0c5de606:
      if (uStack_50 == 0xffffffff) goto LAB_0c5de3f8;
    }
    else {
      if (uVar22 != 0xffffffff) {
        *(uint *)(param_1 + 0x90) = uVar4;
        uVar12 = uVar4;
        uStack_50 = uVar5;
        goto joined_r0x0c5de606;
      }
      if (uVar12 == 0) goto LAB_0c5de3f8;
    }
    *(uint *)(param_1 + 0x90) = uVar12 + 1;
  }
  else {
    uVar18 = uVar6 - uVar21;
    uStack_68 = (uVar2 - uVar10) - (uint)(uVar6 < uVar21);
LAB_0c5de576:
    if (*(char *)(param_1 + 0xf0) == '\0') {
      if ((uint)(uVar18 < 0x13881) <= -uStack_68) goto LAB_0c5de0d4;
      goto LAB_0c5de3b6;
    }
    uVar10 = *(uint *)(param_1 + 0xd0);
    uVar21 = *(uint *)(param_1 + 0xd4);
    if (uVar21 <= uVar2 && (uint)(uVar6 <= uVar10) <= uVar21 - uVar2) {
      uVar8 = uVar6 - uVar10;
      uVar10 = (uVar2 - uVar21) - (uint)(uVar6 < uVar10);
LAB_0c5de596:
      if (uStack_68 < uVar10 || uVar10 - uStack_68 < (uint)(uVar18 <= uVar8)) {
        if (-uStack_68 < (uint)(uVar18 < 0x13881)) goto LAB_0c5de536;
      }
      else if (-uVar10 < (uint)(uVar8 < 0x13881)) goto LAB_0c5de5ac;
LAB_0c5de0d4:
      uVar12 = puVar15[1];
      uVar4 = puVar15[2];
      uVar5 = puVar15[3];
      *(uint *)(param_1 + 0x98) = *puVar15;
      *(uint *)(param_1 + 0x9c) = uVar12;
      *(uint *)(param_1 + 0xa0) = uVar4;
      *(uint *)(param_1 + 0xa4) = uVar5;
      uVar12 = puVar15[5];
      uVar4 = puVar15[6];
      uVar5 = puVar15[7];
      *(uint *)(param_1 + 0xa8) = puVar15[4];
      *(uint *)(param_1 + 0xac) = uVar12;
      *(uint *)(param_1 + 0xb0) = uVar4;
      *(uint *)(param_1 + 0xb4) = uVar5;
      uVar12 = puVar15[9];
      *(uint *)(param_1 + 0xb8) = puVar15[8];
      *(uint *)(param_1 + 0xbc) = uVar12;
      *(undefined2 *)(param_1 + 0xc0) = 1;
      if (uVar11 < uStack_58) {
        if (iVar9 == -1) goto LAB_0c5de116;
      }
      else {
        uVar12 = uVar1;
        if (uVar11 != 0xffffffff) {
          uVar1 = (uVar11 + 1) - uVar3;
          *(uint *)(param_1 + 0x7c) = uVar1;
          uVar12 = uVar3;
        }
        if (uVar12 == 0) goto LAB_0c5de116;
      }
      *(uint *)(param_1 + 0x7c) = uVar1 + 1;
LAB_0c5de116:
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
      goto LAB_0c5de120;
    }
    if (uVar2 <= uVar21 && (uint)(uVar10 <= uVar6) <= uVar2 - uVar21) {
      uVar8 = uVar10 - uVar6;
      uVar10 = (uVar21 - uVar2) - (uint)(uVar10 < uVar6);
      goto LAB_0c5de596;
    }
LAB_0c5de5ac:
    if ((uVar16 == 0) && (*(char *)(param_1 + 0xf1) != '\0')) {
      *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + 1;
    }
  }
LAB_0c5de3f8:
  *(undefined1 *)(param_1 + 0xf1) = 1;
LAB_0c5de3fe:
  uVar12 = puVar15[1];
  uVar4 = puVar15[2];
  uVar5 = puVar15[3];
  *(uint *)(param_1 + 0x98) = *puVar15;
  *(uint *)(param_1 + 0x9c) = uVar12;
  *(uint *)(param_1 + 0xa0) = uVar4;
  *(uint *)(param_1 + 0xa4) = uVar5;
  uVar12 = puVar15[5];
  uVar4 = puVar15[6];
  uVar5 = puVar15[7];
  *(uint *)(param_1 + 0xa8) = puVar15[4];
  *(uint *)(param_1 + 0xac) = uVar12;
  *(uint *)(param_1 + 0xb0) = uVar4;
  *(uint *)(param_1 + 0xb4) = uVar5;
  uVar12 = puVar15[9];
  *(uint *)(param_1 + 0xb8) = puVar15[8];
  *(uint *)(param_1 + 0xbc) = uVar12;
  *(undefined2 *)(param_1 + 0xc0) = 0x101;
  *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
  if (uVar11 < uStack_58) {
    if (iVar9 == -1) goto LAB_0c5de43c;
  }
  else {
    uVar12 = uVar1;
    if (uVar11 != 0xffffffff) {
      uVar1 = (uVar11 + 1) - uVar3;
      *(uint *)(param_1 + 0x7c) = uVar1;
      uVar12 = uVar3;
    }
    if (uVar12 == 0) goto LAB_0c5de43c;
  }
  *(uint *)(param_1 + 0x7c) = uVar1 + 1;
LAB_0c5de43c:
  uVar25 = FUN_0ca9dd58(*(undefined4 *)(param_1 + 0x98),*(undefined4 *)(param_1 + 0x9c),1000,0);
  uVar7 = (undefined4)((ulonglong)uVar25 >> 0x20);
  uVar24 = *(undefined4 *)(param_1 + 0xe0);
  uVar1 = *(uint *)(param_1 + 0xa4);
  uVar19 = *(undefined4 *)(param_1 + 0xd8);
  uVar20 = *(undefined4 *)(param_1 + 0xdc);
  iVar9 = FUN_0cb0375c((float)uVar1,uVar19,uVar20,uVar24,*(undefined4 *)(param_1 + 0x2c),uVar7,
                       (int)uVar25,uVar7);
  if (iVar9 != 2) {
    FUN_0ca4ef40(3,0,0x2cc3d78c,0x2cc3d780,iVar9);
  }
  uStack_40 = 0;
  iStack_3c = 0;
  iStack_38 = 0;
  uStack_34 = 0;
  FUN_0ca61a5c(1,&uStack_40);
  uVar3 = uStack_40 * 0x7d;
  iVar9 = iStack_3c +
          ((((iStack_3c << 5 | uStack_40 >> 0x1b) - iStack_3c) -
           (uint)(uStack_40 * 0x20 < uStack_40)) * 4 | uStack_40 * 0x1f >> 0x1e) +
          (uint)CARRY4(uStack_40 * 0x7c,uStack_40);
  uVar12 = uStack_40 * 1000;
  uVar11 = iStack_38 / 1000000;
  FUN_0ca9d35c(uVar24);
  FUN_0ca9d35c(uVar20);
  FUN_0ca9d35c(uVar19);
  FUN_0c5a24ac(param_1,0,0x2cc3d7a0,(int)uVar25,uVar12 + uVar11,
               (iVar9 * 8 | uVar3 >> 0x1d) + ((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar12,uVar11),
               uVar25,uVar1);
  puStack_5c = *(uint **)(param_1 + 0x70);
  goto LAB_0c5de120;
}


