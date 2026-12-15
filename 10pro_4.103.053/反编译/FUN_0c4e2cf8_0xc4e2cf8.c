// FUN_0c4e2cf8 @ 0xc4e2cf8  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c4e2cf8(int param_1,int *param_2,byte *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  int *piVar10;
  int *extraout_r1;
  byte *extraout_r1_00;
  undefined4 *puVar11;
  byte *pbVar12;
  int *piVar13;
  byte bVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *unaff_r4;
  byte *unaff_r5;
  byte *pbVar17;
  int iVar18;
  int *piVar19;
  undefined *puVar20;
  undefined *puVar21;
  undefined *unaff_r10;
  bool bVar22;
  bool bVar23;
  undefined8 uVar24;
  ulonglong uVar25;
  undefined8 uVar26;
  int iStack_44;
  byte *pbStack_40;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  puVar11 = (undefined4 *)*param_2;
  pbVar15 = (byte *)*puVar11;
  iVar7 = puVar11[1];
  pbVar8 = (byte *)puVar11[2];
  if (pbVar15 != pbVar8) {
    uVar9 = (uint)*pbVar15;
    if (uVar9 == 0x2d) {
      *puVar11 = pbVar15 + 1;
      puVar11 = (undefined4 *)*param_2;
      pbVar16 = (byte *)*puVar11;
      pbVar8 = (byte *)puVar11[2];
      if (pbVar8 == pbVar16) goto LAB_0c4e2e4e;
      iStack_34 = 1;
      uVar9 = (uint)*pbVar16;
      pbVar8 = pbVar16;
    }
    else {
      iStack_34 = 0;
      pbVar8 = pbVar15;
    }
    if (uVar9 == 0x30) {
      unaff_r5 = (byte *)0x0;
      puVar20 = (undefined *)0x0;
      uVar26 = 0;
      bVar22 = false;
      unaff_r10 = (undefined *)0x0;
      *puVar11 = pbVar8 + 1;
      pbVar16 = (byte *)*param_2;
      iStack_44 = 0;
      pbStack_40 = (byte *)0x0;
      unaff_r4 = *(byte **)pbVar16;
      pbVar8 = *(byte **)(pbVar16 + 8);
      goto LAB_0c4e2fba;
    }
    if (uVar9 - 0x31 < 9) {
      *puVar11 = pbVar8 + 1;
      pbVar16 = (byte *)*param_2;
      unaff_r4 = *(byte **)pbVar16;
      unaff_r5 = (byte *)(*pbVar8 - 0x30);
      if (iStack_34 != 0) {
        pbVar8 = *(byte **)(pbVar16 + 8);
        if (pbVar8 != unaff_r4) {
          unaff_r10 = (undefined *)0x0;
          pbVar12 = &UNK_0ccccccc;
          goto LAB_0c4e2d6c;
        }
        param_2 = *(int **)(param_3 + 0x24);
        pbVar8 = *(byte **)(param_3 + 0x28);
        pbVar16 = (byte *)(param_2 + 4);
        goto LAB_0c4e2f68;
      }
      pbVar8 = *(byte **)(pbVar16 + 8);
      if (unaff_r4 == pbVar8) {
        param_2 = *(int **)(param_3 + 0x24);
        pbVar8 = *(byte **)(param_3 + 0x28);
        pbVar16 = (byte *)(param_2 + 4);
        goto LAB_0c4e32c0;
      }
      unaff_r10 = (undefined *)0x0;
      while( true ) {
        if (9 < *unaff_r4 - 0x30) {
          uVar26 = 0;
          bVar22 = false;
          puVar20 = (undefined *)0x0;
          iStack_44 = 0;
          pbStack_40 = (byte *)0x0;
          goto LAB_0c4e2fba;
        }
        if (((byte *)0x19999998 < unaff_r5) &&
           ((unaff_r5 != (byte *)0x19999999 || (0x35 < *unaff_r4)))) break;
        *(byte **)pbVar16 = unaff_r4 + 1;
        bVar14 = *unaff_r4;
        pbVar16 = (byte *)*param_2;
        unaff_r4 = *(byte **)pbVar16;
        unaff_r5 = (byte *)((int)unaff_r5 * 10 + -0x30 + (uint)bVar14);
        pbVar8 = *(byte **)(pbVar16 + 8);
        unaff_r10 = unaff_r10 + 1;
        if (unaff_r4 == pbVar8) goto LAB_0c4e2d9c;
      }
      puVar20 = (undefined *)0x0;
      pbStack_40 = unaff_r5;
      if (unaff_r4 == pbVar8) {
        param_2 = *(int **)(param_3 + 0x24);
        pbVar8 = *(byte **)(param_3 + 0x28);
        pbVar16 = (byte *)(param_2 + 4);
        goto LAB_0c4e3272;
      }
      pbVar12 = (byte *)0x99999999;
      do {
        if (9 < *unaff_r4 - 0x30) {
          bVar22 = false;
          uVar26 = 0;
          iStack_44 = 1;
          goto LAB_0c4e2fba;
        }
        if ((undefined *)0x19999999 < puVar20 ||
            puVar20 + -0x19999999 < (undefined *)(uint)((byte *)0x99999998 < pbStack_40)) {
          if (puVar20 != (undefined *)0x19999999 || pbStack_40 != (byte *)0x99999999)
          goto LAB_0c4e331a;
          if (0x35 < *unaff_r4) {
            uVar26 = 0x43b999999999999a;
            pbVar17 = pbVar16;
            goto LAB_0c4e3332;
          }
        }
        *(byte **)pbVar16 = unaff_r4 + 1;
        bVar22 = CARRY4((int)pbStack_40 * 4,(uint)pbStack_40);
        uVar2 = (int)pbStack_40 * 5;
        uVar9 = (uint)pbStack_40 >> 0x1e;
        pbVar16 = (byte *)*param_2;
        uVar1 = (int)pbStack_40 * 10;
        pbStack_40 = (byte *)((*unaff_r4 - 0x30) + uVar1);
        puVar20 = (undefined *)
                  ((int)(puVar20 + ((int)puVar20 << 2 | uVar9) + (uint)bVar22) * 2 +
                   (uint)CARRY4(uVar2,uVar2) + (uint)CARRY4(*unaff_r4 - 0x30,uVar1));
        pbVar8 = *(byte **)(pbVar16 + 8);
        unaff_r4 = *(byte **)pbVar16;
        unaff_r10 = unaff_r10 + 1;
        if (unaff_r4 == pbVar8) {
          iStack_44 = 1;
          goto LAB_0c4e2da4;
        }
      } while( true );
    }
  }
LAB_0c4e2e4e:
  pbVar16 = (byte *)(uint)*(byte *)(param_1 + 0x18);
  if (pbVar16 == (byte *)0x0) {
    *(int *)(param_1 + 0x1c) = (int)pbVar8 - puVar11[1];
    *(undefined1 *)(param_1 + 0x18) = 3;
    return;
  }
  FUN_0ca3dfe4(0x2cc092f4,0x4b2,0);
  piVar10 = extraout_r1;
LAB_0c4e34be:
  iVar4 = *(int *)(pbVar16 + 0x20);
  if (iVar4 == 0) {
    if (*(int *)(pbVar16 + 0x18) == 0) {
      uVar5 = FUN_0c9c1e5c(1);
      *(undefined4 *)(param_3 + 0x18) = uVar5;
      *(undefined4 *)(param_3 + 0x1c) = uVar5;
      param_2 = *(int **)(param_3 + 0x24);
      iVar4 = *(int *)(param_3 + 0x20);
    }
    piVar10 = *(int **)(param_3 + 0x2c);
  }
  else {
    piVar10 = (int *)((int)piVar10 + (((uint)((int)piVar10 + (1 - iVar4)) >> 1) - iVar4));
  }
  param_2 = (int *)((int)param_2 - iVar4);
  piVar19 = param_2 + 4;
  if (param_2 + 4 < piVar10) {
    piVar19 = piVar10;
  }
  if (piVar19 == (int *)0x0) {
    FUN_0ca57f88();
    param_3[0x20] = 0;
    param_3[0x21] = 0;
    param_3[0x22] = 0;
    param_3[0x23] = 0;
    *(int **)(param_3 + 0x24) = param_2;
    param_3[0x28] = 0;
    param_3[0x29] = 0;
    param_3[0x2a] = 0;
    param_3[0x2b] = 0;
  }
  else {
    iVar4 = norflash_calib_magic_word_valid_3(iVar4,piVar19);
    param_2 = (int *)((int)param_2 + iVar4);
    piVar13 = param_2 + 4;
    *(int **)(param_3 + 0x24) = param_2;
    *(int **)(param_3 + 0x28) = (int *)(iVar4 + (int)piVar19);
    *(int *)(param_3 + 0x20) = iVar4;
    if (piVar13 <= (int *)(iVar4 + (int)piVar19)) goto LAB_0c4e31f8;
  }
LAB_0c4e3500:
  pbVar8 = param_3;
  FUN_0ca3dfe4(0x2cc09334,0x81,0);
  do {
    FUN_0ca3dfe4(0x2cc092f4,0x4df,0);
LAB_0c4e3516:
    pbVar12 = (byte *)0x0;
    uVar26 = FUN_0ca3dfe4(0x2cc092f4,0x52b);
    do {
      pbVar16 = (byte *)((ulonglong)uVar26 >> 0x20);
      if ((int)uVar26 == 0x39) break;
      do {
        *(byte **)pbVar16 = unaff_r4 + 1;
        bVar14 = *unaff_r4;
        pbVar16 = (byte *)*param_2;
        unaff_r4 = *(byte **)pbVar16;
        unaff_r5 = (byte *)((int)unaff_r5 * 10 + -0x30 + (uint)bVar14);
        pbVar8 = *(byte **)(pbVar16 + 8);
        unaff_r10 = unaff_r10 + 1;
        if (unaff_r4 == pbVar8) goto LAB_0c4e2d9c;
LAB_0c4e2d6c:
        uVar26 = CONCAT44(pbVar16,(uint)*unaff_r4);
        if (9 < *unaff_r4 - 0x30) {
          uVar26 = 0;
          bVar22 = false;
          puVar20 = (undefined *)0x0;
          iStack_44 = 0;
          pbStack_40 = (byte *)0x0;
          goto LAB_0c4e2fba;
        }
      } while (unaff_r5 < pbVar12);
    } while (unaff_r5 == pbVar12);
    puVar20 = (undefined *)0x0;
    pbStack_40 = unaff_r5;
    if (unaff_r4 == pbVar8) goto LAB_0c4e375e;
    pbVar12 = (byte *)0xcccccccc;
    puVar3 = &UNK_0ccccccc;
    while (uVar25 = (ulonglong)CONCAT14(*unaff_r4,puVar3), *unaff_r4 - 0x30 < 10) {
      puVar21 = puVar20;
      if (puVar3 < puVar20 ||
          (uint)((int)puVar20 - (int)puVar3) < (uint)((byte *)0xcccccccb < pbStack_40)) {
        do {
          puVar20 = puVar21;
          puVar3 = (undefined *)uVar25;
          if (puVar20 == puVar3 && pbStack_40 == pbVar12) {
            if ((int)(uVar25 >> 0x20) != 0x39) break;
            uVar26 = 0x43a999999999999a;
            pbVar17 = pbVar16;
          }
          else {
LAB_0c4e331a:
            uVar26 = FUN_0ca9d3a0(pbStack_40,puVar20);
            pbVar17 = pbVar16;
          }
LAB_0c4e3332:
          pbVar16 = unaff_r4;
          puVar3 = unaff_r10;
          if (pbVar8 == unaff_r4) goto LAB_0c4e3390;
          while( true ) {
            puVar21 = (undefined *)((ulonglong)uVar26 >> 0x20);
            if (9 < *pbVar16 - 0x30) {
              bVar22 = true;
              iStack_44 = 1;
              unaff_r4 = pbVar16;
              pbVar16 = pbVar17;
              goto LAB_0c4e2fba;
            }
            iVar4 = FUN_0ca9d918((int)uVar26,puVar21,0x99999999,0x7fb99999);
            if (iVar4 != 0) break;
            uVar26 = FUN_0ca9d40c((int)uVar26,puVar21,0,0x40240000);
            *(byte **)pbVar17 = pbVar16 + 1;
            uVar24 = FUN_0ca9d338(*pbVar16 - 0x30);
            uVar26 = FUN_0ca9d0a0((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar26,
                                  (int)((ulonglong)uVar26 >> 0x20));
            pbVar17 = (byte *)*param_2;
            pbVar8 = *(byte **)(pbVar17 + 8);
            pbVar16 = *(byte **)pbVar17;
            puVar3 = puVar20;
            if (*(byte **)pbVar17 == pbVar8) goto LAB_0c4e3390;
          }
          pbVar8 = (byte *)(uint)*(byte *)(param_1 + 0x18);
          if (pbVar8 == (byte *)0x0) goto LAB_0c4e3192;
          unaff_r4 = (byte *)0x0;
          pbStack_40 = (byte *)0xc4e33c1;
          uVar25 = FUN_0ca3dfe4(0x2cc092f4,0x4d3);
          unaff_r5 = pbVar17;
          unaff_r10 = puVar20;
        } while( true );
      }
      *(byte **)pbVar16 = unaff_r4 + 1;
      bVar22 = CARRY4((int)pbStack_40 * 4,(uint)pbStack_40);
      uVar2 = (int)pbStack_40 * 5;
      uVar9 = (uint)pbStack_40 >> 0x1e;
      pbVar16 = (byte *)*param_2;
      uVar1 = (int)pbStack_40 * 10;
      pbStack_40 = (byte *)((*unaff_r4 - 0x30) + uVar1);
      puVar20 = (undefined *)
                ((int)(puVar20 + ((int)puVar20 << 2 | uVar9) + (uint)bVar22) * 2 +
                 (uint)CARRY4(uVar2,uVar2) + (uint)CARRY4(*unaff_r4 - 0x30,uVar1));
      pbVar8 = *(byte **)(pbVar16 + 8);
      unaff_r4 = *(byte **)pbVar16;
      unaff_r10 = unaff_r10 + 1;
      if (unaff_r4 == pbVar8) {
        iStack_44 = iStack_34;
        goto LAB_0c4e2da4;
      }
    }
    uVar26 = 0;
    iStack_44 = iStack_34;
    bVar22 = false;
LAB_0c4e2fba:
    if (unaff_r4 == pbVar8) {
      puVar3 = unaff_r10;
      if (!bVar22) goto LAB_0c4e2da4;
LAB_0c4e3390:
      unaff_r10 = puVar3;
      iVar4 = 0;
      goto LAB_0c4e3392;
    }
    bVar14 = *unaff_r4;
    if (bVar14 != 0x2e) {
      iVar18 = 0;
LAB_0c4e309e:
      if ((bVar14 != 0x65) && (bVar14 != 0x45)) {
        pbVar12 = unaff_r5;
        if (bVar22) goto LAB_0c4e33ec;
        goto LAB_0c4e2da4;
      }
      unaff_r4 = unaff_r4 + 1;
      *(byte **)pbVar16 = unaff_r4;
      if (!bVar22) {
        if (iStack_44 == 0) {
          uVar26 = FUN_0ca9d318(unaff_r5);
        }
        else {
          uVar26 = FUN_0ca9d3a0(pbStack_40,puVar20);
        }
      }
      pbVar8 = (byte *)*param_2;
      pbVar12 = *(byte **)pbVar8;
      pbVar16 = *(byte **)(pbVar8 + 8);
      if (pbVar12 != *(byte **)(pbVar8 + 8)) {
        uVar9 = (uint)*pbVar12;
        if (uVar9 == 0x2b) {
          bVar22 = false;
LAB_0c4e30d6:
          *(byte **)pbVar8 = pbVar12 + 1;
          pbVar8 = (byte *)*param_2;
          pbVar16 = *(byte **)pbVar8;
          if ((pbVar16 == *(byte **)(pbVar8 + 8)) || (9 < *pbVar16 - 0x30)) goto LAB_0c4e3250;
          *(byte **)pbVar8 = pbVar16 + 1;
          iVar4 = *pbVar16 - 0x30;
          if (bVar22) {
            puVar11 = (undefined4 *)*param_2;
            pbVar8 = (byte *)*puVar11;
            if ((byte *)puVar11[2] != pbVar8) goto LAB_0c4e3112;
            goto LAB_0c4e31a4;
          }
        }
        else {
          if (uVar9 == 0x2d) {
            bVar22 = true;
            goto LAB_0c4e30d6;
          }
          pbVar16 = pbVar12;
          if (9 < uVar9 - 0x30) goto LAB_0c4e3250;
          *(byte **)pbVar8 = pbVar12 + 1;
          iVar4 = *pbVar12 - 0x30;
        }
        goto LAB_0c4e3162;
      }
LAB_0c4e3250:
      if (*(char *)(param_1 + 0x18) == '\0') {
        *(int *)(param_1 + 0x1c) = (int)pbVar16 - *(int *)(pbVar8 + 4);
        *(undefined1 *)(param_1 + 0x18) = 0xf;
        return;
      }
      goto LAB_0c4e3516;
    }
    *(byte **)pbVar16 = unaff_r4 + 1;
    pbVar16 = (byte *)*param_2;
    unaff_r4 = *(byte **)pbVar16;
    pbVar8 = *(byte **)(pbVar16 + 8);
    if ((unaff_r4 != pbVar8) && (bVar14 = *unaff_r4, (byte)(bVar14 - 0x30) < 10)) {
      if (!bVar22) {
        if (iStack_44 == 0) {
          uVar26 = FUN_0ca9d318(unaff_r5);
        }
        else {
          uVar26 = FUN_0ca9d3a0(pbStack_40,puVar20);
        }
      }
      iVar18 = 0;
      while( true ) {
        uStack_2c = (undefined4)((ulonglong)uVar26 >> 0x20);
        uStack_30 = (undefined4)uVar26;
        if (9 < (byte)(bVar14 - 0x30)) break;
        if ((int)unaff_r10 < 0x11) {
          uVar26 = FUN_0ca9d40c(uStack_30,uStack_2c,0,0x40240000);
          *(byte **)pbVar16 = unaff_r4 + 1;
          uVar24 = FUN_0ca9d338(*unaff_r4 - 0x30);
          uVar26 = FUN_0ca9d0a0((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar26,
                                (int)((ulonglong)uVar26 >> 0x20));
          iVar18 = iVar18 + -1;
          iVar4 = FUN_0ca9d92c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0);
          if (iVar4 != 0) {
            unaff_r10 = unaff_r10 + 1;
          }
        }
        else {
          *(byte **)pbVar16 = unaff_r4 + 1;
        }
        pbVar16 = (byte *)*param_2;
        unaff_r4 = *(byte **)pbVar16;
        pbVar8 = *(byte **)(pbVar16 + 8);
        pbVar12 = pbVar16;
        if (unaff_r4 == pbVar8) goto LAB_0c4e33ec;
        bVar14 = *unaff_r4;
      }
      pbVar12 = unaff_r5;
      if (unaff_r4 != pbVar8) {
        bVar22 = true;
        bVar14 = *unaff_r4;
        goto LAB_0c4e309e;
      }
LAB_0c4e33ec:
      unaff_r5 = pbVar12;
      iVar4 = 0;
      goto LAB_0c4e31a6;
    }
    pbVar8 = (byte *)(uint)*(byte *)(param_1 + 0x18);
    if (pbVar8 == (byte *)0x0) {
      *(int *)(param_1 + 0x1c) = (int)unaff_r4 - *(int *)(pbVar16 + 4);
      *(undefined1 *)(param_1 + 0x18) = 0xe;
      return;
    }
  } while( true );
LAB_0c4e2d9c:
  puVar20 = (undefined *)0x0;
  iStack_44 = 0;
  pbStack_40 = (byte *)0x0;
LAB_0c4e2da4:
  param_2 = *(int **)(param_3 + 0x24);
  pbVar8 = *(byte **)(param_3 + 0x28);
  pbVar16 = (byte *)(param_2 + 4);
  if (iStack_44 == 0) {
    if (iStack_34 == 0) {
LAB_0c4e32c0:
      if (pbVar8 < pbVar16) {
        iVar4 = *(int *)(param_3 + 0x20);
        if (iVar4 == 0) {
          if (*(int *)(param_3 + 0x18) == 0) {
            uVar5 = FUN_0c9c1e5c(1);
            *(undefined4 *)(param_3 + 0x18) = uVar5;
            *(undefined4 *)(param_3 + 0x1c) = uVar5;
            param_2 = *(int **)(param_3 + 0x24);
            iVar4 = *(int *)(param_3 + 0x20);
          }
          pbVar8 = *(byte **)(param_3 + 0x2c);
        }
        else {
          pbVar8 = pbVar8 + (((uint)(pbVar8 + (1 - iVar4)) >> 1) - iVar4);
        }
        param_2 = (int *)((int)param_2 - iVar4);
        unaff_r4 = (byte *)(param_2 + 4);
        if (param_2 + 4 < pbVar8) {
          unaff_r4 = pbVar8;
        }
        if (unaff_r4 == (byte *)0x0) goto LAB_0c4e3680;
        iVar4 = norflash_calib_magic_word_valid_3(iVar4,unaff_r4);
        param_2 = (int *)((int)param_2 + iVar4);
        unaff_r4 = unaff_r4 + iVar4;
        pbVar16 = (byte *)(param_2 + 4);
        *(int *)(param_3 + 0x20) = iVar4;
        *(int **)(param_3 + 0x24) = param_2;
        *(byte **)(param_3 + 0x28) = unaff_r4;
        if (unaff_r4 < pbVar16) goto LAB_0c4e3500;
      }
      *(byte **)(param_3 + 0x24) = pbVar16;
      if (param_2 == (int *)0x0) {
        return;
      }
      if ((int)unaff_r5 < 0) {
        uVar6 = 0x1d6;
      }
      else {
        uVar6 = 0x1f6;
      }
      param_2[3] = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      *param_2 = (int)unaff_r5;
      *(undefined2 *)((int)param_2 + 0xe) = uVar6;
      return;
    }
LAB_0c4e2f68:
    if (pbVar16 <= pbVar8) goto LAB_0c4e2f6e;
    goto LAB_0c4e353e;
  }
  if (iStack_34 == 0) {
LAB_0c4e3272:
    if (pbVar8 < pbVar16) {
      iVar4 = *(int *)(param_3 + 0x20);
      if (iVar4 == 0) {
        if (*(int *)(param_3 + 0x18) == 0) {
          uVar5 = FUN_0c9c1e5c(1);
          *(undefined4 *)(param_3 + 0x18) = uVar5;
          *(undefined4 *)(param_3 + 0x1c) = uVar5;
          param_2 = *(int **)(param_3 + 0x24);
          iVar4 = *(int *)(param_3 + 0x20);
        }
        pbVar8 = *(byte **)(param_3 + 0x2c);
      }
      else {
        pbVar8 = pbVar8 + (((uint)(pbVar8 + (1 - iVar4)) >> 1) - iVar4);
      }
      param_2 = (int *)((int)param_2 - iVar4);
      unaff_r4 = (byte *)(param_2 + 4);
      if (param_2 + 4 < pbVar8) {
        unaff_r4 = pbVar8;
      }
      if (unaff_r4 == (byte *)0x0) goto LAB_0c4e3680;
      iVar4 = norflash_calib_magic_word_valid_3(iVar4,unaff_r4);
      param_2 = (int *)((int)param_2 + iVar4);
      unaff_r4 = unaff_r4 + iVar4;
      pbVar16 = (byte *)(param_2 + 4);
      *(int **)(param_3 + 0x24) = param_2;
      *(byte **)(param_3 + 0x28) = unaff_r4;
      *(int *)(param_3 + 0x20) = iVar4;
      if (unaff_r4 < pbVar16) goto LAB_0c4e3500;
    }
    *(byte **)(param_3 + 0x24) = pbVar16;
    if (param_2 == (int *)0x0) {
      return;
    }
    *param_2 = (int)pbStack_40;
    param_2[1] = (int)puVar20;
    param_2[2] = 0;
    param_2[3] = 0;
    if ((int)puVar20 < 0) {
      *(undefined2 *)((int)param_2 + 0xe) = 0x116;
      return;
    }
    goto joined_r0x0c4e329e;
  }
  goto LAB_0c4e2dbe;
LAB_0c4e3112:
  if (9 < *pbVar8 - 0x30) goto LAB_0c4e31a4;
  *puVar11 = pbVar8 + 1;
  iVar4 = (*pbVar8 - 0x30) + iVar4 * 10;
  if (iVar4 < 0xccccccc) {
    puVar11 = (undefined4 *)*param_2;
    pbVar8 = (byte *)*puVar11;
    pbVar16 = (byte *)puVar11[2];
  }
  else {
    while( true ) {
      puVar11 = (undefined4 *)*param_2;
      pbVar8 = (byte *)*puVar11;
      pbVar16 = (byte *)puVar11[2];
      if (pbVar8 == pbVar16) goto LAB_0c4e31a4;
      unaff_r5 = (byte *)(*pbVar8 - 0x30);
      if ((byte *)0x9 < unaff_r5) break;
      *puVar11 = pbVar8 + 1;
    }
  }
  if (pbVar8 == pbVar16) goto LAB_0c4e31a4;
  goto LAB_0c4e3112;
LAB_0c4e3162:
  do {
    puVar11 = (undefined4 *)*param_2;
    pbVar8 = (byte *)*puVar11;
    if ((pbVar8 == (byte *)puVar11[2]) || (9 < *pbVar8 - 0x30)) goto LAB_0c4e31a6;
    *puVar11 = pbVar8 + 1;
    iVar4 = (*pbVar8 - 0x30) + iVar4 * 10;
  } while (iVar4 <= 0x134 - iVar18);
  if (*(char *)(param_1 + 0x18) == '\0') {
LAB_0c4e3192:
    *(int *)(param_1 + 0x1c) = (int)pbVar15 - iVar7;
    *(undefined1 *)(param_1 + 0x18) = 0xd;
    return;
  }
  FUN_0ca3dfe4(0x2cc092f4,0x526,0);
  pbVar8 = extraout_r1_00;
LAB_0c4e353e:
  iVar4 = *(int *)(param_3 + 0x20);
  if (iVar4 == 0) {
    if (*(int *)(param_3 + 0x18) == 0) {
      uVar5 = FUN_0c9c1e5c(1);
      *(undefined4 *)(param_3 + 0x18) = uVar5;
      *(undefined4 *)(param_3 + 0x1c) = uVar5;
      param_2 = *(int **)(param_3 + 0x24);
      iVar4 = *(int *)(param_3 + 0x20);
    }
    pbVar8 = *(byte **)(param_3 + 0x2c);
  }
  else {
    pbVar8 = pbVar8 + (((uint)(pbVar8 + (1 - iVar4)) >> 1) - iVar4);
  }
  param_2 = (int *)((int)param_2 - iVar4);
  unaff_r4 = (byte *)(param_2 + 4);
  if (param_2 + 4 < pbVar8) {
    unaff_r4 = pbVar8;
  }
  if (unaff_r4 != (byte *)0x0) {
    iVar4 = norflash_calib_magic_word_valid_3(iVar4,unaff_r4);
    param_2 = (int *)((int)param_2 + iVar4);
    unaff_r4 = unaff_r4 + iVar4;
    pbVar16 = (byte *)(param_2 + 4);
    *(int *)(param_3 + 0x20) = iVar4;
    *(int **)(param_3 + 0x24) = param_2;
    *(byte **)(param_3 + 0x28) = unaff_r4;
    if (unaff_r4 < pbVar16) goto LAB_0c4e3500;
LAB_0c4e2f6e:
    *(byte **)(param_3 + 0x24) = pbVar16;
    if (param_2 == (int *)0x0) {
      return;
    }
    if ((int)unaff_r5 < 1) {
      uVar6 = 0x1f6;
    }
    else {
      uVar6 = 0xb6;
    }
    param_2[2] = 0;
    param_2[3] = 0;
    *param_2 = -(int)unaff_r5;
    param_2[1] = -(int)unaff_r5 >> 0x1f;
    *(undefined2 *)((int)param_2 + 0xe) = uVar6;
    return;
  }
  goto LAB_0c4e3680;
LAB_0c4e3392:
  uStack_2c = (undefined4)((ulonglong)uVar26 >> 0x20);
  uStack_30 = (undefined4)uVar26;
  uVar26 = FUN_0ca9d40c(uStack_30,uStack_2c,*(undefined4 *)(iVar4 * 8 + 0x2cda3350),
                        *(undefined4 *)(iVar4 * 8 + 0x2cda3354));
LAB_0c4e31de:
  unaff_r5 = (byte *)((ulonglong)uVar26 >> 0x20);
  unaff_r4 = (byte *)uVar26;
  if (iStack_34 != 0) {
    unaff_r5 = unaff_r5 + -0x80000000;
  }
  param_2 = *(int **)(param_3 + 0x24);
  piVar10 = *(int **)(param_3 + 0x28);
  piVar13 = param_2 + 4;
  pbVar16 = param_3;
  if (piVar13 <= piVar10) {
LAB_0c4e31f8:
    *(int **)(param_3 + 0x24) = piVar13;
    if (param_2 != (int *)0x0) {
      param_2[2] = 0;
      param_2[3] = 0;
      *param_2 = (int)unaff_r4;
      param_2[1] = (int)unaff_r5;
      *(undefined2 *)((int)param_2 + 0xe) = 0x216;
    }
    return;
  }
  goto LAB_0c4e34be;
LAB_0c4e31a4:
  iVar4 = -iVar4;
LAB_0c4e31a6:
  uStack_2c = (undefined4)((ulonglong)uVar26 >> 0x20);
  uStack_30 = (undefined4)uVar26;
  iVar4 = iVar4 + iVar18;
  if (iVar4 + 0x134 < 0 != SCARRY4(iVar4,0x134)) {
    if (iVar4 + 0x268 < 0 == SCARRY4(iVar4,0x268)) {
      uVar26 = norflash_calib_magic_word_valid_4(uStack_30,uStack_2c,0x85ebc8a0,0x7fe1ccf3);
      iVar4 = (-0x134 - iVar4) * 8;
      uVar26 = norflash_calib_magic_word_valid_4
                         ((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),
                          *(undefined4 *)(iVar4 + 0x2cda3350),*(undefined4 *)(iVar4 + 0x2cda3354));
    }
    else {
      uVar26 = 0;
    }
    goto LAB_0c4e31de;
  }
  if (iVar4 < 0) {
    uVar26 = norflash_calib_magic_word_valid_4
                       (uStack_30,uStack_2c,*(undefined4 *)(iVar4 * -8 + 0x2cda3350),
                        *(undefined4 *)(iVar4 * -8 + 0x2cda3354));
    goto LAB_0c4e31de;
  }
  if (iVar4 < 0x135) goto LAB_0c4e3392;
  FUN_0ca3dfe4(0x2cc093c0,0x30,0);
LAB_0c4e375e:
  param_2 = *(int **)(param_3 + 0x24);
  pbVar8 = *(byte **)(param_3 + 0x28);
  pbVar16 = (byte *)(param_2 + 4);
LAB_0c4e2dbe:
  if (pbVar8 < pbVar16) {
    iVar4 = *(int *)(param_3 + 0x20);
    if (iVar4 == 0) {
      if (*(int *)(param_3 + 0x18) == 0) {
        uVar5 = FUN_0c9c1e5c(1);
        *(undefined4 *)(param_3 + 0x18) = uVar5;
        *(undefined4 *)(param_3 + 0x1c) = uVar5;
        param_2 = *(int **)(param_3 + 0x24);
        iVar4 = *(int *)(param_3 + 0x20);
      }
      pbVar8 = *(byte **)(param_3 + 0x2c);
    }
    else {
      pbVar8 = pbVar8 + (((uint)(pbVar8 + (1 - iVar4)) >> 1) - iVar4);
    }
    param_2 = (int *)((int)param_2 - iVar4);
    unaff_r4 = (byte *)(param_2 + 4);
    if (param_2 + 4 < pbVar8) {
      unaff_r4 = pbVar8;
    }
    if (unaff_r4 == (byte *)0x0) {
LAB_0c4e3680:
      FUN_0ca57f88();
      *(byte **)(param_3 + 0x20) = unaff_r4;
      *(int **)(param_3 + 0x24) = param_2;
      *(byte **)(param_3 + 0x28) = unaff_r4;
      goto LAB_0c4e3500;
    }
    iVar4 = norflash_calib_magic_word_valid_3(iVar4,unaff_r4);
    param_2 = (int *)((int)param_2 + iVar4);
    unaff_r4 = unaff_r4 + iVar4;
    pbVar16 = (byte *)(param_2 + 4);
    *(int **)(param_3 + 0x24) = param_2;
    *(byte **)(param_3 + 0x28) = unaff_r4;
    *(int *)(param_3 + 0x20) = iVar4;
    if (unaff_r4 < pbVar16) goto LAB_0c4e3500;
  }
  *(byte **)(param_3 + 0x24) = pbVar16;
  if (param_2 == (int *)0x0) {
    return;
  }
  param_2[2] = 0;
  param_2[3] = 0;
  bVar22 = pbStack_40 != (byte *)0x0;
  pbStack_40 = (byte *)-(int)pbStack_40;
  puVar20 = (undefined *)(-(int)puVar20 - (uint)bVar22);
  *param_2 = (int)pbStack_40;
  param_2[1] = (int)puVar20;
  if ((int)puVar20 < 0) {
    bVar23 = SBORROW4((int)puVar20,-1) !=
             SBORROW4((int)(puVar20 + 1),(uint)(pbStack_40 < (byte *)0x80000000));
    iVar7 = (int)puVar20 + (uint)(pbStack_40 >= (byte *)0x80000000);
    bVar22 = iVar7 < 0;
    if (bVar22 != bVar23) {
      iVar7 = 0x96;
    }
    uVar6 = (undefined2)iVar7;
    if (bVar22 == bVar23) {
      uVar6 = 0xb6;
    }
    *(undefined2 *)((int)param_2 + 0xe) = uVar6;
    return;
  }
joined_r0x0c4e329e:
  if (puVar20 != (undefined *)0x0) {
    *(undefined2 *)((int)param_2 + 0xe) = 0x196;
    return;
  }
  if (pbStack_40 < (byte *)0x80000000) {
    *(undefined2 *)((int)param_2 + 0xe) = 0x1f6;
    return;
  }
  *(undefined2 *)((int)param_2 + 0xe) = 0x1d6;
  return;
}


