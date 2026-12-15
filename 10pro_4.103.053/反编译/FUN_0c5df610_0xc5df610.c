// FUN_0c5df610 @ 0xc5df610  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c5df298) */
/* WARNING: Removing unreachable block (ram,0x0c5df2bc) */
/* WARNING: Removing unreachable block (ram,0x0c5df29e) */

void FUN_0c5df610(int param_1,int param_2,int param_3,uint *param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  char cVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint *puVar16;
  uint *puVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  uint uVar24;
  uint uVar25;
  bool bVar26;
  undefined4 uVar27;
  undefined8 uVar28;
  uint uStack_68;
  uint *puStack_5c;
  uint uStack_58;
  uint uStack_50;
  uint *puStack_44;
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  
  if (param_2 == 0x2cd80e50) {
    FUN_0ca4ef40(6,0,0x2cc3d970,0x2cc3d780);
    uVar2 = param_4[2];
    *(char *)(param_1 + 0x44) = (char)uVar2;
    if ((char)uVar2 == '\0') {
      if (1 < *(byte *)(param_1 + 0x46) - 1) {
        return;
      }
      FUN_0ca4ef40(6,0,0x2cc3d984,0x2cc3d780);
      FUN_0c5df1b8(param_1,0,0xb);
    }
  }
  if (1 < *(byte *)(param_1 + 0x46) - 1) {
    return;
  }
  if (param_2 != 0x2cd93e0c) {
    if (iRam2cdbc564 != param_2) {
      if (param_2 == 0x2ce0a790) {
        FUN_0ca4ef40(6,0,0x2cc3d55c,0x2cc3d780);
        if (((byte)param_4[2] == 2) || ((byte)param_4[2] - 3 < 2)) goto code_r0x0c5df1b8;
      }
      return;
    }
    if (*(int *)(param_1 + 0x2c) == 0) {
      return;
    }
    if (*(byte *)(param_1 + 0x46) != 2) {
      return;
    }
    if (param_3 != 0) {
      return;
    }
    puStack_5c = *(uint **)(param_1 + 0x70);
    if (puStack_5c == (uint *)0x0) goto LAB_0c5de120;
    uVar2 = *(uint *)(param_1 + 0x74);
    uVar5 = *(uint *)(param_1 + 0x78);
    iVar20 = *(int *)(param_1 + 0x7c);
    uVar13 = uVar5 + 1;
    if (uVar5 < iVar20 + uVar2) {
      bVar26 = uVar13 - iVar20 == uVar2;
LAB_0c5de092:
      uVar5 = (uint)bVar26 | (uint)*(byte *)(param_1 + 0x104) << 1;
      if (uVar5 == 2) {
        *(bool *)(param_1 + 0x104) = bVar26;
        FUN_0ca4ef40(4,0,0x2cc342cc,*(undefined4 *)(param_1 + 0x110),0,
                     *(undefined4 *)(param_1 + 0x100));
        goto LAB_0c5de688;
      }
      if (uVar5 == 3) {
LAB_0c5de6ce:
        *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) + 1;
      }
      else if (uVar5 == 1) goto LAB_0c5de66c;
      *(bool *)(param_1 + 0x104) = bVar26;
      *(uint *)(param_1 + 0x78) = uVar13;
      puVar17 = puStack_5c + (uVar13 - uVar2 * (uVar13 / uVar2)) * 10;
LAB_0c5de6ac:
      uVar2 = param_4[1];
      uVar5 = param_4[2];
      uVar13 = param_4[3];
      *puVar17 = *param_4;
      puVar17[1] = uVar2;
      puVar17[2] = uVar5;
      puVar17[3] = uVar13;
      uVar2 = param_4[5];
      uVar5 = param_4[6];
      uVar13 = param_4[7];
      puVar17[4] = param_4[4];
      puVar17[5] = uVar2;
      puVar17[6] = uVar5;
      puVar17[7] = uVar13;
      uVar2 = param_4[9];
      puVar17[8] = param_4[8];
      puVar17[9] = uVar2;
      puStack_5c = *(uint **)(param_1 + 0x70);
    }
    else {
      if (uVar5 == 0xffffffff) {
        bVar26 = uVar2 + iVar20 == 0;
        goto LAB_0c5de092;
      }
      *(uint *)(param_1 + 0x7c) = uVar13 - uVar2;
      bVar26 = true;
      if (((uint)*(byte *)(param_1 + 0x104) << 1 | 1) == 3) goto LAB_0c5de6ce;
LAB_0c5de66c:
      *(bool *)(param_1 + 0x104) = bVar26;
      *(undefined4 *)(param_1 + 0x100) = 1;
      FUN_0ca4ef40(4,0,0x2cc35168,*(undefined4 *)(param_1 + 0x110),0);
LAB_0c5de688:
      uVar2 = *(int *)(param_1 + 0x78) + 1;
      puStack_5c = *(uint **)(param_1 + 0x70);
      *(uint *)(param_1 + 0x78) = uVar2;
      puVar17 = puStack_5c +
                (uVar2 - *(uint *)(param_1 + 0x74) * (uVar2 / *(uint *)(param_1 + 0x74))) * 10;
      if (puVar17 != (uint *)0x0) goto LAB_0c5de6ac;
    }
    *(int *)(param_1 + 0xc4) = *(int *)(param_1 + 0xc4) + 1;
LAB_0c5de120:
    if (puStack_5c != (uint *)0x0) {
      uVar2 = *(uint *)(param_1 + 0x78);
      iVar20 = *(int *)(param_1 + 0x7c);
      if (((uint)(iVar20 + *(int *)(param_1 + 0x74)) <= uVar2) && (uVar2 != 0xffffffff)) {
        iVar20 = (uVar2 + 1) - *(int *)(param_1 + 0x74);
        *(int *)(param_1 + 0x7c) = iVar20;
      }
      if (uVar2 - iVar20 == -1) {
        return;
      }
    }
    puStack_44 = *(uint **)(param_1 + 0x84);
    if (puStack_44 != (uint *)0x0) {
      uVar2 = *(uint *)(param_1 + 0x8c);
      iVar20 = *(int *)(param_1 + 0x90);
      if (((uint)(iVar20 + *(int *)(param_1 + 0x88)) <= uVar2) && (uVar2 != 0xffffffff)) {
        iVar20 = (uVar2 + 1) - *(int *)(param_1 + 0x88);
        *(int *)(param_1 + 0x90) = iVar20;
      }
      if (uVar2 - iVar20 == -1) {
        return;
      }
    }
    uVar5 = *(uint *)(param_1 + 0x74);
    uVar2 = *(uint *)(param_1 + 0x7c);
    uVar13 = *(uint *)(param_1 + 0x78);
    uStack_58 = uVar2 + uVar5;
    if ((uStack_58 <= uVar13) && (uVar13 != 0xffffffff)) {
      uStack_58 = uVar13 + 1;
      uVar2 = uStack_58 - uVar5;
      *(uint *)(param_1 + 0x7c) = uVar2;
    }
    iVar20 = uVar13 - uVar2;
    puVar17 = puStack_5c;
    if (iVar20 != -1) {
      puVar17 = puStack_5c + (uVar2 - uVar5 * (uVar2 / uVar5)) * 10;
    }
    if (puStack_44 != (uint *)0x0) {
      uVar19 = *(uint *)(param_1 + 0x88);
      uVar25 = *(uint *)(param_1 + 0x8c);
      uVar11 = uVar25 + 1;
      uVar14 = *(uint *)(param_1 + 0x90);
      uVar6 = uVar11 - uVar19;
      uVar7 = uVar19 - 1;
      if (uVar25 == 0xffffffff) {
        uVar18 = 0;
        do {
          if (uVar14 == 0) {
LAB_0c5de328:
            if (1 < (int)uVar18) {
              *(uint *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + (uVar18 - 1);
            }
            return;
          }
          if ((uVar18 == 0) && (*(char *)(param_1 + 0xf0) != '\0')) {
            uVar18 = *(byte *)(param_1 + 0xf1) ^ 1;
          }
          iVar15 = uVar14 - uVar19 * (uVar14 / uVar19);
          uVar8 = *puVar17;
          puVar16 = puStack_44 + iVar15 * 8;
          uVar3 = puVar17[1];
          if (uVar3 < puVar16[1] || puVar16[1] - uVar3 < (uint)(uVar8 <= puStack_44[iVar15 * 8]))
          goto LAB_0c5de54a;
          uVar14 = puVar16[1];
          uVar11 = puVar16[2];
          uVar24 = puVar16[3];
          *(uint *)(param_1 + 0xd0) = *puVar16;
          *(uint *)(param_1 + 0xd4) = uVar14;
          *(uint *)(param_1 + 0xd8) = uVar11;
          *(uint *)(param_1 + 0xdc) = uVar24;
          uVar14 = puVar16[5];
          uVar11 = puVar16[6];
          uVar24 = puVar16[7];
          *(uint *)(param_1 + 0xe0) = puVar16[4];
          *(uint *)(param_1 + 0xe4) = uVar14;
          *(uint *)(param_1 + 0xe8) = uVar11;
          *(uint *)(param_1 + 0xec) = uVar24;
          *(undefined2 *)(param_1 + 0xf0) = 1;
          uVar14 = *(int *)(param_1 + 0x90) + 1;
          uVar18 = uVar18 + 1;
          *(uint *)(param_1 + 0x90) = uVar14;
        } while( true );
      }
      uVar18 = 0;
      while( true ) {
        uVar24 = uVar19 + uVar14;
        if (uVar25 < uVar24) {
          uVar21 = uVar25 - uVar14;
        }
        else {
          *(uint *)(param_1 + 0x90) = uVar6;
          uVar24 = uVar11;
          uVar14 = uVar6;
          uVar21 = uVar7;
        }
        if (uVar21 == 0xffffffff) goto LAB_0c5de328;
        if ((uVar18 == 0) && (*(char *)(param_1 + 0xf0) != '\0')) {
          uVar18 = *(byte *)(param_1 + 0xf1) ^ 1;
        }
        if ((uVar25 < uVar24) ||
           (*(uint *)(param_1 + 0x90) = uVar6, uVar14 = uVar6, puVar16 = puStack_44, uVar21 = uVar7,
           uVar24 = uVar11, uVar7 != 0xffffffff)) {
          puVar16 = puStack_44 + (uVar14 - uVar19 * (uVar14 / uVar19)) * 8;
        }
        uVar8 = *puVar17;
        uVar3 = puVar17[1];
        if (uVar3 < puVar16[1] || puVar16[1] - uVar3 < (uint)(uVar8 <= *puVar16)) break;
        uVar14 = puVar16[1];
        uVar3 = puVar16[2];
        uVar8 = puVar16[3];
        *(uint *)(param_1 + 0xd0) = *puVar16;
        *(uint *)(param_1 + 0xd4) = uVar14;
        *(uint *)(param_1 + 0xd8) = uVar3;
        *(uint *)(param_1 + 0xdc) = uVar8;
        uVar14 = puVar16[5];
        uVar3 = puVar16[6];
        uVar8 = puVar16[7];
        *(uint *)(param_1 + 0xe0) = puVar16[4];
        *(uint *)(param_1 + 0xe4) = uVar14;
        *(uint *)(param_1 + 0xe8) = uVar3;
        *(uint *)(param_1 + 0xec) = uVar8;
        *(undefined2 *)(param_1 + 0xf0) = 1;
        if (uVar25 < uVar24) {
          uVar14 = *(uint *)(param_1 + 0x90);
        }
        else {
          *(uint *)(param_1 + 0x90) = uVar6;
          uVar14 = uVar6;
          uVar21 = uVar7;
        }
        if (uVar21 != 0xffffffff) {
          uVar14 = uVar14 + 1;
          *(uint *)(param_1 + 0x90) = uVar14;
        }
        uVar18 = uVar18 + 1;
      }
      if (1 < (int)uVar18) {
        *(uint *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + (uVar18 - 1);
        if (uVar25 < uVar24) {
          uVar8 = *puVar17;
          uVar3 = puVar17[1];
LAB_0c5de374:
          uVar14 = *(uint *)(param_1 + 0x90);
          uStack_50 = uVar25 - *(uint *)(param_1 + 0x90);
          goto LAB_0c5de37e;
        }
        if (uVar25 != 0xffffffff) goto LAB_0c5de5ee;
        uVar14 = *(uint *)(param_1 + 0x90);
        uVar8 = *puVar17;
        uVar3 = puVar17[1];
        goto LAB_0c5de566;
      }
      if (uVar25 < uVar24) goto LAB_0c5de374;
LAB_0c5de5ee:
      *(uint *)(param_1 + 0x90) = uVar6;
      uVar8 = *puVar17;
      uVar3 = puVar17[1];
      uVar14 = uVar6;
      uStack_50 = uVar7;
      goto LAB_0c5de37e;
    }
    goto LAB_0c5de3fe;
  }
  iVar20 = *(int *)(param_1 + 0x28);
  cVar12 = *(char *)(param_1 + 0x46);
  if ((iVar20 == 0) || (cVar12 != '\x01')) {
LAB_0c5df456:
    if (cVar12 != '\x02') {
      return;
    }
  }
  else {
    uVar13 = param_4[4];
    uVar5 = param_4[3];
    uVar2 = param_4[2];
    uVar28 = FUN_0ca9dd58(*param_4,param_4[1],1000,0);
    uVar10 = (undefined4)((ulonglong)uVar28 >> 0x20);
    iStack_30 = FUN_0cb02ef0(uVar2,uVar5,uVar13,iVar20,uVar10,(int)uVar28,uVar10);
    if (iStack_30 != 1) {
      if (iStack_30 == 0) {
        *(undefined1 *)(param_1 + 0x46) = 3;
        FUN_0ca4ef40(3,0,0x2cc3d9b4,0x2cc3d780);
code_r0x0c5df1b8:
        iVar20 = 0;
        iStack_30 = 0;
        FUN_0ca61a5c(1,&iStack_30);
        iStack_30 = iStack_30 * 1000000;
        iVar15 = *(int *)(param_1 + 0x48);
        if (-1 < iVar15 << 0x1f) goto LAB_0c5df260;
        iVar4 = *(int *)(param_1 + 0x4c);
        iVar15 = iVar20;
        if (iVar4 < 0) goto LAB_0c5df274;
        do {
          FUN_0c287554(iVar4,&iStack_30,uRam2ce0a784);
          if (iVar20 != 0) {
            return;
          }
          while( true ) {
            iVar15 = *(int *)(param_1 + 0x48);
LAB_0c5df260:
            if (-1 < iVar15 << 0x1e) {
              return;
            }
            iVar20 = 1;
            iVar15 = 1;
            iVar4 = *(int *)(param_1 + 0x50);
            if (-1 < iVar4) break;
LAB_0c5df274:
            iStack_38 = iVar15;
            iStack_34 = iVar4;
            FUN_0ca4ef40(3,0,0x2cc3d8a0,0x2cc3d780);
            if (iVar15 != 0) {
              return;
            }
          }
        } while( true );
      }
      if (iStack_30 != 2) {
        FUN_0ca4ef40(3,0,0x2cc3d9d0,0x2cc3d780);
      }
      cVar12 = *(char *)(param_1 + 0x46);
      goto LAB_0c5df456;
    }
    FUN_0ca4ef40(4,0,0x2cc3d9a0,0x2cc3d780);
    *(undefined1 *)(param_1 + 0x46) = 2;
  }
  if ((*(int *)(param_1 + 0x2c) == 0) || (*(int *)(param_1 + 0x84) == 0)) {
    return;
  }
  uVar2 = *(uint *)(param_1 + 0x88);
  uVar5 = *(uint *)(param_1 + 0x8c);
  iVar20 = *(int *)(param_1 + 0x90);
  uVar13 = uVar5 + 1;
  if (uVar5 < iVar20 + uVar2) {
    bVar26 = uVar13 - iVar20 == uVar2;
LAB_0c5df4a0:
    uVar5 = (uint)bVar26 | (uint)*(byte *)(param_1 + 0x10c) << 1;
    if (uVar5 == 2) {
      *(bool *)(param_1 + 0x10c) = bVar26;
      iStack_30 = 1;
      FUN_0ca4ef40(4,0,0x2cc342cc,*(undefined4 *)(param_1 + 0x110));
      uVar2 = *(uint *)(param_1 + 0x88);
      iVar20 = *(int *)(param_1 + 0x8c);
      iVar15 = *(int *)(param_1 + 0x84);
      goto LAB_0c5df55c;
    }
    bVar1 = bVar26;
    if (uVar5 == 3) {
LAB_0c5df5c4:
      bVar26 = bVar1;
      *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + 1;
    }
    else if (uVar5 == 1) goto LAB_0c5df538;
    *(uint *)(param_1 + 0x8c) = uVar13;
    *(bool *)(param_1 + 0x10c) = bVar26;
    puVar17 = (uint *)(*(int *)(param_1 + 0x84) + (uVar13 - uVar2 * (uVar13 / uVar2)) * 0x20);
  }
  else {
    if (uVar5 == 0xffffffff) {
      bVar26 = uVar2 + iVar20 == 0;
      goto LAB_0c5df4a0;
    }
    *(uint *)(param_1 + 0x90) = uVar13 - uVar2;
    bVar26 = true;
    bVar1 = true;
    if (((uint)*(byte *)(param_1 + 0x10c) << 1 | 1) == 3) goto LAB_0c5df5c4;
LAB_0c5df538:
    *(bool *)(param_1 + 0x10c) = bVar26;
    *(undefined4 *)(param_1 + 0x108) = 1;
    iStack_30 = 1;
    FUN_0ca4ef40(4,0,0x2cc35168,*(undefined4 *)(param_1 + 0x110));
    uVar2 = *(uint *)(param_1 + 0x88);
    iVar20 = *(int *)(param_1 + 0x8c);
    iVar15 = *(int *)(param_1 + 0x84);
LAB_0c5df55c:
    uVar5 = iVar20 + 1;
    *(uint *)(param_1 + 0x8c) = uVar5;
    puVar17 = (uint *)(iVar15 + (uVar5 - uVar2 * (uVar5 / uVar2)) * 0x20);
    if (puVar17 == (uint *)0x0) goto LAB_0c5df56e;
  }
  uVar2 = param_4[1];
  uVar5 = param_4[2];
  uVar13 = param_4[3];
  *puVar17 = *param_4;
  puVar17[1] = uVar2;
  puVar17[2] = uVar5;
  puVar17[3] = uVar13;
  uVar2 = param_4[5];
  uVar5 = param_4[6];
  uVar13 = param_4[7];
  puVar17[4] = param_4[4];
  puVar17[5] = uVar2;
  puVar17[6] = uVar5;
  puVar17[7] = uVar13;
LAB_0c5df56e:
  *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0xf4) + 1;
  return;
LAB_0c5de54a:
  if (1 < (int)uVar18) {
    *(uint *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + (uVar18 - 1);
    uVar8 = *puVar17;
    uVar3 = puVar17[1];
  }
LAB_0c5de566:
  uStack_50 = ~uVar14;
LAB_0c5de37e:
  if (uStack_50 != 0xffffffff) {
    puStack_44 = puStack_44 + (uVar14 - uVar19 * (uVar14 / uVar19)) * 8;
  }
  uVar24 = *puStack_44;
  uVar11 = puStack_44[1];
  if (uVar3 < uVar11 || uVar11 - uVar3 < (uint)(uVar8 <= uVar24)) {
    if (uVar3 <= uVar11 && (uint)(uVar24 <= uVar8) <= uVar3 - uVar11) {
      uVar21 = uVar24 - uVar8;
      uStack_68 = (uVar11 - uVar3) - (uint)(uVar24 < uVar8);
      goto LAB_0c5de576;
    }
    if (*(char *)(param_1 + 0xf0) == '\0') goto LAB_0c5de3b6;
LAB_0c5de536:
    if (uVar18 != 0) {
      *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + 1;
    }
LAB_0c5de3b6:
    uVar11 = puStack_44[1];
    uVar18 = puStack_44[2];
    uVar24 = puStack_44[3];
    *(uint *)(param_1 + 0xd0) = *puStack_44;
    *(uint *)(param_1 + 0xd4) = uVar11;
    *(uint *)(param_1 + 0xd8) = uVar18;
    *(uint *)(param_1 + 0xdc) = uVar24;
    uVar11 = puStack_44[5];
    uVar18 = puStack_44[6];
    uVar24 = puStack_44[7];
    *(uint *)(param_1 + 0xe0) = puStack_44[4];
    *(uint *)(param_1 + 0xe4) = uVar11;
    *(uint *)(param_1 + 0xe8) = uVar18;
    *(uint *)(param_1 + 0xec) = uVar24;
    *(undefined2 *)(param_1 + 0xf0) = 1;
    if (uVar25 < uVar19 + uVar14) {
joined_r0x0c5de606:
      if (uStack_50 == 0xffffffff) goto LAB_0c5de3f8;
    }
    else {
      if (uVar25 != 0xffffffff) {
        *(uint *)(param_1 + 0x90) = uVar6;
        uVar14 = uVar6;
        uStack_50 = uVar7;
        goto joined_r0x0c5de606;
      }
      if (uVar14 == 0) goto LAB_0c5de3f8;
    }
    *(uint *)(param_1 + 0x90) = uVar14 + 1;
  }
  else {
    uVar21 = uVar8 - uVar24;
    uStack_68 = (uVar3 - uVar11) - (uint)(uVar8 < uVar24);
LAB_0c5de576:
    if (*(char *)(param_1 + 0xf0) == '\0') {
      if ((uint)(uVar21 < 0x13881) <= -uStack_68) goto LAB_0c5de0d4;
      goto LAB_0c5de3b6;
    }
    uVar11 = *(uint *)(param_1 + 0xd0);
    uVar24 = *(uint *)(param_1 + 0xd4);
    if (uVar24 <= uVar3 && (uint)(uVar8 <= uVar11) <= uVar24 - uVar3) {
      uVar9 = uVar8 - uVar11;
      uVar11 = (uVar3 - uVar24) - (uint)(uVar8 < uVar11);
LAB_0c5de596:
      if (uStack_68 < uVar11 || uVar11 - uStack_68 < (uint)(uVar21 <= uVar9)) {
        if (-uStack_68 < (uint)(uVar21 < 0x13881)) goto LAB_0c5de536;
      }
      else if (-uVar11 < (uint)(uVar9 < 0x13881)) goto LAB_0c5de5ac;
LAB_0c5de0d4:
      uVar14 = puVar17[1];
      uVar6 = puVar17[2];
      uVar7 = puVar17[3];
      *(uint *)(param_1 + 0x98) = *puVar17;
      *(uint *)(param_1 + 0x9c) = uVar14;
      *(uint *)(param_1 + 0xa0) = uVar6;
      *(uint *)(param_1 + 0xa4) = uVar7;
      uVar14 = puVar17[5];
      uVar6 = puVar17[6];
      uVar7 = puVar17[7];
      *(uint *)(param_1 + 0xa8) = puVar17[4];
      *(uint *)(param_1 + 0xac) = uVar14;
      *(uint *)(param_1 + 0xb0) = uVar6;
      *(uint *)(param_1 + 0xb4) = uVar7;
      uVar14 = puVar17[9];
      *(uint *)(param_1 + 0xb8) = puVar17[8];
      *(uint *)(param_1 + 0xbc) = uVar14;
      *(undefined2 *)(param_1 + 0xc0) = 1;
      if (uVar13 < uStack_58) {
        if (iVar20 == -1) goto LAB_0c5de116;
      }
      else {
        uVar14 = uVar2;
        if (uVar13 != 0xffffffff) {
          uVar2 = (uVar13 + 1) - uVar5;
          *(uint *)(param_1 + 0x7c) = uVar2;
          uVar14 = uVar5;
        }
        if (uVar14 == 0) goto LAB_0c5de116;
      }
      *(uint *)(param_1 + 0x7c) = uVar2 + 1;
LAB_0c5de116:
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
      goto LAB_0c5de120;
    }
    if (uVar3 <= uVar24 && (uint)(uVar11 <= uVar8) <= uVar3 - uVar24) {
      uVar9 = uVar11 - uVar8;
      uVar11 = (uVar24 - uVar3) - (uint)(uVar11 < uVar8);
      goto LAB_0c5de596;
    }
LAB_0c5de5ac:
    if ((uVar18 == 0) && (*(char *)(param_1 + 0xf1) != '\0')) {
      *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + 1;
    }
  }
LAB_0c5de3f8:
  *(undefined1 *)(param_1 + 0xf1) = 1;
LAB_0c5de3fe:
  uVar14 = puVar17[1];
  uVar6 = puVar17[2];
  uVar7 = puVar17[3];
  *(uint *)(param_1 + 0x98) = *puVar17;
  *(uint *)(param_1 + 0x9c) = uVar14;
  *(uint *)(param_1 + 0xa0) = uVar6;
  *(uint *)(param_1 + 0xa4) = uVar7;
  uVar14 = puVar17[5];
  uVar6 = puVar17[6];
  uVar7 = puVar17[7];
  *(uint *)(param_1 + 0xa8) = puVar17[4];
  *(uint *)(param_1 + 0xac) = uVar14;
  *(uint *)(param_1 + 0xb0) = uVar6;
  *(uint *)(param_1 + 0xb4) = uVar7;
  uVar14 = puVar17[9];
  *(uint *)(param_1 + 0xb8) = puVar17[8];
  *(uint *)(param_1 + 0xbc) = uVar14;
  *(undefined2 *)(param_1 + 0xc0) = 0x101;
  *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
  if (uVar13 < uStack_58) {
    if (iVar20 == -1) goto LAB_0c5de43c;
  }
  else {
    uVar14 = uVar2;
    if (uVar13 != 0xffffffff) {
      uVar2 = (uVar13 + 1) - uVar5;
      *(uint *)(param_1 + 0x7c) = uVar2;
      uVar14 = uVar5;
    }
    if (uVar14 == 0) goto LAB_0c5de43c;
  }
  *(uint *)(param_1 + 0x7c) = uVar2 + 1;
LAB_0c5de43c:
  uVar28 = FUN_0ca9dd58(*(undefined4 *)(param_1 + 0x98),*(undefined4 *)(param_1 + 0x9c),1000,0);
  uVar10 = (undefined4)((ulonglong)uVar28 >> 0x20);
  uVar27 = *(undefined4 *)(param_1 + 0xe0);
  uVar2 = *(uint *)(param_1 + 0xa4);
  uVar22 = *(undefined4 *)(param_1 + 0xd8);
  uVar23 = *(undefined4 *)(param_1 + 0xdc);
  iVar20 = FUN_0cb0375c((float)uVar2,uVar22,uVar23,uVar27,*(undefined4 *)(param_1 + 0x2c),uVar10,
                        (int)uVar28,uVar10);
  if (iVar20 != 2) {
    FUN_0ca4ef40(3,0,0x2cc3d78c,0x2cc3d780,iVar20);
  }
  uStack_40 = 0;
  iStack_3c = 0;
  iStack_38 = 0;
  iStack_34 = 0;
  FUN_0ca61a5c(1,&uStack_40);
  uVar5 = uStack_40 * 0x7d;
  iVar20 = iStack_3c +
           ((((iStack_3c << 5 | uStack_40 >> 0x1b) - iStack_3c) -
            (uint)(uStack_40 * 0x20 < uStack_40)) * 4 | uStack_40 * 0x1f >> 0x1e) +
           (uint)CARRY4(uStack_40 * 0x7c,uStack_40);
  uVar14 = uStack_40 * 1000;
  uVar13 = iStack_38 / 1000000;
  FUN_0ca9d35c(uVar27);
  FUN_0ca9d35c(uVar23);
  FUN_0ca9d35c(uVar22);
  FUN_0c5a24ac(param_1,0,0x2cc3d7a0,(int)uVar28,uVar14 + uVar13,
               (iVar20 * 8 | uVar5 >> 0x1d) + ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar14,uVar13),
               uVar28,uVar2);
  puStack_5c = *(uint **)(param_1 + 0x70);
  goto LAB_0c5de120;
}


