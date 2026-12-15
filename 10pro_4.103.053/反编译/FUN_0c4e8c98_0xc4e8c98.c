// FUN_0c4e8c98 @ 0xc4e8c98  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c4e8c98(uint *param_1,undefined4 *param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  char **ppcVar7;
  uint extraout_r1;
  uint *puVar8;
  char **ppcVar9;
  uint extraout_r1_00;
  uint *puVar10;
  uint extraout_r1_01;
  char *pcVar11;
  char **ppcVar12;
  char *pcVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  int iVar17;
  uint *puVar18;
  int *piVar19;
  int *piVar20;
  char **unaff_r9;
  char **unaff_r10;
  short sVar21;
  uint uVar22;
  undefined4 uVar23;
  undefined8 uVar24;
  char *pcStack_13c;
  undefined4 uStack_138;
  char **ppcStack_134;
  uint auStack_130 [2];
  undefined4 uStack_128;
  uint uStack_124;
  undefined1 uStack_120;
  undefined2 uStack_11f;
  undefined1 uStack_11d;
  uint uStack_11c;
  char *pcStack_118;
  undefined4 uStack_114;
  char **ppcStack_110;
  undefined2 uStack_10c;
  ushort uStack_10a;
  uint *puStack_108;
  uint *puStack_104;
  uint *puStack_100;
  undefined1 *puStack_fc;
  int *piStack_f8;
  char **ppcStack_f4;
  undefined1 auStack_e8 [4];
  uint auStack_e4 [2];
  undefined4 uStack_dc;
  char *pcStack_d8;
  undefined1 uStack_d4;
  undefined2 uStack_d3;
  undefined1 uStack_d1;
  char **ppcStack_d0;
  undefined2 uStack_cc;
  ushort uStack_ca;
  uint uStack_c8;
  uint uStack_c4;
  uint *puStack_c0;
  undefined2 uStack_bc;
  ushort uStack_ba;
  uint *puStack_b4;
  uint *puStack_b0;
  uint *puStack_ac;
  undefined1 *puStack_a8;
  int *piStack_a4;
  char **ppcStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [4];
  uint auStack_94 [2];
  undefined4 uStack_8c;
  char *pcStack_88;
  undefined4 uStack_84;
  undefined1 uStack_80;
  undefined1 uStack_7f;
  undefined1 uStack_7e;
  undefined1 uStack_7d;
  undefined2 uStack_7c;
  ushort uStack_7a;
  uint uStack_78;
  uint uStack_74;
  uint *puStack_70;
  undefined2 uStack_6c;
  ushort uStack_6a;
  undefined4 uStack_68;
  uint *puStack_64;
  char **ppcStack_60;
  uint *puStack_5c;
  uint uStack_58;
  int *piStack_54;
  char **ppcStack_50;
  uint auStack_4c [2];
  undefined4 uStack_44;
  char *pcStack_40;
  undefined4 uStack_3c;
  char **ppcStack_38;
  undefined2 uStack_34;
  ushort uStack_32;
  uint uStack_30;
  uint uStack_2c;
  uint *puStack_28;
  undefined2 uStack_24;
  ushort uStack_22;
  
  puVar18 = (uint *)0x2cc1c3d4;
  piVar19 = (int *)*param_2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar14 = (uint *)piVar19[1];
  pcVar13 = (char *)0x2cc1c3d4;
  do {
    pcStack_40 = pcVar13;
    pcVar13 = pcStack_40 + 1;
  } while (*pcVar13 != '\0');
  pcStack_40 = pcStack_40 + -0x2cc1c3d3;
  uStack_34 = 0;
  ppcStack_38 = (char **)0x2cc1c3d4;
  uStack_32 = 0x405;
  uStack_3c = 0;
  if (*(short *)((int)puVar14 + 0xe) != 3) goto LAB_0c4e8d8e;
  ppcVar12 = (char **)puVar14[2];
  uVar22 = 3;
  unaff_r9 = ppcVar12;
  do {
    if (unaff_r9 == ppcVar12 + *puVar14 * 8) goto LAB_0c4e8d9a;
    if (-1 < (int)((uint)uStack_32 << 0x15)) break;
    uVar6 = (uint)*(ushort *)((int)unaff_r9 + 0xe);
    if (-1 < (int)(uVar6 << 0x15)) goto LAB_0c4e8d82;
    pcVar13 = (char *)(uStack_32 & 0x1000);
    if ((uStack_32 & 0x1000) == 0) goto LAB_0c4e8d50;
    pcVar11 = (char *)(0xd - (uint)uStack_34._1_1_);
    if (-1 < (int)(uVar6 << 0x13)) {
      pcVar13 = *unaff_r9;
      if (pcVar13 != (char *)(0xd - (uint)uStack_34._1_1_)) goto LAB_0c4e8d10;
      ppcVar12 = &pcStack_40;
      goto LAB_0c4e8d2a;
    }
LAB_0c4e8d04:
    ppcVar7 = unaff_r9;
    if ((char *)(0xd - (uint)*(byte *)((int)unaff_r9 + 0xd)) == pcVar11) goto LAB_0c4e8d6e;
LAB_0c4e8d10:
    unaff_r9 = unaff_r9 + 8;
    if (uVar22 != 3) {
LAB_0c4e8d62:
      FUN_0ca3dfe4(0x2cc09220,0x43d,0);
      ppcVar7 = unaff_r9;
LAB_0c4e8d6e:
      ppcVar12 = ppcStack_38;
      unaff_r9 = ppcVar7;
      if (pcVar13 != (char *)0x0) {
        ppcVar12 = &pcStack_40;
      }
      while (ppcVar12 != ppcVar7) {
        iVar4 = FUN_0ca4ed90();
        uVar22 = (uint)*(ushort *)((int)puVar14 + 0xe);
        if (iVar4 != 0) goto LAB_0c4e8d10;
        if (uVar22 == 3) break;
        FUN_0ca3dfe4(0x2cc09220,0x437,0);
        uVar6 = extraout_r1;
LAB_0c4e8d50:
        pcVar11 = pcStack_40;
        if ((int)(uVar6 << 0x13) < 0) goto LAB_0c4e8d04;
        pcVar13 = *unaff_r9;
        ppcVar12 = ppcStack_38;
        if (pcStack_40 != pcVar13) goto LAB_0c4e8d10;
LAB_0c4e8d2a:
        ppcVar7 = (char **)unaff_r9[2];
      }
LAB_0c4e8d9a:
      if (unaff_r9 == (char **)(puVar14[2] + *puVar14 * 0x20)) {
        return param_1;
      }
      piVar19 = (int *)piVar19[1];
      pcVar13 = (char *)0x2cc1c3d4;
      do {
        pcVar13 = pcVar13 + 1;
      } while (*pcVar13 != '\0');
      uStack_30 = (int)pcVar13 - (int)puVar18;
      uStack_24 = 0;
      uStack_22 = 0x405;
      uStack_2c = 0;
      puStack_28 = puVar18;
      if (*(short *)((int)piVar19 + 0xe) == 3) {
        puVar14 = (uint *)piVar19[2];
        iVar4 = *piVar19;
        puVar18 = puVar14;
LAB_0c4e8de8:
        puVar15 = puVar18 + iVar4 * 8;
        if (puVar14 != puVar15) {
          do {
            if (-1 < (int)((uint)uStack_22 << 0x15)) goto LAB_0c4e8d76;
            uVar22 = (uint)*(ushort *)((int)puVar14 + 0xe);
            if (-1 < (int)(uVar22 << 0x15)) goto LAB_0c4e8d82;
            puVar15 = puStack_28;
            if ((uStack_22 & 0x1000) == 0) {
              uVar6 = uStack_30;
              if ((int)(uVar22 << 0x13) < 0) goto LAB_0c4e8ec8;
              if (*puVar14 == uStack_30) goto LAB_0c4e8ea2;
            }
            else {
              uVar6 = 0xd - uStack_24._1_1_;
              if ((int)(uVar22 << 0x13) < 0) {
LAB_0c4e8ec8:
                if (0xd - *(byte *)((int)puVar14 + 0xd) == uVar6) {
                  puVar8 = puVar14;
                  if ((uStack_22 & 0x1000) != 0) {
                    puVar15 = &uStack_30;
                  }
                  goto LAB_0c4e8ea4;
                }
              }
              else if (*puVar14 == 0xd - uStack_24._1_1_) goto LAB_0c4e8ee2;
            }
            puVar14 = puVar14 + 8;
            puVar15 = puVar18 + iVar4 * 8;
            if (puVar14 == puVar15) break;
          } while( true );
        }
        goto LAB_0c4e8e1e;
      }
      goto LAB_0c4e8d8e;
    }
    ppcVar12 = (char **)puVar14[2];
  } while( true );
LAB_0c4e8d76:
  FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
LAB_0c4e8d82:
  FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
LAB_0c4e8d8e:
  FUN_0ca3dfe4(0x2cc09220,0x483,0);
  goto LAB_0c4e8d9a;
LAB_0c4e8ee2:
  puVar15 = &uStack_30;
LAB_0c4e8ea2:
  puVar8 = (uint *)puVar14[2];
LAB_0c4e8ea4:
  if (puVar8 != puVar15) {
    iVar4 = FUN_0ca4ed90(puVar15);
    pcVar13 = (char *)(uint)*(ushort *)((int)piVar19 + 0xe);
    if (iVar4 != 0) {
      puVar14 = puVar14 + 8;
      if (pcVar13 != (char *)0x3) goto LAB_0c4e8d62;
      puVar18 = (uint *)piVar19[2];
      iVar4 = *piVar19;
      goto LAB_0c4e8de8;
    }
    if (pcVar13 != (char *)0x3) goto LAB_0c4e8d62;
    puVar18 = (uint *)piVar19[2];
    iVar4 = *piVar19;
    puVar15 = (uint *)0x3;
  }
LAB_0c4e8e1e:
  puVar18 = puVar18 + iVar4 * 8;
  if (puVar14 != puVar18) {
    ppcStack_38 = (char **)FUN_0c9c1e5c(0x10);
    *(undefined1 *)((int)ppcStack_38 + 0xf) = 0;
    uVar2 = uRam2cc1bca4;
    uVar23 = uRam2cc1bca0;
    pcStack_40 = (char *)0x11;
    uStack_3c = 0xf;
    ppcStack_38[2] = (char *)uRam2cc1bca8;
    *(undefined2 *)(ppcStack_38 + 3) = uRam2cc1bcac;
    uVar3 = uRam2cc1bcae;
    auStack_4c[0] = 0;
    *ppcStack_38 = (char *)uVar23;
    ppcStack_38[1] = (char *)uVar2;
    *(undefined1 *)((int)ppcStack_38 + 0xe) = uVar3;
    FUN_0c529c44(&uStack_30,puVar14 + 4,&pcStack_40,auStack_4c);
    if ((int)((uint)(byte)*param_1 << 0x1f) < 0) {
      FUN_0c9c1eac(param_1[2],*param_1 & 0xfffffffe);
    }
    *param_1 = uStack_30;
    param_1[1] = uStack_2c;
    param_1[2] = (uint)puStack_28;
    if ((int)(auStack_4c[0] << 0x1f) < 0) {
      FUN_0c9c1eac(uStack_44,auStack_4c[0] & 0xfffffffe);
    }
    if (-1 < (int)pcStack_40 << 0x1f) {
      return param_1;
    }
    FUN_0c9c1eac(ppcStack_38,(uint)pcStack_40 & 0xfffffffe);
    return param_1;
  }
  uVar22 = 0;
  uVar6 = 0xc4e8f21;
  uVar24 = FUN_0ca3dfe4(0x2cc09220,0x41e);
  puVar8 = (uint *)uVar24;
  *puVar15 = uVar22;
  puVar15[1] = (uint)param_1;
  puVar15[2] = (uint)puVar18;
  puVar15[3] = (uint)&ppcStack_50;
  uStack_58 = auStack_4c[0];
  ppcStack_60 = ppcStack_50;
  puVar14 = (uint *)0x2cc1c3d4;
  piVar20 = (int *)*(undefined4 *)((ulonglong)uVar24 >> 0x20);
  *puVar8 = 0;
  puVar8[1] = 0;
  puVar8[2] = 0;
  puVar15 = (uint *)piVar20[1];
  pcVar13 = (char *)0x2cc1c3d4;
  do {
    pcStack_88 = pcVar13;
    pcVar13 = pcStack_88 + 1;
  } while (*pcVar13 != '\0');
  pcStack_88 = pcStack_88 + -0x2cc1c3d3;
  uStack_7c = 0;
  uStack_80 = 0xd4;
  uStack_7f = 0xc3;
  uStack_7e = 0xc1;
  uStack_7d = 0x2c;
  uStack_7a = 0x405;
  uStack_84 = 0;
  ppcVar12 = unaff_r9;
  puStack_64 = param_1;
  puStack_5c = puVar18;
  piStack_54 = piVar19;
  ppcStack_50 = unaff_r9;
  auStack_4c[0] = uVar6;
  if (*(short *)((int)puVar15 + 0xe) != 3) goto LAB_0c4e9022;
  ppcVar7 = (char **)puVar15[2];
  uVar22 = 3;
  ppcVar12 = ppcVar7;
  do {
    if (ppcVar12 == ppcVar7 + *puVar15 * 8) goto LAB_0c4e902e;
    if (-1 < (int)((uint)uStack_7a << 0x15)) break;
    uVar6 = (uint)*(ushort *)((int)ppcVar12 + 0xe);
    if (-1 < (int)(uVar6 << 0x15)) goto LAB_0c4e9016;
    pcVar13 = (char *)(uStack_7a & 0x1000);
    if ((uStack_7a & 0x1000) == 0) goto LAB_0c4e8fe4;
    pcVar11 = (char *)(0xd - (uint)uStack_7c._1_1_);
    if (-1 < (int)(uVar6 << 0x13)) {
      pcVar13 = *ppcVar12;
      if (pcVar13 != (char *)(0xd - (uint)uStack_7c._1_1_)) goto LAB_0c4e8fa4;
      ppcVar7 = &pcStack_88;
      goto LAB_0c4e8fbe;
    }
LAB_0c4e8f98:
    ppcVar9 = ppcVar12;
    if ((char *)(0xd - (uint)*(byte *)((int)ppcVar12 + 0xd)) == pcVar11) goto LAB_0c4e9002;
LAB_0c4e8fa4:
    ppcVar12 = ppcVar12 + 8;
    if (uVar22 != 3) {
LAB_0c4e8ff6:
      FUN_0ca3dfe4(0x2cc09220,0x43d,0);
      ppcVar9 = ppcVar12;
LAB_0c4e9002:
      ppcVar12 = ppcVar9;
      if (pcVar13 == (char *)0x0) {
        ppcVar7 = (char **)CONCAT13(uStack_7d,CONCAT12(uStack_7e,CONCAT11(uStack_7f,uStack_80)));
      }
      else {
        ppcVar7 = &pcStack_88;
      }
      while (ppcVar7 != ppcVar9) {
        iVar4 = FUN_0ca4ed90();
        uVar22 = (uint)*(ushort *)((int)puVar15 + 0xe);
        if (iVar4 != 0) goto LAB_0c4e8fa4;
        if (uVar22 == 3) break;
        FUN_0ca3dfe4(0x2cc09220,0x437,0);
        uVar6 = extraout_r1_00;
LAB_0c4e8fe4:
        pcVar11 = pcStack_88;
        if ((int)(uVar6 << 0x13) < 0) goto LAB_0c4e8f98;
        pcVar13 = *ppcVar12;
        if (pcStack_88 != pcVar13) goto LAB_0c4e8fa4;
        ppcVar7 = (char **)CONCAT13(uStack_7d,CONCAT12(uStack_7e,CONCAT11(uStack_7f,uStack_80)));
LAB_0c4e8fbe:
        ppcVar9 = (char **)ppcVar12[2];
      }
LAB_0c4e902e:
      if (ppcVar12 == (char **)(puVar15[2] + *puVar15 * 0x20)) {
        return puVar8;
      }
      piVar20 = (int *)piVar20[1];
      pcVar13 = (char *)0x2cc1c3d4;
      do {
        pcVar13 = pcVar13 + 1;
      } while (*pcVar13 != '\0');
      uStack_78 = (int)pcVar13 - (int)puVar14;
      uStack_6c = 0;
      uStack_6a = 0x405;
      uStack_74 = 0;
      puStack_70 = puVar14;
      if (*(short *)((int)piVar20 + 0xe) == 3) {
        puVar15 = (uint *)piVar20[2];
        iVar4 = *piVar20;
        puVar14 = puVar15;
LAB_0c4e907c:
        puVar18 = puVar14 + iVar4 * 8;
        if (puVar15 != puVar18) {
          do {
            if (-1 < (int)((uint)uStack_6a << 0x15)) goto LAB_0c4e900a;
            uVar22 = (uint)*(ushort *)((int)puVar15 + 0xe);
            if (-1 < (int)(uVar22 << 0x15)) goto LAB_0c4e9016;
            puVar18 = puStack_70;
            if ((uStack_6a & 0x1000) == 0) {
              uVar6 = uStack_78;
              if ((int)(uVar22 << 0x13) < 0) goto LAB_0c4e914e;
              if (*puVar15 == uStack_78) goto LAB_0c4e9128;
            }
            else {
              uVar6 = 0xd - uStack_6c._1_1_;
              if ((int)(uVar22 << 0x13) < 0) {
LAB_0c4e914e:
                if (0xd - *(byte *)((int)puVar15 + 0xd) == uVar6) {
                  puVar10 = puVar15;
                  if ((uStack_6a & 0x1000) != 0) {
                    puVar18 = &uStack_78;
                  }
                  goto LAB_0c4e912a;
                }
              }
              else if (*puVar15 == 0xd - uStack_6c._1_1_) goto LAB_0c4e9168;
            }
            puVar15 = puVar15 + 8;
            puVar18 = puVar14 + iVar4 * 8;
            if (puVar15 == puVar18) break;
          } while( true );
        }
        goto LAB_0c4e90b2;
      }
      goto LAB_0c4e9022;
    }
    ppcVar7 = (char **)puVar15[2];
  } while( true );
LAB_0c4e900a:
  FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
LAB_0c4e9016:
  FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
LAB_0c4e9022:
  FUN_0ca3dfe4(0x2cc09220,0x483,0);
  goto LAB_0c4e902e;
LAB_0c4e9168:
  puVar18 = &uStack_78;
LAB_0c4e9128:
  puVar10 = (uint *)puVar15[2];
LAB_0c4e912a:
  if (puVar10 != puVar18) {
    iVar4 = FUN_0ca4ed90(puVar18);
    pcVar13 = (char *)(uint)*(ushort *)((int)piVar20 + 0xe);
    if (iVar4 != 0) {
      puVar15 = puVar15 + 8;
      if (pcVar13 != (char *)0x3) goto LAB_0c4e8ff6;
      puVar14 = (uint *)piVar20[2];
      iVar4 = *piVar20;
      goto LAB_0c4e907c;
    }
    if (pcVar13 != (char *)0x3) goto LAB_0c4e8ff6;
    puVar14 = (uint *)piVar20[2];
    iVar4 = *piVar20;
    puVar18 = (uint *)0x3;
  }
LAB_0c4e90b2:
  puVar14 = puVar14 + iVar4 * 8;
  if (puVar15 != puVar14) {
    uStack_80 = (undefined1)((uint)uRam2cc22244 >> 0x18);
    uStack_7f = uRam2cc22248;
    pcStack_88 = (char *)CONCAT31((int3)uRam2cc22240,0x12);
    uStack_84._0_1_ = (undefined1)((uint)uRam2cc22240 >> 0x18);
    uStack_84 = CONCAT31((int3)uRam2cc22244,(undefined1)uStack_84);
    uStack_7e = 0;
    auStack_94[0] = 0;
    FUN_0c529c44(&uStack_78,puVar15 + 4,&pcStack_88,auStack_94);
    if ((int)((uint)(byte)*puVar8 << 0x1f) < 0) {
      FUN_0c9c1eac(puVar8[2],*puVar8 & 0xfffffffe);
    }
    *puVar8 = uStack_78;
    puVar8[1] = uStack_74;
    puVar8[2] = (uint)puStack_70;
    if ((int)(auStack_94[0] << 0x1f) < 0) {
      FUN_0c9c1eac(uStack_8c,auStack_94[0] & 0xfffffffe);
    }
    if (-1 < (int)pcStack_88 << 0x1f) {
      return puVar8;
    }
    FUN_0c9c1eac(CONCAT13(uStack_7d,CONCAT12(uStack_7e,CONCAT11(uStack_7f,uStack_80))),
                 (uint)pcStack_88 & 0xfffffffe);
    return puVar8;
  }
  uVar22 = 0;
  uVar23 = 0xc4e91a7;
  uVar24 = FUN_0ca3dfe4(0x2cc09220,0x41e);
  puVar10 = (uint *)uVar24;
  *puVar18 = uVar22;
  puVar18[1] = (uint)puVar8;
  puVar18[2] = (uint)puVar14;
  puVar18[3] = (uint)auStack_98;
  puVar18 = (uint *)0x2cc2224c;
  piVar19 = (int *)*(undefined4 *)((ulonglong)uVar24 >> 0x20);
  *puVar10 = 0;
  puVar10[1] = 0;
  puVar10[2] = 0;
  puVar16 = (uint *)piVar19[1];
  pcVar13 = (char *)0x2cc2224c;
  do {
    pcStack_d8 = pcVar13;
    pcVar13 = pcStack_d8 + 1;
  } while (*pcVar13 != '\0');
  pcStack_d8 = pcStack_d8 + -0x2cc2224b;
  uStack_d3 = 0;
  uStack_d1 = 0;
  uStack_cc = 0;
  ppcStack_d0 = (char **)0x2cc2224c;
  uStack_ca = 0x405;
  uStack_d4 = 0;
  puStack_b4 = puVar8;
  puStack_b0 = puVar15;
  puStack_ac = puVar14;
  puStack_a8 = auStack_98;
  piStack_a4 = piVar20;
  ppcStack_a0 = ppcVar12;
  uStack_9c = uVar23;
  if (*(short *)((int)puVar16 + 0xe) != 3) goto LAB_0c4e92aa;
  ppcVar7 = (char **)puVar16[2];
  uVar22 = 3;
  ppcVar12 = ppcVar7;
  puStack_a8 = auStack_98;
  do {
    if (ppcVar12 == ppcVar7 + *puVar16 * 8) goto LAB_0c4e92b6;
    if (-1 < (int)((uint)uStack_ca << 0x15)) break;
    uVar6 = (uint)*(ushort *)((int)ppcVar12 + 0xe);
    if (-1 < (int)(uVar6 << 0x15)) goto LAB_0c4e929e;
    pcVar13 = (char *)(uStack_ca & 0x1000);
    if ((uStack_ca & 0x1000) == 0) goto LAB_0c4e926c;
    pcVar11 = (char *)(0xd - (uint)uStack_cc._1_1_);
    if (-1 < (int)(uVar6 << 0x13)) {
      pcVar13 = *ppcVar12;
      if (pcVar13 != (char *)(0xd - (uint)uStack_cc._1_1_)) goto LAB_0c4e922c;
      ppcVar7 = &pcStack_d8;
      goto LAB_0c4e9246;
    }
LAB_0c4e9220:
    ppcVar9 = ppcVar12;
    if ((char *)(0xd - (uint)*(byte *)((int)ppcVar12 + 0xd)) == pcVar11) goto LAB_0c4e928a;
LAB_0c4e922c:
    ppcVar12 = ppcVar12 + 8;
    if (uVar22 != 3) {
LAB_0c4e927e:
      FUN_0ca3dfe4(0x2cc09220,0x43d,0);
      ppcVar9 = ppcVar12;
LAB_0c4e928a:
      ppcVar7 = ppcStack_d0;
      ppcVar12 = ppcVar9;
      if (pcVar13 != (char *)0x0) {
        ppcVar7 = &pcStack_d8;
      }
      while (ppcVar7 != ppcVar9) {
        iVar4 = FUN_0ca4ed90();
        uVar22 = (uint)*(ushort *)((int)puVar16 + 0xe);
        if (iVar4 != 0) goto LAB_0c4e922c;
        if (uVar22 == 3) break;
        FUN_0ca3dfe4(0x2cc09220,0x437,0);
        uVar6 = extraout_r1_01;
LAB_0c4e926c:
        pcVar11 = pcStack_d8;
        if ((int)(uVar6 << 0x13) < 0) goto LAB_0c4e9220;
        pcVar13 = *ppcVar12;
        ppcVar7 = ppcStack_d0;
        if (pcStack_d8 != pcVar13) goto LAB_0c4e922c;
LAB_0c4e9246:
        ppcVar9 = (char **)ppcVar12[2];
      }
LAB_0c4e92b6:
      if (ppcVar12 == (char **)(puVar16[2] + *puVar16 * 0x20)) {
        return puVar10;
      }
      piVar19 = (int *)piVar19[1];
      pcVar13 = (char *)0x2cc2224c;
      do {
        pcVar13 = pcVar13 + 1;
      } while (*pcVar13 != '\0');
      uStack_c8 = (int)pcVar13 - (int)puVar18;
      uStack_bc = 0;
      uStack_ba = 0x405;
      uStack_c4 = 0;
      puStack_c0 = puVar18;
      if (*(short *)((int)piVar19 + 0xe) == 3) {
        puVar16 = (uint *)piVar19[2];
        iVar4 = *piVar19;
        puVar18 = puVar16;
LAB_0c4e9304:
        if (puVar16 != puVar18 + iVar4 * 8) {
          do {
            if (-1 < (int)((uint)uStack_ba << 0x15)) goto LAB_0c4e9292;
            uVar22 = (uint)*(ushort *)((int)puVar16 + 0xe);
            if (-1 < (int)(uVar22 << 0x15)) goto LAB_0c4e929e;
            puVar14 = puStack_c0;
            if ((uStack_ba & 0x1000) == 0) {
              uVar6 = uStack_c8;
              if ((int)(uVar22 << 0x13) < 0) goto LAB_0c4e93ce;
              if (*puVar16 == uStack_c8) goto LAB_0c4e93a8;
            }
            else {
              uVar6 = 0xd - uStack_bc._1_1_;
              if ((int)(uVar22 << 0x13) < 0) {
LAB_0c4e93ce:
                if (0xd - *(byte *)((int)puVar16 + 0xd) == uVar6) {
                  puVar15 = puVar16;
                  if ((uStack_ba & 0x1000) != 0) {
                    puVar14 = &uStack_c8;
                  }
                  goto LAB_0c4e93aa;
                }
              }
              else if (*puVar16 == 0xd - uStack_bc._1_1_) goto LAB_0c4e93e8;
            }
            puVar16 = puVar16 + 8;
            if (puVar16 == puVar18 + iVar4 * 8) break;
          } while( true );
        }
        goto LAB_0c4e933a;
      }
      goto LAB_0c4e92aa;
    }
    ppcVar7 = (char **)puVar16[2];
  } while( true );
LAB_0c4e9292:
  FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
LAB_0c4e929e:
  FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
LAB_0c4e92aa:
  FUN_0ca3dfe4(0x2cc09220,0x483,0);
  goto LAB_0c4e92b6;
LAB_0c4e93e8:
  puVar14 = &uStack_c8;
LAB_0c4e93a8:
  puVar15 = (uint *)puVar16[2];
LAB_0c4e93aa:
  if (puVar15 != puVar14) {
    iVar4 = FUN_0ca4ed90(puVar14);
    pcVar13 = (char *)(uint)*(ushort *)((int)piVar19 + 0xe);
    if (iVar4 != 0) {
      puVar16 = puVar16 + 8;
      if (pcVar13 != (char *)0x3) goto LAB_0c4e927e;
      puVar18 = (uint *)piVar19[2];
      iVar4 = *piVar19;
      goto LAB_0c4e9304;
    }
    if (pcVar13 != (char *)0x3) goto LAB_0c4e927e;
    puVar18 = (uint *)piVar19[2];
    iVar4 = *piVar19;
  }
LAB_0c4e933a:
  puVar18 = puVar18 + iVar4 * 8;
  if (puVar16 != puVar18) {
    uStack_d3 = uRam2cc2225c;
    uStack_d1 = uRam2cc2225e;
    pcStack_d8 = (char *)CONCAT31((int3)uRam2cc22258,0xe);
    uStack_d4 = (undefined1)((uint)uRam2cc22258 >> 0x18);
    ppcStack_d0 = (char **)((uint)ppcStack_d0 & 0xffffff00);
    auStack_e4[0] = 0;
    FUN_0c529c44(&uStack_c8,puVar16 + 4,&pcStack_d8,auStack_e4);
    if ((int)((uint)(byte)*puVar10 << 0x1f) < 0) {
      FUN_0c9c1eac(puVar10[2],*puVar10 & 0xfffffffe);
    }
    *puVar10 = uStack_c8;
    puVar10[1] = uStack_c4;
    puVar10[2] = (uint)puStack_c0;
    if ((int)(auStack_e4[0] << 0x1f) < 0) {
      FUN_0c9c1eac(uStack_dc,auStack_e4[0] & 0xfffffffe);
    }
    if (-1 < (int)pcStack_d8 << 0x1f) {
      return puVar10;
    }
    FUN_0c9c1eac(ppcStack_d0,(uint)pcStack_d8 & 0xfffffffe);
    return puVar10;
  }
  uVar24 = FUN_0ca3dfe4(0x2cc09220,0x41e,0);
  puVar14 = (uint *)uVar24;
  uStack_68 = 0x4c;
  iVar4 = 0x58;
  iVar17 = *(int *)((ulonglong)uVar24 >> 0x20);
  puStack_108 = puVar10;
  puStack_104 = puVar16;
  puStack_100 = puVar18;
  piStack_f8 = piVar19;
  ppcStack_f4 = ppcVar12;
  if ((int)((uint)*(byte *)(iVar17 + 8) << 0x1f) < 0) {
    uVar22 = *(uint *)(iVar17 + 0xc);
    if (uVar22 != 0) {
      uVar23 = *(undefined4 *)(iVar17 + 0x10);
      if (uVar22 < 0xb) {
        puVar5 = (undefined1 *)((int)puVar14 + 1);
        *(char *)puVar14 = (char)(uVar22 << 1);
        puStack_fc = auStack_e8;
      }
      else {
        puStack_fc = auStack_e8;
        if (0xffffffef < uVar22) goto LAB_0c4e96be;
        uVar6 = uVar22 + 0x10 & 0xfffffff0;
        puStack_fc = auStack_e8;
        puVar5 = (undefined1 *)FUN_0c9c1e5c(uVar6);
        *puVar14 = uVar6 | 1;
        puVar14[1] = uVar22;
        puVar14[2] = (uint)puVar5;
      }
      func_0x0c595c58(puVar5,uVar23,uVar22 + 1);
      return puVar14;
    }
  }
  else if (*(byte *)(iVar17 + 8) >> 1 != 0) {
    uVar22 = *(uint *)(iVar17 + 0xc);
    uVar6 = *(uint *)(iVar17 + 0x10);
    *puVar14 = *(uint *)(iVar17 + 8);
    puVar14[1] = uVar22;
    puVar14[2] = uVar6;
    return puVar14;
  }
  pcStack_13c = (char *)0x0;
  uStack_138 = 0;
  ppcStack_134 = (char **)0x0;
  piVar19 = *(int **)(iVar17 + 4);
  pcVar13 = (char *)0x2cce25c4;
  do {
    pcStack_118 = pcVar13;
    pcVar13 = pcStack_118 + 1;
  } while (*pcVar13 != '\0');
  pcStack_118 = pcStack_118 + -0x2cce25c3;
  uStack_10c = 0;
  ppcStack_110 = (char **)0x2cce25c4;
  uStack_10a = 0x405;
  uStack_114 = 0;
  puStack_fc = auStack_e8;
  if (*(short *)((int)piVar19 + 0xe) != 3) goto LAB_0c4e95e6;
  ppcVar12 = (char **)piVar19[2];
  sVar21 = 3;
  unaff_r10 = ppcVar12;
  puStack_fc = auStack_e8;
  do {
    ppcVar7 = unaff_r10;
    if (unaff_r10 == ppcVar12 + *piVar19 * 8) {
LAB_0c4e956a:
      if (ppcVar7 != (char **)(piVar19[2] + *piVar19 * 0x20)) {
        uStack_11f = uRam2cce25c8;
        uStack_11d = uRam2cce25ca;
        uStack_11c = uStack_11c & 0xffffff00;
        uStack_124 = CONCAT31((int3)uRam2cce25c4,0xe);
        uStack_120 = (undefined1)((uint)uRam2cce25c4 >> 0x18);
        auStack_130[0] = 0;
        FUN_0c529c44(&pcStack_118,*(undefined4 *)(iVar17 + 4),&uStack_124,auStack_130);
        if ((int)pcStack_13c << 0x1f < 0) {
          FUN_0c9c1eac(ppcStack_134,(uint)pcStack_13c & 0xfffffffe);
        }
        pcStack_13c = pcStack_118;
        uStack_138 = uStack_114;
        ppcStack_134 = ppcStack_110;
        if ((int)(auStack_130[0] << 0x1f) < 0) {
LAB_0c4e96a2:
          FUN_0c9c1eac(uStack_128,auStack_130[0] & 0xfffffffe);
        }
        if ((int)(uStack_124 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_11c,uStack_124 & 0xfffffffe);
        }
      }
      FUN_0c9c2ef4((uint *)(iVar17 + 8),&pcStack_13c);
      if ((int)((uint)*(byte *)(iVar17 + 8) << 0x1f) < 0) {
        iVar4 = *(int *)(iVar17 + 0x10);
      }
      else {
        iVar4 = iVar17 + 9;
      }
      uVar24 = FUN_0ca4ef40(6,0,0x2cc22260,0x2cc1b6f0,0x3e,iVar4);
      iVar4 = (uint)*(byte *)(iVar17 + 8) << 0x1f;
      if (iVar4 < 0) {
        uVar22 = *(uint *)(iVar17 + 0xc);
        uVar23 = *(undefined4 *)(iVar17 + 0x10);
        if (uVar22 < 0xb) {
          puVar5 = (undefined1 *)((int)puVar14 + 1);
          *(char *)puVar14 = (char)(uVar22 << 1);
        }
        else {
          if (0xffffffef < uVar22) {
LAB_0c4e96be:
            FUN_0ca47fd4((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),iVar4);
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          uVar6 = uVar22 + 0x10 & 0xfffffff0;
          puVar5 = (undefined1 *)FUN_0c9c1e5c(uVar6);
          *puVar14 = uVar6 | 1;
          puVar14[1] = uVar22;
          puVar14[2] = (uint)puVar5;
        }
        func_0x0c595c58(puVar5,uVar23,uVar22 + 1);
      }
      else {
        uVar22 = *(uint *)(iVar17 + 0xc);
        uVar6 = *(uint *)(iVar17 + 0x10);
        *puVar14 = *(uint *)(iVar17 + 8);
        puVar14[1] = uVar22;
        puVar14[2] = uVar6;
      }
      if ((int)pcStack_13c << 0x1f < 0) {
        FUN_0c9c1eac(ppcStack_134,(uint)pcStack_13c & 0xfffffffe);
      }
      return puVar14;
    }
    if ((uStack_10a & 0x400) == 0) goto LAB_0c4e95d2;
    uVar1 = *(ushort *)((int)unaff_r10 + 0xe);
    if ((uVar1 & 0x400) == 0) goto LAB_0c4e95dc;
    ppcVar12 = ppcStack_110;
    if ((uStack_10a & 0x1000) == 0) {
      pcVar13 = pcStack_118;
      if ((int)((uint)uVar1 << 0x13) < 0) goto LAB_0c4e953e;
      if (*unaff_r10 == pcStack_118) goto LAB_0c4e9530;
    }
    else {
      pcVar13 = (char *)(0xd - (uint)uStack_10c._1_1_);
      if ((int)((uint)uVar1 << 0x13) < 0) {
LAB_0c4e953e:
        if ((char *)(0xd - (uint)*(byte *)((int)unaff_r10 + 0xd)) == pcVar13) {
          if ((uStack_10a & 0x1000) == 0) goto LAB_0c4e9552;
          ppcVar12 = &pcStack_118;
          goto LAB_0c4e9552;
        }
      }
      else if (*unaff_r10 == (char *)(0xd - (uint)uStack_10c._1_1_)) goto LAB_0c4e95f0;
    }
    while (unaff_r10 = unaff_r10 + 8, sVar21 != 3) {
      FUN_0ca3dfe4(0x2cc09220,0x43d,0);
LAB_0c4e95d2:
      FUN_0ca3dfe4(0x2cc09220,0x7c9);
LAB_0c4e95dc:
      FUN_0ca3dfe4(0x2cc09220,0x7ca);
LAB_0c4e95e6:
      FUN_0ca3dfe4(0x2cc09220,0x483);
LAB_0c4e95f0:
      ppcVar12 = &pcStack_118;
      ppcVar7 = unaff_r10;
LAB_0c4e9530:
      unaff_r10 = (char **)ppcVar7[2];
LAB_0c4e9552:
      if (ppcVar12 == unaff_r10) goto LAB_0c4e956a;
      iVar4 = FUN_0ca4ed90();
      sVar21 = *(short *)((int)piVar19 + 0xe);
      unaff_r10 = ppcVar7;
      if (iVar4 == 0) {
        if (sVar21 == 3) goto LAB_0c4e956a;
        FUN_0ca3dfe4(0x2cc09220,0x437);
        goto LAB_0c4e96a2;
      }
    }
    ppcVar12 = (char **)piVar19[2];
  } while( true );
}


