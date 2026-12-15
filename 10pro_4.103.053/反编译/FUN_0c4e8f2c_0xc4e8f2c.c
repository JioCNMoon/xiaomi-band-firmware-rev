// FUN_0c4e8f2c @ 0xc4e8f2c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c4e8f2c(uint *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  char **ppcVar5;
  uint extraout_r1;
  uint *puVar6;
  char **ppcVar7;
  uint extraout_r1_00;
  char *pcVar8;
  char **ppcVar9;
  char *pcVar10;
  uint *puVar11;
  uint *puVar12;
  int iVar13;
  uint *puVar14;
  uint *puVar15;
  int *piVar16;
  int *piVar17;
  char **unaff_r9;
  char **unaff_r10;
  short sVar18;
  uint uVar19;
  undefined4 uVar20;
  undefined8 uVar21;
  char *pcStack_f4;
  undefined4 uStack_f0;
  char **ppcStack_ec;
  uint auStack_e8 [2];
  undefined4 uStack_e0;
  uint uStack_dc;
  undefined1 uStack_d8;
  undefined2 uStack_d7;
  undefined1 uStack_d5;
  uint uStack_d4;
  char *pcStack_d0;
  undefined4 uStack_cc;
  char **ppcStack_c8;
  undefined2 uStack_c4;
  ushort uStack_c2;
  uint *puStack_c0;
  uint *puStack_bc;
  uint *puStack_b8;
  undefined1 *puStack_b4;
  int *piStack_b0;
  char **ppcStack_ac;
  undefined1 auStack_a0 [4];
  uint auStack_9c [2];
  undefined4 uStack_94;
  char *pcStack_90;
  undefined1 uStack_8c;
  undefined2 uStack_8b;
  undefined1 uStack_89;
  char **ppcStack_88;
  undefined2 uStack_84;
  ushort uStack_82;
  uint uStack_80;
  uint uStack_7c;
  uint *puStack_78;
  undefined2 uStack_74;
  ushort uStack_72;
  uint *puStack_6c;
  uint *puStack_68;
  uint *puStack_64;
  undefined1 *puStack_60;
  int *piStack_5c;
  char **ppcStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [4];
  uint auStack_4c [2];
  undefined4 uStack_44;
  char *pcStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_38;
  undefined1 uStack_37;
  undefined1 uStack_36;
  undefined1 uStack_35;
  undefined2 uStack_34;
  ushort uStack_32;
  uint uStack_30;
  uint uStack_2c;
  uint *puStack_28;
  undefined2 uStack_24;
  ushort uStack_22;
  undefined4 uStack_20;
  
  puVar14 = (uint *)0x2cc1c3d4;
  piVar16 = (int *)*param_2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar11 = (uint *)piVar16[1];
  pcVar10 = (char *)0x2cc1c3d4;
  do {
    pcStack_40 = pcVar10;
    pcVar10 = pcStack_40 + 1;
  } while (*pcVar10 != '\0');
  pcStack_40 = pcStack_40 + -0x2cc1c3d3;
  uStack_34 = 0;
  uStack_38 = 0xd4;
  uStack_37 = 0xc3;
  uStack_36 = 0xc1;
  uStack_35 = 0x2c;
  uStack_32 = 0x405;
  uStack_3c = 0;
  if (*(short *)((int)puVar11 + 0xe) != 3) goto LAB_0c4e9022;
  ppcVar9 = (char **)puVar11[2];
  uVar19 = 3;
  unaff_r9 = ppcVar9;
  do {
    if (unaff_r9 == ppcVar9 + *puVar11 * 8) goto LAB_0c4e902e;
    if (-1 < (int)((uint)uStack_32 << 0x15)) break;
    uVar4 = (uint)*(ushort *)((int)unaff_r9 + 0xe);
    if (-1 < (int)(uVar4 << 0x15)) goto LAB_0c4e9016;
    pcVar10 = (char *)(uStack_32 & 0x1000);
    if ((uStack_32 & 0x1000) == 0) goto LAB_0c4e8fe4;
    pcVar8 = (char *)(0xd - (uint)uStack_34._1_1_);
    if (-1 < (int)(uVar4 << 0x13)) {
      pcVar10 = *unaff_r9;
      if (pcVar10 != (char *)(0xd - (uint)uStack_34._1_1_)) goto LAB_0c4e8fa4;
      ppcVar9 = &pcStack_40;
      goto LAB_0c4e8fbe;
    }
LAB_0c4e8f98:
    ppcVar5 = unaff_r9;
    if ((char *)(0xd - (uint)*(byte *)((int)unaff_r9 + 0xd)) == pcVar8) goto LAB_0c4e9002;
LAB_0c4e8fa4:
    unaff_r9 = unaff_r9 + 8;
    if (uVar19 != 3) {
LAB_0c4e8ff6:
      FUN_0ca3dfe4(0x2cc09220,0x43d,0);
      ppcVar5 = unaff_r9;
LAB_0c4e9002:
      unaff_r9 = ppcVar5;
      if (pcVar10 == (char *)0x0) {
        ppcVar9 = (char **)CONCAT13(uStack_35,CONCAT12(uStack_36,CONCAT11(uStack_37,uStack_38)));
      }
      else {
        ppcVar9 = &pcStack_40;
      }
      while (ppcVar9 != ppcVar5) {
        iVar2 = FUN_0ca4ed90();
        uVar19 = (uint)*(ushort *)((int)puVar11 + 0xe);
        if (iVar2 != 0) goto LAB_0c4e8fa4;
        if (uVar19 == 3) break;
        FUN_0ca3dfe4(0x2cc09220,0x437,0);
        uVar4 = extraout_r1;
LAB_0c4e8fe4:
        pcVar8 = pcStack_40;
        if ((int)(uVar4 << 0x13) < 0) goto LAB_0c4e8f98;
        pcVar10 = *unaff_r9;
        if (pcStack_40 != pcVar10) goto LAB_0c4e8fa4;
        ppcVar9 = (char **)CONCAT13(uStack_35,CONCAT12(uStack_36,CONCAT11(uStack_37,uStack_38)));
LAB_0c4e8fbe:
        ppcVar5 = (char **)unaff_r9[2];
      }
LAB_0c4e902e:
      if (unaff_r9 == (char **)(puVar11[2] + *puVar11 * 0x20)) {
        return param_1;
      }
      piVar16 = (int *)piVar16[1];
      pcVar10 = (char *)0x2cc1c3d4;
      do {
        pcVar10 = pcVar10 + 1;
      } while (*pcVar10 != '\0');
      uStack_30 = (int)pcVar10 - (int)puVar14;
      uStack_24 = 0;
      uStack_22 = 0x405;
      uStack_2c = 0;
      puStack_28 = puVar14;
      if (*(short *)((int)piVar16 + 0xe) == 3) {
        puVar11 = (uint *)piVar16[2];
        iVar2 = *piVar16;
        puVar14 = puVar11;
LAB_0c4e907c:
        puVar15 = puVar14 + iVar2 * 8;
        if (puVar11 != puVar15) {
          do {
            if (-1 < (int)((uint)uStack_22 << 0x15)) goto LAB_0c4e900a;
            uVar19 = (uint)*(ushort *)((int)puVar11 + 0xe);
            if (-1 < (int)(uVar19 << 0x15)) goto LAB_0c4e9016;
            puVar15 = puStack_28;
            if ((uStack_22 & 0x1000) == 0) {
              uVar4 = uStack_30;
              if ((int)(uVar19 << 0x13) < 0) goto LAB_0c4e914e;
              if (*puVar11 == uStack_30) goto LAB_0c4e9128;
            }
            else {
              uVar4 = 0xd - uStack_24._1_1_;
              if ((int)(uVar19 << 0x13) < 0) {
LAB_0c4e914e:
                if (0xd - *(byte *)((int)puVar11 + 0xd) == uVar4) {
                  puVar6 = puVar11;
                  if ((uStack_22 & 0x1000) != 0) {
                    puVar15 = &uStack_30;
                  }
                  goto LAB_0c4e912a;
                }
              }
              else if (*puVar11 == 0xd - uStack_24._1_1_) goto LAB_0c4e9168;
            }
            puVar11 = puVar11 + 8;
            puVar15 = puVar14 + iVar2 * 8;
            if (puVar11 == puVar15) break;
          } while( true );
        }
        goto LAB_0c4e90b2;
      }
      goto LAB_0c4e9022;
    }
    ppcVar9 = (char **)puVar11[2];
  } while( true );
LAB_0c4e900a:
  FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
LAB_0c4e9016:
  FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
LAB_0c4e9022:
  FUN_0ca3dfe4(0x2cc09220,0x483,0);
  goto LAB_0c4e902e;
LAB_0c4e9168:
  puVar15 = &uStack_30;
LAB_0c4e9128:
  puVar6 = (uint *)puVar11[2];
LAB_0c4e912a:
  if (puVar6 != puVar15) {
    iVar2 = FUN_0ca4ed90(puVar15);
    pcVar10 = (char *)(uint)*(ushort *)((int)piVar16 + 0xe);
    if (iVar2 != 0) {
      puVar11 = puVar11 + 8;
      if (pcVar10 != (char *)0x3) goto LAB_0c4e8ff6;
      puVar14 = (uint *)piVar16[2];
      iVar2 = *piVar16;
      goto LAB_0c4e907c;
    }
    if (pcVar10 != (char *)0x3) goto LAB_0c4e8ff6;
    puVar14 = (uint *)piVar16[2];
    iVar2 = *piVar16;
    puVar15 = (uint *)0x3;
  }
LAB_0c4e90b2:
  puVar14 = puVar14 + iVar2 * 8;
  if (puVar11 != puVar14) {
    uStack_38 = (undefined1)((uint)uRam2cc22244 >> 0x18);
    uStack_37 = uRam2cc22248;
    pcStack_40 = (char *)CONCAT31((int3)uRam2cc22240,0x12);
    uStack_3c._0_1_ = (undefined1)((uint)uRam2cc22240 >> 0x18);
    uStack_3c = CONCAT31((int3)uRam2cc22244,(undefined1)uStack_3c);
    uStack_36 = 0;
    auStack_4c[0] = 0;
    FUN_0c529c44(&uStack_30,puVar11 + 4,&pcStack_40,auStack_4c);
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
    FUN_0c9c1eac(CONCAT13(uStack_35,CONCAT12(uStack_36,CONCAT11(uStack_37,uStack_38))),
                 (uint)pcStack_40 & 0xfffffffe);
    return param_1;
  }
  uVar19 = 0;
  uVar20 = 0xc4e91a7;
  uVar21 = FUN_0ca3dfe4(0x2cc09220,0x41e);
  puVar6 = (uint *)uVar21;
  *puVar15 = uVar19;
  puVar15[1] = (uint)param_1;
  puVar15[2] = (uint)puVar14;
  puVar15[3] = (uint)auStack_50;
  puVar15 = (uint *)0x2cc2224c;
  piVar17 = (int *)*(undefined4 *)((ulonglong)uVar21 >> 0x20);
  *puVar6 = 0;
  puVar6[1] = 0;
  puVar6[2] = 0;
  puVar12 = (uint *)piVar17[1];
  pcVar10 = (char *)0x2cc2224c;
  do {
    pcStack_90 = pcVar10;
    pcVar10 = pcStack_90 + 1;
  } while (*pcVar10 != '\0');
  pcStack_90 = pcStack_90 + -0x2cc2224b;
  uStack_8b = 0;
  uStack_89 = 0;
  uStack_84 = 0;
  ppcStack_88 = (char **)0x2cc2224c;
  uStack_82 = 0x405;
  uStack_8c = 0;
  ppcVar9 = unaff_r9;
  puStack_6c = param_1;
  puStack_68 = puVar11;
  puStack_64 = puVar14;
  puStack_60 = auStack_50;
  piStack_5c = piVar16;
  ppcStack_58 = unaff_r9;
  uStack_54 = uVar20;
  if (*(short *)((int)puVar12 + 0xe) != 3) goto LAB_0c4e92aa;
  ppcVar5 = (char **)puVar12[2];
  uVar19 = 3;
  ppcVar9 = ppcVar5;
  puStack_60 = auStack_50;
  do {
    if (ppcVar9 == ppcVar5 + *puVar12 * 8) goto LAB_0c4e92b6;
    if (-1 < (int)((uint)uStack_82 << 0x15)) break;
    uVar4 = (uint)*(ushort *)((int)ppcVar9 + 0xe);
    if (-1 < (int)(uVar4 << 0x15)) goto LAB_0c4e929e;
    pcVar10 = (char *)(uStack_82 & 0x1000);
    if ((uStack_82 & 0x1000) == 0) goto LAB_0c4e926c;
    pcVar8 = (char *)(0xd - (uint)uStack_84._1_1_);
    if (-1 < (int)(uVar4 << 0x13)) {
      pcVar10 = *ppcVar9;
      if (pcVar10 != (char *)(0xd - (uint)uStack_84._1_1_)) goto LAB_0c4e922c;
      ppcVar5 = &pcStack_90;
      goto LAB_0c4e9246;
    }
LAB_0c4e9220:
    ppcVar7 = ppcVar9;
    if ((char *)(0xd - (uint)*(byte *)((int)ppcVar9 + 0xd)) == pcVar8) goto LAB_0c4e928a;
LAB_0c4e922c:
    ppcVar9 = ppcVar9 + 8;
    if (uVar19 != 3) {
LAB_0c4e927e:
      FUN_0ca3dfe4(0x2cc09220,0x43d,0);
      ppcVar7 = ppcVar9;
LAB_0c4e928a:
      ppcVar5 = ppcStack_88;
      ppcVar9 = ppcVar7;
      if (pcVar10 != (char *)0x0) {
        ppcVar5 = &pcStack_90;
      }
      while (ppcVar5 != ppcVar7) {
        iVar2 = FUN_0ca4ed90();
        uVar19 = (uint)*(ushort *)((int)puVar12 + 0xe);
        if (iVar2 != 0) goto LAB_0c4e922c;
        if (uVar19 == 3) break;
        FUN_0ca3dfe4(0x2cc09220,0x437,0);
        uVar4 = extraout_r1_00;
LAB_0c4e926c:
        pcVar8 = pcStack_90;
        if ((int)(uVar4 << 0x13) < 0) goto LAB_0c4e9220;
        pcVar10 = *ppcVar9;
        ppcVar5 = ppcStack_88;
        if (pcStack_90 != pcVar10) goto LAB_0c4e922c;
LAB_0c4e9246:
        ppcVar7 = (char **)ppcVar9[2];
      }
LAB_0c4e92b6:
      if (ppcVar9 == (char **)(puVar12[2] + *puVar12 * 0x20)) {
        return puVar6;
      }
      piVar17 = (int *)piVar17[1];
      pcVar10 = (char *)0x2cc2224c;
      do {
        pcVar10 = pcVar10 + 1;
      } while (*pcVar10 != '\0');
      uStack_80 = (int)pcVar10 - (int)puVar15;
      uStack_74 = 0;
      uStack_72 = 0x405;
      uStack_7c = 0;
      puStack_78 = puVar15;
      if (*(short *)((int)piVar17 + 0xe) == 3) {
        puVar12 = (uint *)piVar17[2];
        iVar2 = *piVar17;
        puVar15 = puVar12;
LAB_0c4e9304:
        if (puVar12 != puVar15 + iVar2 * 8) {
          do {
            if (-1 < (int)((uint)uStack_72 << 0x15)) goto LAB_0c4e9292;
            uVar19 = (uint)*(ushort *)((int)puVar12 + 0xe);
            if (-1 < (int)(uVar19 << 0x15)) goto LAB_0c4e929e;
            puVar14 = puStack_78;
            if ((uStack_72 & 0x1000) == 0) {
              uVar4 = uStack_80;
              if ((int)(uVar19 << 0x13) < 0) goto LAB_0c4e93ce;
              if (*puVar12 == uStack_80) goto LAB_0c4e93a8;
            }
            else {
              uVar4 = 0xd - uStack_74._1_1_;
              if ((int)(uVar19 << 0x13) < 0) {
LAB_0c4e93ce:
                if (0xd - *(byte *)((int)puVar12 + 0xd) == uVar4) {
                  puVar11 = puVar12;
                  if ((uStack_72 & 0x1000) != 0) {
                    puVar14 = &uStack_80;
                  }
                  goto LAB_0c4e93aa;
                }
              }
              else if (*puVar12 == 0xd - uStack_74._1_1_) goto LAB_0c4e93e8;
            }
            puVar12 = puVar12 + 8;
            if (puVar12 == puVar15 + iVar2 * 8) break;
          } while( true );
        }
        goto LAB_0c4e933a;
      }
      goto LAB_0c4e92aa;
    }
    ppcVar5 = (char **)puVar12[2];
  } while( true );
LAB_0c4e9292:
  FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
LAB_0c4e929e:
  FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
LAB_0c4e92aa:
  FUN_0ca3dfe4(0x2cc09220,0x483,0);
  goto LAB_0c4e92b6;
LAB_0c4e93e8:
  puVar14 = &uStack_80;
LAB_0c4e93a8:
  puVar11 = (uint *)puVar12[2];
LAB_0c4e93aa:
  if (puVar11 != puVar14) {
    iVar2 = FUN_0ca4ed90(puVar14);
    pcVar10 = (char *)(uint)*(ushort *)((int)piVar17 + 0xe);
    if (iVar2 != 0) {
      puVar12 = puVar12 + 8;
      if (pcVar10 != (char *)0x3) goto LAB_0c4e927e;
      puVar15 = (uint *)piVar17[2];
      iVar2 = *piVar17;
      goto LAB_0c4e9304;
    }
    if (pcVar10 != (char *)0x3) goto LAB_0c4e927e;
    puVar15 = (uint *)piVar17[2];
    iVar2 = *piVar17;
  }
LAB_0c4e933a:
  puVar15 = puVar15 + iVar2 * 8;
  if (puVar12 != puVar15) {
    uStack_8b = uRam2cc2225c;
    uStack_89 = uRam2cc2225e;
    pcStack_90 = (char *)CONCAT31((int3)uRam2cc22258,0xe);
    uStack_8c = (undefined1)((uint)uRam2cc22258 >> 0x18);
    ppcStack_88 = (char **)((uint)ppcStack_88 & 0xffffff00);
    auStack_9c[0] = 0;
    FUN_0c529c44(&uStack_80,puVar12 + 4,&pcStack_90,auStack_9c);
    if ((int)((uint)(byte)*puVar6 << 0x1f) < 0) {
      FUN_0c9c1eac(puVar6[2],*puVar6 & 0xfffffffe);
    }
    *puVar6 = uStack_80;
    puVar6[1] = uStack_7c;
    puVar6[2] = (uint)puStack_78;
    if ((int)(auStack_9c[0] << 0x1f) < 0) {
      FUN_0c9c1eac(uStack_94,auStack_9c[0] & 0xfffffffe);
    }
    if (-1 < (int)pcStack_90 << 0x1f) {
      return puVar6;
    }
    FUN_0c9c1eac(ppcStack_88,(uint)pcStack_90 & 0xfffffffe);
    return puVar6;
  }
  uVar21 = FUN_0ca3dfe4(0x2cc09220,0x41e,0);
  puVar14 = (uint *)uVar21;
  uStack_20 = 0x4c;
  iVar2 = 0x58;
  iVar13 = *(int *)((ulonglong)uVar21 >> 0x20);
  puStack_c0 = puVar6;
  puStack_bc = puVar12;
  puStack_b8 = puVar15;
  piStack_b0 = piVar17;
  ppcStack_ac = ppcVar9;
  if ((int)((uint)*(byte *)(iVar13 + 8) << 0x1f) < 0) {
    uVar19 = *(uint *)(iVar13 + 0xc);
    if (uVar19 != 0) {
      uVar20 = *(undefined4 *)(iVar13 + 0x10);
      if (uVar19 < 0xb) {
        puVar3 = (undefined1 *)((int)puVar14 + 1);
        *(char *)puVar14 = (char)(uVar19 << 1);
        puStack_b4 = auStack_a0;
      }
      else {
        puStack_b4 = auStack_a0;
        if (0xffffffef < uVar19) goto LAB_0c4e96be;
        uVar4 = uVar19 + 0x10 & 0xfffffff0;
        puStack_b4 = auStack_a0;
        puVar3 = (undefined1 *)FUN_0c9c1e5c(uVar4);
        *puVar14 = uVar4 | 1;
        puVar14[1] = uVar19;
        puVar14[2] = (uint)puVar3;
      }
      func_0x0c595c58(puVar3,uVar20,uVar19 + 1);
      return puVar14;
    }
  }
  else if (*(byte *)(iVar13 + 8) >> 1 != 0) {
    uVar19 = *(uint *)(iVar13 + 0xc);
    uVar4 = *(uint *)(iVar13 + 0x10);
    *puVar14 = *(uint *)(iVar13 + 8);
    puVar14[1] = uVar19;
    puVar14[2] = uVar4;
    return puVar14;
  }
  pcStack_f4 = (char *)0x0;
  uStack_f0 = 0;
  ppcStack_ec = (char **)0x0;
  piVar16 = *(int **)(iVar13 + 4);
  pcVar10 = (char *)0x2cce25c4;
  do {
    pcStack_d0 = pcVar10;
    pcVar10 = pcStack_d0 + 1;
  } while (*pcVar10 != '\0');
  pcStack_d0 = pcStack_d0 + -0x2cce25c3;
  uStack_c4 = 0;
  ppcStack_c8 = (char **)0x2cce25c4;
  uStack_c2 = 0x405;
  uStack_cc = 0;
  puStack_b4 = auStack_a0;
  if (*(short *)((int)piVar16 + 0xe) != 3) goto LAB_0c4e95e6;
  ppcVar9 = (char **)piVar16[2];
  sVar18 = 3;
  unaff_r10 = ppcVar9;
  puStack_b4 = auStack_a0;
  do {
    ppcVar5 = unaff_r10;
    if (unaff_r10 == ppcVar9 + *piVar16 * 8) {
LAB_0c4e956a:
      if (ppcVar5 != (char **)(piVar16[2] + *piVar16 * 0x20)) {
        uStack_d7 = uRam2cce25c8;
        uStack_d5 = uRam2cce25ca;
        uStack_d4 = uStack_d4 & 0xffffff00;
        uStack_dc = CONCAT31((int3)uRam2cce25c4,0xe);
        uStack_d8 = (undefined1)((uint)uRam2cce25c4 >> 0x18);
        auStack_e8[0] = 0;
        FUN_0c529c44(&pcStack_d0,*(undefined4 *)(iVar13 + 4),&uStack_dc,auStack_e8);
        if ((int)pcStack_f4 << 0x1f < 0) {
          FUN_0c9c1eac(ppcStack_ec,(uint)pcStack_f4 & 0xfffffffe);
        }
        pcStack_f4 = pcStack_d0;
        uStack_f0 = uStack_cc;
        ppcStack_ec = ppcStack_c8;
        if ((int)(auStack_e8[0] << 0x1f) < 0) {
LAB_0c4e96a2:
          FUN_0c9c1eac(uStack_e0,auStack_e8[0] & 0xfffffffe);
        }
        if ((int)(uStack_dc << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_d4,uStack_dc & 0xfffffffe);
        }
      }
      FUN_0c9c2ef4((uint *)(iVar13 + 8),&pcStack_f4);
      if ((int)((uint)*(byte *)(iVar13 + 8) << 0x1f) < 0) {
        iVar2 = *(int *)(iVar13 + 0x10);
      }
      else {
        iVar2 = iVar13 + 9;
      }
      uVar21 = FUN_0ca4ef40(6,0,0x2cc22260,0x2cc1b6f0,0x3e,iVar2);
      iVar2 = (uint)*(byte *)(iVar13 + 8) << 0x1f;
      if (iVar2 < 0) {
        uVar19 = *(uint *)(iVar13 + 0xc);
        uVar20 = *(undefined4 *)(iVar13 + 0x10);
        if (uVar19 < 0xb) {
          puVar3 = (undefined1 *)((int)puVar14 + 1);
          *(char *)puVar14 = (char)(uVar19 << 1);
        }
        else {
          if (0xffffffef < uVar19) {
LAB_0c4e96be:
            FUN_0ca47fd4((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),iVar2);
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          uVar4 = uVar19 + 0x10 & 0xfffffff0;
          puVar3 = (undefined1 *)FUN_0c9c1e5c(uVar4);
          *puVar14 = uVar4 | 1;
          puVar14[1] = uVar19;
          puVar14[2] = (uint)puVar3;
        }
        func_0x0c595c58(puVar3,uVar20,uVar19 + 1);
      }
      else {
        uVar19 = *(uint *)(iVar13 + 0xc);
        uVar4 = *(uint *)(iVar13 + 0x10);
        *puVar14 = *(uint *)(iVar13 + 8);
        puVar14[1] = uVar19;
        puVar14[2] = uVar4;
      }
      if ((int)pcStack_f4 << 0x1f < 0) {
        FUN_0c9c1eac(ppcStack_ec,(uint)pcStack_f4 & 0xfffffffe);
      }
      return puVar14;
    }
    if ((uStack_c2 & 0x400) == 0) goto LAB_0c4e95d2;
    uVar1 = *(ushort *)((int)unaff_r10 + 0xe);
    if ((uVar1 & 0x400) == 0) goto LAB_0c4e95dc;
    ppcVar9 = ppcStack_c8;
    if ((uStack_c2 & 0x1000) == 0) {
      pcVar10 = pcStack_d0;
      if ((int)((uint)uVar1 << 0x13) < 0) goto LAB_0c4e953e;
      if (*unaff_r10 == pcStack_d0) goto LAB_0c4e9530;
    }
    else {
      pcVar10 = (char *)(0xd - (uint)uStack_c4._1_1_);
      if ((int)((uint)uVar1 << 0x13) < 0) {
LAB_0c4e953e:
        if ((char *)(0xd - (uint)*(byte *)((int)unaff_r10 + 0xd)) == pcVar10) {
          if ((uStack_c2 & 0x1000) == 0) goto LAB_0c4e9552;
          ppcVar9 = &pcStack_d0;
          goto LAB_0c4e9552;
        }
      }
      else if (*unaff_r10 == (char *)(0xd - (uint)uStack_c4._1_1_)) goto LAB_0c4e95f0;
    }
    while (unaff_r10 = unaff_r10 + 8, sVar18 != 3) {
      FUN_0ca3dfe4(0x2cc09220,0x43d,0);
LAB_0c4e95d2:
      FUN_0ca3dfe4(0x2cc09220,0x7c9);
LAB_0c4e95dc:
      FUN_0ca3dfe4(0x2cc09220,0x7ca);
LAB_0c4e95e6:
      FUN_0ca3dfe4(0x2cc09220,0x483);
LAB_0c4e95f0:
      ppcVar9 = &pcStack_d0;
      ppcVar5 = unaff_r10;
LAB_0c4e9530:
      unaff_r10 = (char **)ppcVar5[2];
LAB_0c4e9552:
      if (ppcVar9 == unaff_r10) goto LAB_0c4e956a;
      iVar2 = FUN_0ca4ed90();
      sVar18 = *(short *)((int)piVar16 + 0xe);
      unaff_r10 = ppcVar5;
      if (iVar2 == 0) {
        if (sVar18 == 3) goto LAB_0c4e956a;
        FUN_0ca3dfe4(0x2cc09220,0x437);
        goto LAB_0c4e96a2;
      }
    }
    ppcVar9 = (char **)piVar16[2];
  } while( true );
}


