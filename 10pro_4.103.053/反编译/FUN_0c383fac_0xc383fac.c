// FUN_0c383fac @ 0xc383fac  (thumb)

/* WARNING: Type propagation algorithm not settling */

code ******* FUN_0c383fac(int param_1,code ******param_2,int *param_3)

{
  ushort uVar1;
  undefined1 uVar2;
  code ******ppppppcVar3;
  undefined4 uVar4;
  code *******pppppppcVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  undefined8 *puVar10;
  float fVar11;
  uint uVar12;
  uint *puVar13;
  char *pcVar14;
  uint extraout_r1;
  code *******pppppppcVar15;
  code *******pppppppcVar16;
  uint uVar17;
  code *******pppppppcVar18;
  code *******unaff_r5;
  code *******pppppppcVar19;
  code *******pppppppcVar20;
  code *******pppppppcVar21;
  code *****pppppcVar22;
  code ******ppppppcVar23;
  code *******pppppppcVar24;
  code *******pppppppcVar25;
  undefined8 uVar26;
  ulonglong uVar27;
  undefined8 uVar28;
  code ******ppppppcStack_1a0;
  undefined4 uStack_19c;
  code *******pppppppcStack_198;
  undefined2 uStack_194;
  ushort uStack_192;
  code ******ppppppcStack_190;
  undefined4 uStack_18c;
  code *******pppppppcStack_188;
  undefined2 uStack_184;
  ushort uStack_182;
  code ******ppppppcStack_180;
  undefined4 uStack_17c;
  code *******pppppppcStack_178;
  undefined2 uStack_174;
  ushort uStack_172;
  code *******pppppppcStack_170;
  undefined4 uStack_16c;
  code *******pppppppcStack_168;
  undefined2 uStack_164;
  ushort uStack_162;
  code ******ppppppcStack_160;
  undefined4 uStack_15c;
  code *******pppppppcStack_158;
  undefined2 uStack_154;
  ushort uStack_152;
  code ******ppppppcStack_150;
  undefined4 uStack_14c;
  code *******pppppppcStack_148;
  undefined2 uStack_144;
  ushort uStack_142;
  code ******ppppppcStack_140;
  undefined4 uStack_13c;
  code *******pppppppcStack_138;
  undefined2 uStack_134;
  ushort uStack_132;
  code *******pppppppcStack_130;
  undefined4 uStack_12c;
  code *******pppppppcStack_128;
  undefined2 uStack_124;
  ushort uStack_122;
  code ******ppppppcStack_120;
  undefined4 uStack_11c;
  code *******pppppppcStack_118;
  undefined2 uStack_114;
  ushort uStack_112;
  code *******pppppppcStack_110;
  undefined4 uStack_10c;
  code *******pppppppcStack_108;
  undefined2 uStack_104;
  ushort uStack_102;
  code *******pppppppcStack_100;
  undefined4 uStack_fc;
  code *******pppppppcStack_f8;
  undefined2 uStack_f4;
  ushort uStack_f2;
  code *******pppppppcStack_f0;
  undefined4 uStack_ec;
  code *******pppppppcStack_e8;
  undefined2 uStack_e4;
  ushort uStack_e2;
  code *******pppppppcStack_e0;
  undefined4 uStack_dc;
  code *******pppppppcStack_d8;
  undefined2 uStack_d4;
  ushort uStack_d2;
  code ******ppppppcStack_d0;
  undefined4 uStack_cc;
  code *******pppppppcStack_c8;
  undefined2 uStack_c4;
  ushort uStack_c2;
  code *******pppppppcStack_c0;
  undefined4 uStack_bc;
  code *******pppppppcStack_b8;
  undefined2 uStack_b4;
  ushort uStack_b2;
  code ******ppppppcStack_b0;
  undefined4 uStack_ac;
  code *******pppppppcStack_a8;
  undefined2 uStack_a4;
  ushort uStack_a2;
  code *******pppppppcStack_a0;
  undefined4 uStack_9c;
  code *******pppppppcStack_98;
  undefined2 uStack_94;
  ushort uStack_92;
  int *piStack_8c;
  code *******pppppppcStack_88;
  code *******pppppppcStack_84;
  undefined1 *puStack_80;
  int iStack_7c;
  int *piStack_78;
  code ******ppppppcStack_68;
  undefined4 uStack_64;
  code *******pppppppcStack_60;
  undefined2 uStack_5c;
  ushort uStack_5a;
  code ******ppppppcStack_54;
  code *******pppppppcStack_50;
  code *******pppppppcStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  code ******ppppppcStack_40;
  undefined4 uStack_3c;
  code *******pppppppcStack_38;
  undefined2 uStack_34;
  ushort uStack_32;
  code *******pppppppcStack_30;
  undefined4 uStack_2c;
  code *******pppppppcStack_28;
  undefined2 uStack_24;
  ushort uStack_22;
  
  pppppppcVar19 = (code *******)0x2cc09260;
  pcVar14 = (char *)0x2cc09260;
  do {
    pcVar9 = pcVar14;
    pcVar14 = pcVar9 + 1;
  } while (*pcVar14 != '\0');
  ppppppcStack_40 = (code ******)(pcVar9 + -0x2cc0925f);
  uStack_34 = 0;
  pppppppcStack_38 = (code *******)0x2cc09260;
  uStack_32 = 0x405;
  uStack_3c = 0;
  if (*(short *)((int)param_2 + 0xe) != 3) goto LAB_0c384096;
  pppppppcVar16 = (code *******)param_2[2];
  pppppcVar22 = *param_2;
  unaff_r5 = pppppppcVar16;
  do {
    while( true ) {
      if (unaff_r5 == pppppppcVar16 + (int)pppppcVar22 * 8) goto LAB_0c3840a6;
      if (-1 < (int)((uint)uStack_32 << 0x15)) goto LAB_0c38407e;
      uVar12 = (uint)*(ushort *)((int)unaff_r5 + 0xe);
      if (-1 < (int)(uVar12 << 0x15)) goto LAB_0c38408a;
      uVar17 = uStack_32 & 0x1000;
      if ((uStack_32 & 0x1000) == 0) break;
      ppppppcVar3 = (code ******)(0xd - (uint)uStack_34._1_1_);
      if (-1 < (int)(uVar12 << 0x13)) {
        pppppppcVar5 = &ppppppcStack_40;
        if (*unaff_r5 != ppppppcVar3) goto LAB_0c384012;
        goto LAB_0c38401e;
      }
LAB_0c384008:
      pppppppcVar21 = unaff_r5;
      if ((code ******)(0xd - (uint)(byte)*(code *)((int)unaff_r5 + 0xd)) != ppppppcVar3)
      goto LAB_0c384012;
LAB_0c384076:
      pppppppcVar5 = &ppppppcStack_40;
      unaff_r5 = pppppppcVar21;
      if (uVar17 == 0) {
        pppppppcVar5 = pppppppcStack_38;
      }
LAB_0c384020:
      if (pppppppcVar5 == pppppppcVar21) goto LAB_0c3840a6;
      pppppppcVar16 = (code *******)FUN_0ca4ed90(pppppppcVar5,pppppppcVar21,ppppppcVar3);
      uVar17 = (uint)*(ushort *)((int)param_2 + 0xe);
      if (pppppppcVar16 == (code *******)0x0) {
        if (uVar17 == 3) goto LAB_0c3840a0;
        FUN_0ca3dfe4(0x2cc09220,0x437);
LAB_0c3841d8:
        pppppppcVar5 = (code *******)&pppppppcStack_30;
        pppppppcVar21 = unaff_r5;
LAB_0c384194:
        if (pppppppcVar21 != pppppppcVar5) {
          pppppppcVar5 = (code *******)FUN_0ca4ed90(pppppppcVar5,pppppppcVar21,pppppppcVar19);
          uVar17 = (uint)*(ushort *)((int)param_2 + 0xe);
          if (pppppppcVar5 == (code *******)0x0) goto LAB_0c3841f2;
          unaff_r5 = unaff_r5 + 8;
          if (uVar17 == 3) {
            pppppppcVar16 = (code *******)param_2[2];
            pppppcVar22 = *param_2;
LAB_0c384106:
            pppppppcVar5 = pppppppcVar16 + (int)pppppcVar22 * 8;
            if (unaff_r5 != pppppppcVar5) {
              do {
                if ((int)((uint)uStack_22 << 0x15) < 0) {
                  uVar12 = (uint)*(ushort *)((int)unaff_r5 + 0xe);
                  pppppppcVar19 = (code *******)(uVar12 << 0x15);
                  if ((int)pppppppcVar19 < 0) goto code_r0x0c3840ee;
                }
                else {
LAB_0c38407e:
                  FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
                }
LAB_0c38408a:
                FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
LAB_0c384096:
                FUN_0ca3dfe4(0x2cc09220,0x483);
LAB_0c3840a0:
                pppppppcVar16 = (code *******)param_2[2];
                pppppcVar22 = *param_2;
LAB_0c3840a6:
                if (unaff_r5 == pppppppcVar16 + (int)pppppcVar22 * 8) {
                  return (code *******)((int)pppppcVar22 * 0x20);
                }
                pcVar14 = (char *)0x2cc09260;
                do {
                  pcVar14 = pcVar14 + 1;
                } while (*pcVar14 != '\0');
                pppppppcStack_30 = (code *******)(pcVar14 + -(int)pppppppcVar19);
                pppppppcVar5 = (code *******)((int)pppppcVar22 * 0x20 + (int)pppppppcVar16);
                uStack_24 = 0;
                uStack_22 = 0x405;
                uStack_2c = 0;
                unaff_r5 = pppppppcVar16;
                pppppppcStack_28 = pppppppcVar19;
                if (pppppppcVar16 == pppppppcVar5) break;
              } while( true );
            }
            goto LAB_0c384110;
          }
          goto LAB_0c38406a;
        }
        goto LAB_0c384110;
      }
      unaff_r5 = unaff_r5 + 8;
      if (uVar17 != 3) goto LAB_0c38406a;
      pppppppcVar16 = (code *******)param_2[2];
      pppppcVar22 = *param_2;
    }
    ppppppcVar3 = ppppppcStack_40;
    if ((int)(uVar12 << 0x13) < 0) goto LAB_0c384008;
    pppppppcVar5 = pppppppcStack_38;
    if (ppppppcStack_40 == *unaff_r5) {
LAB_0c38401e:
      pppppppcVar21 = (code *******)unaff_r5[2];
      goto LAB_0c384020;
    }
LAB_0c384012:
    unaff_r5 = unaff_r5 + 8;
  } while( true );
code_r0x0c3840ee:
  pppppppcVar5 = pppppppcStack_28;
  if ((uStack_22 & 0x1000) == 0) {
    pppppppcVar19 = pppppppcStack_30;
    if (-1 < (int)(uVar12 << 0x13)) {
      if ((code *******)*unaff_r5 == pppppppcStack_30) goto LAB_0c384192;
      goto LAB_0c384104;
    }
  }
  else {
    pppppppcVar19 = (code *******)(0xd - (uint)uStack_24._1_1_);
    if (-1 < (int)(uVar12 << 0x13)) {
      if ((code *******)*unaff_r5 == pppppppcVar19) goto LAB_0c3841e0;
      goto LAB_0c384104;
    }
  }
  if ((code *******)(0xd - (uint)(byte)*(code *)((int)unaff_r5 + 0xd)) == pppppppcVar19) {
    pppppppcVar21 = unaff_r5;
    if ((uStack_22 & 0x1000) != 0) goto LAB_0c3841d8;
    goto LAB_0c384194;
  }
LAB_0c384104:
  unaff_r5 = unaff_r5 + 8;
  goto LAB_0c384106;
LAB_0c3841e0:
  pppppppcVar5 = (code *******)&pppppppcStack_30;
LAB_0c384192:
  pppppppcVar21 = (code *******)unaff_r5[2];
  goto LAB_0c384194;
LAB_0c384110:
  if (unaff_r5 != pppppppcVar16 + (int)pppppcVar22 * 8) {
    if ((*(short *)((int)unaff_r5 + 0x1e) != 3) ||
       (param_2 = unaff_r5[6], (int)unaff_r5[4] * -0x20 == 0)) {
      return pppppppcVar5;
    }
    while( true ) {
      pppppppcVar19 = *(code ********)(*param_3 + 0x34);
      uVar17 = (uint)*(ushort *)((int)param_2 + 0xe);
      if (-1 < (int)(uVar17 << 0x15)) break;
      ppppppcVar3 = param_2;
      if (-1 < (int)(uVar17 << 0x13)) {
        ppppppcVar3 = (code ******)param_2[2];
      }
      uVar4 = FUN_0c380e8c(*(undefined4 *)(param_1 + 0x38),ppppppcVar3);
      pppppppcVar19 = (code *******)(*(code *)pppppppcVar19)(param_3,uVar4);
      uVar17 = (uint)*(ushort *)((int)param_2 + 0xe);
      if (-1 < (int)(uVar17 << 0x15)) break;
      ppppppcVar3 = param_2;
      if (-1 < (int)(uVar17 << 0x13)) {
        ppppppcVar3 = (code ******)param_2[2];
      }
      pppppppcVar16 = (code *******)(*(code *)(*pppppppcVar19)[0xe])(pppppppcVar19,ppppppcVar3);
      if (*(short *)((int)param_2 + 0x1e) == 4) {
        pppppppcVar16 = (code *******)FUN_0c383720(param_1,param_2 + 4,pppppppcVar19);
        uVar1 = *(ushort *)((int)unaff_r5 + 0x1e);
        param_2 = param_2 + 8;
      }
      else {
        uVar1 = *(ushort *)((int)unaff_r5 + 0x1e);
        param_2 = param_2 + 0x10;
      }
      uVar17 = (uint)uVar1;
      if (uVar17 != 3) goto LAB_0c38406a;
      if (param_2 == unaff_r5[6] + (int)unaff_r5[4] * 8) {
        return pppppppcVar16;
      }
    }
    pppppppcVar5 = (code *******)FUN_0ca3dfe4(0x2cc09220,0x692,0);
LAB_0c3841f2:
    if (uVar17 != 3) goto LAB_0c38406a;
    pppppppcVar16 = (code *******)param_2[2];
    pppppcVar22 = *param_2;
    goto LAB_0c384110;
  }
  uVar4 = 0xc38420d;
  uVar26 = FUN_0ca3dfe4(0x2cc09220,0x41e);
  pppppppcStack_60 = (code *******)((ulonglong)uVar26 >> 0x20);
  piVar6 = (int *)uVar26;
  ppppppcVar3 = (code ******)(uint)(byte)*(code *)pppppppcStack_60;
  pppppppcVar16 = pppppppcStack_60;
  if (ppppppcVar3 != (code ******)0x0) {
    do {
      pppppppcVar16 = (code *******)((int)pppppppcVar16 + 1);
    } while (*(code *)pppppppcVar16 != (code)0x0);
    ppppppcVar3 = (code ******)((int)pppppppcVar16 - (int)pppppppcStack_60);
  }
  pppppppcVar16 = (code *******)0x405;
  uStack_5c = 0;
  uStack_64 = 0;
  uStack_5a = 0x405;
  ppppppcStack_68 = ppppppcVar3;
  ppppppcStack_54 = param_2;
  pppppppcStack_50 = unaff_r5;
  pppppppcStack_4c = pppppppcVar19;
  puStack_48 = (undefined1 *)&ppppppcStack_40;
  uStack_44 = uVar4;
  if (*(short *)((int)piVar6 + 0xe) != 3) goto LAB_0c3842dc;
  pppppppcVar16 = (code *******)piVar6[2];
  iVar7 = *piVar6;
  pppppppcVar19 = pppppppcVar16;
  puStack_48 = (undefined1 *)&ppppppcStack_40;
LAB_0c384248:
  if (pppppppcVar16 == pppppppcVar19 + iVar7 * 8) goto LAB_0c3842ee;
  ppppppcVar3 = (code ******)(uint)uStack_5a;
  if ((uStack_5a & 0x400) == 0) {
    FUN_0ca3dfe4(0x2cc09220,0x7c9);
  }
  else {
    uVar1 = *(ushort *)((int)pppppppcVar16 + 0xe);
    if ((uVar1 & 0x400) != 0) {
      ppppppcVar3 = (code ******)((uint)ppppppcVar3 & 0x1000);
      if ((uStack_5a & 0x1000) == 0) {
        ppppppcVar23 = ppppppcStack_68;
        if ((int)((uint)uVar1 << 0x13) < 0) goto LAB_0c384270;
        pppppppcVar5 = pppppppcStack_60;
        if (ppppppcStack_68 == *pppppppcVar16) goto LAB_0c384286;
      }
      else {
        ppppppcVar23 = (code ******)(0xd - uStack_5c._1_1_);
        if ((int)((uint)uVar1 << 0x13) < 0) {
LAB_0c384270:
          pppppppcVar21 = pppppppcVar16;
          if ((code ******)(0xd - (byte)*(code *)((int)pppppppcVar16 + 0xd)) == ppppppcVar23) {
            do {
              pppppppcVar5 = &ppppppcStack_68;
              pppppppcVar16 = pppppppcVar21;
              if (ppppppcVar3 == (code ******)0x0) {
                pppppppcVar5 = pppppppcStack_60;
              }
LAB_0c384288:
              if (pppppppcVar5 == pppppppcVar21) goto LAB_0c3842ee;
              iVar7 = FUN_0ca4ed90(pppppppcVar5);
              ppppppcVar3 = (code ******)(uint)*(ushort *)((int)piVar6 + 0xe);
              if (iVar7 == 0) {
LAB_0c3842e6:
                if (ppppppcVar3 == (code ******)0x3) {
                  pppppppcVar19 = (code *******)piVar6[2];
                  iVar7 = *piVar6;
                  goto LAB_0c3842ee;
                }
              }
              else {
                pppppppcVar16 = pppppppcVar16 + 8;
                if (ppppppcVar3 == (code ******)0x3) goto code_r0x0c38429e;
              }
              iVar7 = FUN_0ca3dfe4(0x2cc09220,0x43d,0);
              pppppppcVar21 = pppppppcVar16;
            } while( true );
          }
        }
        else {
          pppppppcVar5 = &ppppppcStack_68;
          if (*pppppppcVar16 == (code ******)(0xd - uStack_5c._1_1_)) {
LAB_0c384286:
            pppppppcVar21 = (code *******)pppppppcVar16[2];
            goto LAB_0c384288;
          }
        }
      }
      pppppppcVar16 = pppppppcVar16 + 8;
      goto LAB_0c384248;
    }
  }
  FUN_0ca3dfe4(0x2cc09220,0x7ca);
LAB_0c3842dc:
  FUN_0ca3dfe4(0x2cc09220,0x483);
  goto LAB_0c3842e6;
LAB_0c3842ee:
  pppppppcVar19 = pppppppcVar19 + iVar7 * 8;
  if (pppppppcVar16 != pppppppcVar19) {
    return pppppppcVar16 + 4;
  }
  iVar7 = 0;
  uVar26 = FUN_0ca3dfe4(0x2cc09220,0x41e);
  puVar13 = (uint *)((ulonglong)uVar26 >> 0x20);
  pppppppcVar5 = (code *******)0x2ccd0554;
  pcVar14 = (char *)0x2ccd0554;
  do {
    pcVar9 = pcVar14;
    pcVar14 = pcVar9 + 1;
  } while (*pcVar14 != '\0');
  ppppppcStack_1a0 = (code ******)(pcVar9 + -0x2ccd0553);
  pppppppcVar18 = (code *******)(uint)*(ushort *)((int)puVar13 + 0xe);
  pppppppcStack_198 = (code *******)0x2ccd0554;
  uStack_192 = 0x405;
  uStack_194 = 0;
  uStack_19c = 0;
  pppppppcVar21 = pppppppcVar18;
  piStack_8c = piVar6;
  pppppppcStack_88 = pppppppcVar16;
  pppppppcStack_84 = pppppppcVar19;
  puStack_80 = (undefined1 *)&ppppppcStack_68;
  iStack_7c = param_1;
  piStack_78 = param_3;
  if (pppppppcVar18 != (code *******)0x3) goto LAB_0c384400;
  pppppppcVar19 = (code *******)puVar13[2];
  uVar12 = *puVar13;
  pppppppcVar20 = pppppppcVar19;
  puStack_80 = (undefined1 *)&ppppppcStack_68;
  do {
    while( true ) {
      pppppppcVar24 = pppppppcVar20;
      if (pppppppcVar19 == pppppppcVar20 + uVar12 * 8) goto LAB_0c384410;
      pppppppcVar16 = pppppppcVar19;
      if (-1 < (int)((uint)uStack_192 << 0x15)) goto LAB_0c3843e8;
      uVar1 = *(ushort *)((int)pppppppcVar19 + 0xe);
      if ((uVar1 & 0x400) == 0) goto LAB_0c3843f4;
      if ((uStack_192 & 0x1000) != 0) break;
      ppppppcVar3 = ppppppcStack_1a0;
      if ((uVar1 & 0x1000) != 0) goto LAB_0c384380;
      pppppppcVar25 = pppppppcStack_198;
      if (ppppppcStack_1a0 == *pppppppcVar19) goto LAB_0c384398;
LAB_0c38438c:
      pppppppcVar19 = pppppppcVar19 + 8;
    }
    ppppppcVar3 = (code ******)(0xd - (uint)uStack_194._1_1_);
    if ((uVar1 & 0x1000) != 0) {
LAB_0c384380:
      uVar27 = (ulonglong)CONCAT24(uStack_192,ppppppcVar3) & 0x1000ffffffff;
      if (ppppppcVar3 == (code ******)(0xd - (uint)(byte)*(code *)((int)pppppppcVar19 + 0xd)))
      goto LAB_0c3843da;
      goto LAB_0c38438c;
    }
    pppppppcVar25 = &ppppppcStack_1a0;
    if (ppppppcVar3 != *pppppppcVar19) goto LAB_0c38438c;
LAB_0c384398:
    pppppppcVar16 = (code *******)pppppppcVar19[2];
LAB_0c38439a:
    pppppppcVar24 = pppppppcVar20;
    if (pppppppcVar16 == pppppppcVar25) goto LAB_0c384410;
    iVar8 = FUN_0ca4ed90(pppppppcVar25,pppppppcVar16,ppppppcVar3);
    if (iVar8 == 0) {
      pppppppcVar18 = (code *******)(uint)*(ushort *)((int)puVar13 + 0xe);
      pppppppcVar16 = pppppppcVar19;
      if (pppppppcVar18 == (code *******)0x3) goto LAB_0c38440c;
LAB_0c38463e:
      uVar12 = 0;
      ppppppcVar3 = (code ******)FUN_0ca3dfe4(0x2cc09220,0x437);
      pppppppcVar19 = pppppppcVar20;
LAB_0c38464a:
      pppppppcVar24 = pppppppcVar16;
      pppppppcVar20 = pppppppcVar19;
      pppppppcVar25 = &ppppppcStack_180;
LAB_0c3845b6:
      pppppppcVar19 = pppppppcVar20;
      if (pppppppcVar24 != pppppppcVar25) {
        iVar8 = FUN_0ca4ed90(pppppppcVar25,pppppppcVar24,ppppppcVar3);
        if (iVar8 != 0) {
          pppppppcVar18 = (code *******)(uint)*(ushort *)((int)puVar13 + 0xe);
          pppppppcVar16 = pppppppcVar16 + 8;
          if (pppppppcVar18 == (code *******)0x3) {
            uVar12 = *puVar13;
            pppppppcVar19 = (code *******)puVar13[2];
            goto LAB_0c38444a;
          }
          goto LAB_0c3843ce;
        }
        pppppppcVar18 = (code *******)(uint)*(ushort *)((int)puVar13 + 0xe);
        if (pppppppcVar18 != (code *******)0x3) goto LAB_0c38463e;
        pppppppcVar19 = (code *******)puVar13[2];
        uVar12 = *puVar13;
      }
LAB_0c38448c:
      if (pppppppcVar16 != pppppppcVar19 + uVar12 * 8) {
        pcVar14 = (char *)0x2cc04870;
        do {
          pcVar14 = pcVar14 + 1;
        } while (*pcVar14 != '\0');
        pppppppcStack_170 = (code *******)(pcVar14 + -(int)pppppppcVar5);
        uStack_164 = 0;
        uStack_162 = 0x405;
        pppppppcVar16 = (code *******)0x0;
        uStack_16c = 0;
        pppppppcVar20 = pppppppcVar19;
        pppppppcStack_168 = pppppppcVar5;
        goto LAB_0c384696;
      }
LAB_0c38449c:
      pppppppcVar16 = (code *******)0x2cccd054;
      pcVar14 = (char *)0x2cccd054;
      do {
        pcVar9 = pcVar14;
        pcVar14 = pcVar9 + 1;
      } while (*pcVar14 != '\0');
      ppppppcStack_160 = (code ******)(pcVar9 + -0x2cccd053);
      uStack_154 = 0;
      pppppppcStack_158 = (code *******)0x2cccd054;
      uStack_152 = 0x405;
      uStack_15c = 0;
      if (pppppppcVar21 != (code *******)0x3) goto LAB_0c384400;
      pppppppcVar20 = (code *******)puVar13[2];
      if (pppppppcVar20 != pppppppcVar20 + *puVar13 * 8) {
        do {
          if (-1 < (int)((uint)uStack_152 << 0x15)) goto LAB_0c3843e8;
          uVar12 = (uint)*(ushort *)((int)pppppppcVar20 + 0xe);
          if (-1 < (int)(uVar12 << 0x15)) goto LAB_0c3843f4;
          pppppppcVar19 = pppppppcStack_158;
          if ((uStack_152 & 0x1000) == 0) {
            ppppppcVar3 = ppppppcStack_160;
            if ((int)(uVar12 << 0x13) < 0) goto LAB_0c3846e4;
            if (ppppppcStack_160 == *pppppppcVar20) goto LAB_0c38470c;
          }
          else {
            ppppppcVar3 = (code ******)(0xd - (uint)uStack_154._1_1_);
            if ((int)(uVar12 << 0x13) < 0) {
LAB_0c3846e4:
              if (ppppppcVar3 !=
                  (code ******)(0xd - (uint)(byte)*(code *)((int)pppppppcVar20 + 0xd)))
              goto LAB_0c3844fe;
              pppppppcVar24 = pppppppcVar20;
              if ((uStack_152 & 0x1000) != 0) {
                pppppppcVar19 = &ppppppcStack_160;
              }
            }
            else {
              if ((code ******)(0xd - (uint)uStack_154._1_1_) != *pppppppcVar20) goto LAB_0c3844fe;
              pppppppcVar19 = &ppppppcStack_160;
LAB_0c38470c:
              pppppppcVar24 = (code *******)pppppppcVar20[2];
            }
            if (pppppppcVar24 == pppppppcVar19) break;
            iVar8 = FUN_0ca4ed90();
            pppppppcVar18 = (code *******)(uint)*(ushort *)((int)puVar13 + 0xe);
            if (iVar8 == 0) break;
          }
LAB_0c3844fe:
          pppppppcVar20 = pppppppcVar20 + 8;
          if (pppppppcVar18 != (code *******)0x3) goto LAB_0c3843ce;
        } while (pppppppcVar20 != (code *******)(puVar13[2] + *puVar13 * 0x20));
      }
      if (pppppppcVar18 == (code *******)0x3) {
        pppppppcVar16 = (code *******)puVar13[2];
        if (pppppppcVar20 != pppppppcVar16 + *puVar13 * 8) {
          pcVar14 = (char *)0x2cccd054;
          do {
            pcVar9 = pcVar14;
            pcVar14 = pcVar9 + 1;
          } while (*pcVar9 != '\0');
          ppppppcStack_150 = (code ******)(pcVar9 + -0x2cccd054);
          pppppppcStack_148 = (code *******)0x2cccd054;
          uStack_144 = 0;
          uStack_142 = 0x405;
          uStack_14c = 0;
          do {
            if (pppppppcVar18 != (code *******)0x3) goto LAB_0c3843ce;
            uVar12 = *puVar13;
            pppppppcVar20 = (code *******)puVar13[2];
            if (pppppppcVar16 == pppppppcVar20 + uVar12 * 8) goto LAB_0c3851ae;
            if (-1 < (int)((uint)uStack_142 << 0x15)) goto LAB_0c3843e8;
            uVar1 = *(ushort *)((int)pppppppcVar16 + 0xe);
            if ((uVar1 & 0x400) == 0) goto LAB_0c3843f4;
            ppppppcVar3 = ppppppcStack_150;
            if ((uStack_142 & 0x1000) != 0) {
              ppppppcVar3 = (code ******)(0xd - (uint)uStack_144._1_1_);
            }
            if ((uVar1 & 0x1000) == 0) {
              ppppppcVar23 = *pppppppcVar16;
            }
            else {
              ppppppcVar23 = (code ******)(0xd - (uint)(byte)*(code *)((int)pppppppcVar16 + 0xd));
            }
            if (ppppppcVar23 == ppppppcVar3) {
              pppppppcVar19 = pppppppcStack_148;
              if ((uStack_142 & 0x1000) != 0) {
                pppppppcVar19 = &ppppppcStack_150;
              }
              pppppppcVar24 = pppppppcVar16;
              if ((uVar1 & 0x1000) == 0) {
                pppppppcVar24 = (code *******)pppppppcVar16[2];
              }
              if (pppppppcVar24 == pppppppcVar19) goto LAB_0c3851ae;
              iVar8 = FUN_0ca4ed90(pppppppcVar19,pppppppcVar24,ppppppcVar3);
              pppppppcVar18 = (code *******)(uint)*(ushort *)((int)puVar13 + 0xe);
              if (iVar8 == 0) goto code_r0x0c3851a4;
            }
            pppppppcVar16 = pppppppcVar16 + 8;
          } while( true );
        }
        goto LAB_0c384730;
      }
      goto LAB_0c38463e;
    }
    pppppppcVar18 = (code *******)(uint)*(ushort *)((int)puVar13 + 0xe);
    pppppppcVar19 = pppppppcVar19 + 8;
    pppppppcVar16 = pppppppcVar19;
    if (pppppppcVar18 != (code *******)0x3) goto LAB_0c3843ce;
    pppppppcVar20 = (code *******)puVar13[2];
    uVar12 = *puVar13;
  } while( true );
code_r0x0c3851a4:
  if (pppppppcVar18 != (code *******)0x3) goto LAB_0c3843ce;
  pppppppcVar20 = (code *******)puVar13[2];
  uVar12 = *puVar13;
LAB_0c3851ae:
  pppppppcVar20 = pppppppcVar20 + uVar12 * 8;
  if (pppppppcVar16 == pppppppcVar20) goto LAB_0c3850b4;
  pppppppcVar20 = (code *******)((uint)*(ushort *)((int)pppppppcVar16 + 0x1e) << 0x1b);
  if (-1 < (int)pppppppcVar20) goto LAB_0c384730;
  puVar10 = (undefined8 *)FUN_0c384214(puVar13,0x2cccd054);
  uVar12 = (uint)*(ushort *)((int)puVar10 + 0xe);
  pppppppcVar16 = (code *******)(uVar12 << 0x1b);
  if (-1 < (int)pppppppcVar16) goto LAB_0c385088;
  if ((int)(uVar12 << 0x16) < 0) {
    uVar28 = *puVar10;
  }
  else if ((int)(uVar12 << 0x1a) < 0) {
    uVar28 = FUN_0ca9d338(*(undefined4 *)puVar10);
  }
  else if ((int)(uVar12 << 0x19) < 0) {
    uVar28 = FUN_0ca9d318(*(undefined4 *)puVar10);
  }
  else if ((int)(uVar12 << 0x18) < 0) {
    uVar28 = FUN_0ca9d3b0(*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
  }
  else {
    if (-1 < (int)(uVar12 << 0x17)) goto LAB_0c38505c;
    uVar28 = FUN_0ca9d3a0(*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
  }
  fVar11 = (float)FUN_0ca9d9fc((int)uVar28,(int)((ulonglong)uVar28 >> 0x20));
  *(int *)(iVar7 + 0x18) = (int)(fVar11 * 1000.0);
  pppppppcVar18 = (code *******)(uint)*(ushort *)((int)puVar13 + 0xe);
LAB_0c384730:
  pppppppcVar19 = (code *******)0x2cc23f20;
  pcVar14 = (char *)0x2cc23f20;
  do {
    pcVar9 = pcVar14;
    pcVar14 = pcVar9 + 1;
  } while (*pcVar14 != '\0');
  ppppppcStack_140 = (code ******)(pcVar9 + -0x2cc23f1f);
  uStack_134 = 0;
  pppppppcStack_138 = (code *******)0x2cc23f20;
  uStack_132 = 0x405;
  uStack_13c = 0;
  pppppppcVar16 = pppppppcVar19;
  if (pppppppcVar18 != (code *******)0x3) goto LAB_0c384400;
  pppppppcVar20 = (code *******)puVar13[2];
  do {
    if (pppppppcVar18 != (code *******)0x3) goto LAB_0c3843ce;
    if (pppppppcVar20 == (code *******)(puVar13[2] + *puVar13 * 0x20)) goto LAB_0c384844;
    if (-1 < (int)((uint)uStack_132 << 0x15)) goto LAB_0c3843e8;
    uVar1 = *(ushort *)((int)pppppppcVar20 + 0xe);
    if (-1 < (int)((uint)uVar1 << 0x15)) goto LAB_0c3843f4;
    ppppppcVar3 = ppppppcStack_140;
    if ((uStack_132 & 0x1000) != 0) {
      ppppppcVar3 = (code ******)(0xd - (uint)uStack_134._1_1_);
    }
    if ((uVar1 & 0x1000) == 0) {
      ppppppcVar23 = *pppppppcVar20;
    }
    else {
      ppppppcVar23 = (code ******)(0xd - (uint)(byte)*(code *)((int)pppppppcVar20 + 0xd));
    }
    if (ppppppcVar23 == ppppppcVar3) {
      pppppppcVar24 = pppppppcStack_138;
      if ((uStack_132 & 0x1000) != 0) {
        pppppppcVar24 = &ppppppcStack_140;
      }
      pppppppcVar25 = pppppppcVar20;
      if ((uVar1 & 0x1000) == 0) {
        pppppppcVar25 = (code *******)pppppppcVar20[2];
      }
      if (pppppppcVar25 == pppppppcVar24) goto LAB_0c384844;
      iVar8 = FUN_0ca4ed90();
      pppppppcVar18 = (code *******)(uint)*(ushort *)((int)puVar13 + 0xe);
      if (iVar8 == 0) break;
    }
    pppppppcVar20 = pppppppcVar20 + 8;
  } while( true );
  if (pppppppcVar18 != (code *******)0x3) goto LAB_0c38463e;
LAB_0c384844:
  pppppppcVar16 = (code *******)puVar13[2];
  pppppppcVar24 = pppppppcVar16;
  if (pppppppcVar20 != pppppppcVar16 + *puVar13 * 8) {
    pcVar14 = (char *)0x2cc23f20;
    do {
      pcVar9 = pcVar14;
      pcVar14 = pcVar9 + 1;
    } while (*pcVar9 != '\0');
    pppppppcStack_130 = (code *******)(pcVar9 + -0x2cc23f20);
    pppppppcStack_128 = (code *******)0x2cc23f20;
    uStack_124 = 0;
    uStack_122 = 0x405;
    uStack_12c = 0;
    do {
      if (pppppppcVar18 != (code *******)0x3) goto LAB_0c3843ce;
      uVar12 = *puVar13;
      pppppppcVar20 = (code *******)puVar13[2];
      if (pppppppcVar16 == pppppppcVar20 + uVar12 * 8) goto LAB_0c38528a;
      if (-1 < (int)((uint)uStack_122 << 0x15)) goto LAB_0c3843e8;
      uVar1 = *(ushort *)((int)pppppppcVar16 + 0xe);
      if ((uVar1 & 0x400) == 0) goto LAB_0c3843f4;
      pppppppcVar24 = pppppppcStack_130;
      if ((uStack_122 & 0x1000) != 0) {
        pppppppcVar24 = (code *******)(0xd - (uint)uStack_124._1_1_);
      }
      if ((uVar1 & 0x1000) == 0) {
        pppppppcVar19 = (code *******)*pppppppcVar16;
      }
      else {
        pppppppcVar19 = (code *******)(0xd - (uint)(byte)*(code *)((int)pppppppcVar16 + 0xd));
      }
      if (pppppppcVar19 == pppppppcVar24) {
        pppppppcVar19 = pppppppcStack_128;
        if ((uStack_122 & 0x1000) != 0) {
          pppppppcVar19 = (code *******)&pppppppcStack_130;
        }
        pppppppcVar25 = pppppppcVar16;
        if ((uVar1 & 0x1000) == 0) {
          pppppppcVar25 = (code *******)pppppppcVar16[2];
        }
        if (pppppppcVar25 == pppppppcVar19) goto LAB_0c38528a;
        iVar8 = FUN_0ca4ed90(pppppppcVar19,pppppppcVar25,pppppppcVar24);
        pppppppcVar18 = (code *******)(uint)*(ushort *)((int)puVar13 + 0xe);
        if (iVar8 == 0) goto code_r0x0c385280;
      }
      pppppppcVar16 = pppppppcVar16 + 8;
    } while( true );
  }
  goto LAB_0c384852;
code_r0x0c385280:
  if (pppppppcVar18 != (code *******)0x3) goto LAB_0c3843ce;
  pppppppcVar20 = (code *******)puVar13[2];
  uVar12 = *puVar13;
LAB_0c38528a:
  pppppppcVar20 = pppppppcVar20 + uVar12 * 8;
  if (pppppppcVar16 == pppppppcVar20) goto LAB_0c3850b4;
  pppppppcVar19 = pppppppcVar16;
  if (-1 < (int)((uint)*(ushort *)((int)pppppppcVar16 + 0x1e) << 0x1b)) goto LAB_0c384852;
  puVar10 = (undefined8 *)FUN_0c384214(puVar13,0x2cc23f20);
  uVar12 = (uint)*(ushort *)((int)puVar10 + 0xe);
  if (-1 < (int)(uVar12 << 0x1b)) goto LAB_0c385088;
  if ((int)(uVar12 << 0x16) < 0) {
    uVar28 = *puVar10;
  }
  else {
    pppppppcVar16 = (code *******)(uVar12 << 0x1a);
    if ((int)pppppppcVar16 < 0) {
      uVar28 = FUN_0ca9d338(*(undefined4 *)puVar10);
    }
    else if ((int)(uVar12 << 0x19) < 0) {
      uVar28 = FUN_0ca9d318(*(undefined4 *)puVar10);
    }
    else if ((int)(uVar12 << 0x18) < 0) {
      uVar28 = FUN_0ca9d3b0(*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
    }
    else {
      if (-1 < (int)(uVar12 << 0x17)) goto LAB_0c38505c;
      uVar28 = FUN_0ca9d3a0(*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
    }
  }
  fVar11 = (float)FUN_0ca9d9fc((int)uVar28,(int)((ulonglong)uVar28 >> 0x20));
  if (fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) {
    *(float *)(iVar7 + 0x20) = fVar11;
  }
  pppppppcVar18 = (code *******)(uint)*(ushort *)((int)puVar13 + 0xe);
  pppppppcVar19 = pppppppcVar16;
LAB_0c384852:
  pppppppcVar5 = (code *******)0x2cc0926c;
  pcVar14 = (char *)0x2cc0926c;
  do {
    pcVar9 = pcVar14;
    pcVar14 = pcVar9 + 1;
  } while (*pcVar9 != '\0');
  ppppppcStack_120 = (code ******)(pcVar9 + -0x2cc0926c);
  uStack_114 = 0;
  pppppppcStack_118 = (code *******)0x2cc0926c;
  uStack_112 = 0x405;
  uStack_11c = 0;
  pppppppcVar16 = pppppppcVar19;
  pppppppcVar21 = pppppppcVar5;
  if (pppppppcVar18 != (code *******)0x3) goto LAB_0c384400;
  pppppppcVar20 = (code *******)puVar13[2];
  do {
    pppppppcVar16 = pppppppcVar19;
    if (pppppppcVar18 != (code *******)0x3) goto LAB_0c3843ce;
    if (pppppppcVar20 == (code *******)(puVar13[2] + *puVar13 * 0x20)) goto LAB_0c38497a;
    pppppppcVar16 = (code *******)((uint)uStack_112 << 0x15);
    if (-1 < (int)pppppppcVar16) goto LAB_0c3843e8;
    uVar1 = *(ushort *)((int)pppppppcVar20 + 0xe);
    if (-1 < (int)((uint)uVar1 << 0x15)) goto LAB_0c3843f4;
    pppppppcVar19 = (code *******)(uStack_112 & 0x1000);
    ppppppcVar3 = ppppppcStack_120;
    if ((uStack_112 & 0x1000) != 0) {
      ppppppcVar3 = (code ******)(0xd - (uint)uStack_114._1_1_);
    }
    if ((uVar1 & 0x1000) == 0) {
      ppppppcVar23 = *pppppppcVar20;
    }
    else {
      ppppppcVar23 = (code ******)(0xd - (uint)(byte)*(code *)((int)pppppppcVar20 + 0xd));
    }
    if (ppppppcVar23 == ppppppcVar3) {
      pppppppcVar16 = pppppppcStack_118;
      if ((uStack_112 & 0x1000) != 0) {
        pppppppcVar16 = &ppppppcStack_120;
      }
      pppppppcVar25 = pppppppcVar20;
      if ((uVar1 & 0x1000) == 0) {
        pppppppcVar25 = (code *******)pppppppcVar20[2];
      }
      if (pppppppcVar25 == pppppppcVar16) goto LAB_0c38497a;
      iVar8 = FUN_0ca4ed90();
      pppppppcVar18 = (code *******)(uint)*(ushort *)((int)puVar13 + 0xe);
      if (iVar8 == 0) break;
    }
    pppppppcVar20 = pppppppcVar20 + 8;
  } while( true );
  pppppppcVar16 = pppppppcVar19;
  if (pppppppcVar18 == (code *******)0x3) {
LAB_0c38497a:
    pppppppcVar16 = (code *******)puVar13[2];
    if (pppppppcVar20 == pppppppcVar16 + *puVar13 * 8) goto LAB_0c384a4e;
    pcVar14 = (char *)0x2cc0926c;
    do {
      pcVar9 = pcVar14;
      pcVar14 = pcVar9 + 1;
    } while (*pcVar9 != '\0');
    pppppppcStack_110 = (code *******)(pcVar9 + -0x2cc0926c);
    uStack_104 = 0;
    pppppppcStack_108 = (code *******)0x2cc0926c;
    uStack_102 = 0x405;
    uStack_10c = 0;
    pppppppcVar5 = (code *******)0x2cc0926c;
    while (pppppppcVar18 == (code *******)0x3) {
      uVar12 = *puVar13;
      pppppppcVar20 = (code *******)puVar13[2];
      if (pppppppcVar16 == pppppppcVar20 + uVar12 * 8) goto LAB_0c384afa;
      if (-1 < (int)((uint)uStack_102 << 0x15)) goto LAB_0c3843e8;
      uVar1 = *(ushort *)((int)pppppppcVar16 + 0xe);
      if ((uVar1 & 0x400) == 0) goto LAB_0c3843f4;
      pppppppcVar24 = pppppppcStack_110;
      if ((uStack_102 & 0x1000) != 0) {
        pppppppcVar24 = (code *******)(0xd - (uint)uStack_104._1_1_);
      }
      uVar17 = uVar1 & 0x1000;
      if ((uVar1 & 0x1000) == 0) {
        pppppppcVar19 = (code *******)*pppppppcVar16;
      }
      else {
        pppppppcVar19 = (code *******)(0xd - (uint)(byte)*(code *)((int)pppppppcVar16 + 0xd));
      }
      if (pppppppcVar24 == pppppppcVar19) {
        pppppppcVar19 = pppppppcStack_108;
        if ((uStack_102 & 0x1000) != 0) goto LAB_0c384d3a;
LAB_0c384ad8:
        pppppppcVar25 = pppppppcVar16;
        if (uVar17 == 0) {
          pppppppcVar25 = (code *******)pppppppcVar16[2];
        }
        if (pppppppcVar19 != pppppppcVar25) {
          iVar8 = FUN_0ca4ed90(pppppppcVar19,pppppppcVar25,pppppppcVar24);
          pppppppcVar18 = (code *******)(uint)*(ushort *)((int)puVar13 + 0xe);
          if (iVar8 != 0) goto LAB_0c3849fa;
          if (pppppppcVar18 != (code *******)0x3) break;
          pppppppcVar20 = (code *******)puVar13[2];
          uVar12 = *puVar13;
        }
LAB_0c384afa:
        if (pppppppcVar16 == pppppppcVar20 + uVar12 * 8) goto LAB_0c3850b4;
        if ((int)((uint)*(ushort *)((int)pppppppcVar16 + 0x1e) << 0x15) < 0) {
          pcVar14 = (char *)0x2cc0926c;
          do {
            pcVar9 = pcVar14;
            pcVar14 = pcVar9 + 1;
          } while (*pcVar9 != '\0');
          pppppppcStack_100 = (code *******)(pcVar9 + -(int)pppppppcVar5);
          uStack_f4 = 0;
          uStack_f2 = 0x405;
          uStack_fc = 0;
          pppppppcVar16 = pppppppcVar20;
          pppppppcStack_f8 = pppppppcVar5;
          do {
            if (pppppppcVar18 != (code *******)0x3) goto LAB_0c3843ce;
            uVar12 = *puVar13;
            pppppppcVar20 = (code *******)puVar13[2];
            if (pppppppcVar16 == pppppppcVar20 + uVar12 * 8) goto LAB_0c384bc0;
            if (-1 < (int)((uint)uStack_f2 << 0x15)) goto LAB_0c3843e8;
            uVar1 = *(ushort *)((int)pppppppcVar16 + 0xe);
            if ((uVar1 & 0x400) == 0) goto LAB_0c3843f4;
            pppppppcVar24 = pppppppcStack_100;
            if ((uStack_f2 & 0x1000) != 0) {
              pppppppcVar24 = (code *******)(0xd - (uint)uStack_f4._1_1_);
            }
            if ((uVar1 & 0x1000) == 0) {
              pppppppcVar19 = (code *******)*pppppppcVar16;
            }
            else {
              pppppppcVar19 = (code *******)(0xd - (uint)(byte)*(code *)((int)pppppppcVar16 + 0xd));
            }
            if (pppppppcVar24 == pppppppcVar19) {
              pppppppcVar19 = pppppppcStack_f8;
              if ((uStack_f2 & 0x1000) != 0) {
                pppppppcVar19 = (code *******)&pppppppcStack_100;
              }
              pppppppcVar25 = pppppppcVar16;
              if ((uVar1 & 0x1000) == 0) {
                pppppppcVar25 = (code *******)pppppppcVar16[2];
              }
              if (pppppppcVar19 == pppppppcVar25) goto LAB_0c384bc0;
              iVar8 = FUN_0ca4ed90(pppppppcVar19,pppppppcVar25,pppppppcVar24);
              pppppppcVar18 = (code *******)(uint)*(ushort *)((int)puVar13 + 0xe);
              if (iVar8 == 0) goto code_r0x0c384bb6;
            }
            pppppppcVar16 = pppppppcVar16 + 8;
          } while( true );
        }
        goto LAB_0c384bea;
      }
LAB_0c3849fa:
      pppppppcVar16 = pppppppcVar16 + 8;
    }
    goto LAB_0c3843ce;
  }
  goto LAB_0c38463e;
code_r0x0c384bb6:
  if (pppppppcVar18 != (code *******)0x3) goto LAB_0c3843ce;
  pppppppcVar20 = (code *******)puVar13[2];
  uVar12 = *puVar13;
LAB_0c384bc0:
  pppppppcVar20 = pppppppcVar20 + uVar12 * 8;
  if (pppppppcVar16 == pppppppcVar20) goto LAB_0c3850b4;
  pppppppcVar18 = (code *******)(uint)*(ushort *)((int)pppppppcVar16 + 0x1e);
  pppppppcVar20 = (code *******)((int)pppppppcVar18 << 0x15);
  if (-1 < (int)pppppppcVar20) {
LAB_0c384d2e:
    uVar12 = 0;
    FUN_0ca3dfe4(0x2cc09220,0x692);
    uVar17 = extraout_r1;
LAB_0c384d3a:
    pppppppcVar19 = (code *******)&pppppppcStack_110;
    goto LAB_0c384ad8;
  }
  if ((int)pppppppcVar18 << 0x13 < 0) {
    pppppppcVar19 = pppppppcVar16 + 4;
  }
  else {
    pppppppcVar19 = (code *******)pppppppcVar16[6];
  }
  iVar8 = func_0x0c597140(pppppppcVar19,0x2cc09278);
  if (iVar8 != 0) {
    pppppppcVar18 = (code *******)(uint)*(ushort *)((int)puVar13 + 0xe);
LAB_0c384bea:
    pcVar14 = (char *)0x2cc0926c;
    do {
      pcVar9 = pcVar14;
      pcVar14 = pcVar9 + 1;
    } while (*pcVar9 != '\0');
    pppppppcStack_f0 = (code *******)(pcVar9 + -(int)pppppppcVar5);
    uStack_e4 = 0;
    uStack_e2 = 0x405;
    uStack_ec = 0;
    pppppppcStack_e8 = pppppppcVar5;
    if (pppppppcVar18 != (code *******)0x3) goto LAB_0c384400;
    pppppppcVar16 = (code *******)puVar13[2];
    do {
      if (pppppppcVar18 != (code *******)0x3) goto LAB_0c3843ce;
      uVar12 = *puVar13;
      pppppppcVar20 = (code *******)puVar13[2];
      if (pppppppcVar16 == pppppppcVar20 + uVar12 * 8) goto LAB_0c384c94;
      if (-1 < (int)((uint)uStack_e2 << 0x15)) goto LAB_0c3843e8;
      uVar1 = *(ushort *)((int)pppppppcVar16 + 0xe);
      if ((uVar1 & 0x400) == 0) goto LAB_0c3843f4;
      pppppppcVar24 = pppppppcStack_f0;
      if ((uStack_e2 & 0x1000) != 0) {
        pppppppcVar24 = (code *******)(0xd - (uint)uStack_e4._1_1_);
      }
      if ((uVar1 & 0x1000) == 0) {
        pppppppcVar19 = (code *******)*pppppppcVar16;
      }
      else {
        pppppppcVar19 = (code *******)(0xd - (uint)(byte)*(code *)((int)pppppppcVar16 + 0xd));
      }
      if (pppppppcVar24 == pppppppcVar19) {
        pppppppcVar19 = pppppppcStack_e8;
        if ((uStack_e2 & 0x1000) != 0) {
          pppppppcVar19 = (code *******)&pppppppcStack_f0;
        }
        pppppppcVar25 = pppppppcVar16;
        if ((uVar1 & 0x1000) == 0) {
          pppppppcVar25 = (code *******)pppppppcVar16[2];
        }
        if (pppppppcVar19 == pppppppcVar25) goto LAB_0c384c94;
        iVar8 = FUN_0ca4ed90(pppppppcVar19,pppppppcVar25,pppppppcVar24);
        pppppppcVar18 = (code *******)(uint)*(ushort *)((int)puVar13 + 0xe);
        if (iVar8 == 0) goto code_r0x0c384c8a;
      }
      pppppppcVar16 = pppppppcVar16 + 8;
    } while( true );
  }
  *(undefined2 *)(iVar7 + 0x14) = 0xffff;
  pppppppcVar18 = (code *******)(uint)*(ushort *)((int)puVar13 + 0xe);
  goto LAB_0c384a4e;
code_r0x0c384c8a:
  if (pppppppcVar18 != (code *******)0x3) goto LAB_0c3843ce;
  pppppppcVar20 = (code *******)puVar13[2];
  uVar12 = *puVar13;
LAB_0c384c94:
  if (pppppppcVar16 == pppppppcVar20 + uVar12 * 8) goto LAB_0c3850b4;
  if ((int)((uint)*(ushort *)((int)pppppppcVar16 + 0x1e) << 0x1a) < 0) {
    do {
      pppppppcStack_e0 = pppppppcVar21;
      pppppppcVar21 = (code *******)((int)pppppppcStack_e0 + 1);
    } while (*(code *)pppppppcStack_e0 != (code)0x0);
    pppppppcStack_e0 = (code *******)((int)pppppppcStack_e0 - (int)pppppppcVar5);
    uStack_d4 = 0;
    uStack_d2 = 0x405;
    uStack_dc = 0;
    pppppppcVar16 = pppppppcVar20;
    pppppppcStack_d8 = pppppppcVar5;
    while (pppppppcVar18 == (code *******)0x3) {
      uVar12 = *puVar13;
      pppppppcVar20 = (code *******)puVar13[2];
      if (pppppppcVar16 == pppppppcVar20 + uVar12 * 8) goto LAB_0c384a2e;
      if (-1 < (int)((uint)uStack_d2 << 0x15)) goto LAB_0c3843e8;
      uVar1 = *(ushort *)((int)pppppppcVar16 + 0xe);
      if ((uVar1 & 0x400) == 0) goto LAB_0c3843f4;
      pppppppcVar24 = pppppppcStack_e0;
      if ((uStack_d2 & 0x1000) != 0) {
        pppppppcVar24 = (code *******)(0xd - (uint)uStack_d4._1_1_);
      }
      if ((uVar1 & 0x1000) == 0) {
        pppppppcVar19 = (code *******)*pppppppcVar16;
      }
      else {
        pppppppcVar19 = (code *******)(0xd - (uint)(byte)*(code *)((int)pppppppcVar16 + 0xd));
      }
      if (pppppppcVar24 == pppppppcVar19) {
        pppppppcVar19 = pppppppcStack_d8;
        if ((uStack_d2 & 0x1000) != 0) {
          pppppppcVar19 = (code *******)&pppppppcStack_e0;
        }
        pppppppcVar25 = pppppppcVar16;
        if ((uVar1 & 0x1000) == 0) {
          pppppppcVar25 = (code *******)pppppppcVar16[2];
        }
        do {
          if (pppppppcVar19 != pppppppcVar25) {
            iVar8 = FUN_0ca4ed90(pppppppcVar19,pppppppcVar25,pppppppcVar24);
            pppppppcVar18 = (code *******)(uint)*(ushort *)((int)puVar13 + 0xe);
            if (iVar8 != 0) break;
            if (pppppppcVar18 != (code *******)0x3) goto LAB_0c3843ce;
            pppppppcVar20 = (code *******)puVar13[2];
            uVar12 = *puVar13;
          }
LAB_0c384a2e:
          pppppppcVar20 = pppppppcVar20 + uVar12 * 8;
          if (pppppppcVar16 == pppppppcVar20) goto LAB_0c3850b4;
          uVar12 = *(ushort *)((int)pppppppcVar16 + 0x1e) & 0x20;
          if ((*(ushort *)((int)pppppppcVar16 + 0x1e) & 0x20) != 0) {
            if (-1 < (int)pppppppcVar16[4]) {
              *(short *)(iVar7 + 0x14) = (short)pppppppcVar16[4];
              pppppppcVar18 = (code *******)(uint)*(ushort *)((int)puVar13 + 0xe);
            }
            goto LAB_0c384a4e;
          }
          pppppppcVar19 = (code *******)FUN_0ca3dfe4(0x2cc09220,0x66e);
          pppppppcVar25 = pppppppcVar16;
        } while( true );
      }
      pppppppcVar16 = pppppppcVar16 + 8;
    }
    goto LAB_0c3843ce;
  }
LAB_0c384a4e:
  pppppppcVar19 = (code *******)0x2cc09284;
  pppppppcVar5 = (code *******)0x2cc09284;
  pcVar14 = (char *)0x2cc09284;
  do {
    pcVar9 = pcVar14;
    pcVar14 = pcVar9 + 1;
  } while (*pcVar9 != '\0');
  ppppppcStack_d0 = (code ******)(pcVar9 + -0x2cc09284);
  uStack_c4 = 0;
  pppppppcStack_c8 = (code *******)0x2cc09284;
  uStack_c2 = 0x405;
  uStack_cc = 0;
  pppppppcVar16 = pppppppcVar19;
  if (pppppppcVar18 != (code *******)0x3) goto LAB_0c384400;
  pppppppcVar20 = (code *******)puVar13[2];
  do {
    if (pppppppcVar18 != (code *******)0x3) goto LAB_0c3843ce;
    if (pppppppcVar20 == (code *******)(puVar13[2] + *puVar13 * 0x20)) goto LAB_0c384d6a;
    if (-1 < (int)((uint)uStack_c2 << 0x15)) goto LAB_0c3843e8;
    uVar1 = *(ushort *)((int)pppppppcVar20 + 0xe);
    if (-1 < (int)((uint)uVar1 << 0x15)) goto LAB_0c3843f4;
    pppppppcVar24 = (code *******)(uStack_c2 & 0x1000);
    ppppppcVar3 = ppppppcStack_d0;
    if ((uStack_c2 & 0x1000) != 0) {
      ppppppcVar3 = (code ******)(0xd - (uint)uStack_c4._1_1_);
    }
    if ((uVar1 & 0x1000) == 0) {
      ppppppcVar23 = *pppppppcVar20;
    }
    else {
      ppppppcVar23 = (code ******)(0xd - (uint)(byte)*(code *)((int)pppppppcVar20 + 0xd));
    }
    if (ppppppcVar3 == ppppppcVar23) {
      pppppppcVar25 = pppppppcStack_c8;
      if ((uStack_c2 & 0x1000) != 0) {
        pppppppcVar25 = &ppppppcStack_d0;
      }
      pppppppcVar15 = pppppppcVar20;
      if ((uVar1 & 0x1000) == 0) {
        pppppppcVar15 = (code *******)pppppppcVar20[2];
      }
      if (pppppppcVar25 == pppppppcVar15) goto LAB_0c384d6a;
      iVar8 = FUN_0ca4ed90();
      pppppppcVar18 = (code *******)(uint)*(ushort *)((int)puVar13 + 0xe);
      if (iVar8 == 0) break;
    }
    pppppppcVar20 = pppppppcVar20 + 8;
  } while( true );
  if (pppppppcVar18 != (code *******)0x3) goto LAB_0c38463e;
LAB_0c384d6a:
  pppppppcVar16 = (code *******)puVar13[2];
  if (pppppppcVar20 != pppppppcVar16 + *puVar13 * 8) {
    do {
      pppppppcStack_c0 = pppppppcVar19;
      pppppppcVar19 = (code *******)((int)pppppppcStack_c0 + 1);
    } while (*(code *)pppppppcStack_c0 != (code)0x0);
    pppppppcStack_c0 = pppppppcStack_c0 + -0xb3024a1;
    pppppppcStack_b8 = (code *******)0x2cc09284;
    uStack_b4 = 0;
    uStack_b2 = 0x405;
    uStack_bc = 0;
    do {
      if (pppppppcVar18 != (code *******)0x3) goto LAB_0c3843ce;
      uVar12 = *puVar13;
      pppppppcVar20 = (code *******)puVar13[2];
      if (pppppppcVar16 == pppppppcVar20 + uVar12 * 8) goto LAB_0c384f6a;
      if (-1 < (int)((uint)uStack_b2 << 0x15)) goto LAB_0c3843e8;
      uVar1 = *(ushort *)((int)pppppppcVar16 + 0xe);
      if ((uVar1 & 0x400) == 0) goto LAB_0c3843f4;
      pppppppcVar24 = pppppppcStack_c0;
      if ((uStack_b2 & 0x1000) != 0) {
        pppppppcVar24 = (code *******)(0xd - (uint)uStack_b4._1_1_);
      }
      if ((uVar1 & 0x1000) == 0) {
        pppppppcVar19 = (code *******)*pppppppcVar16;
      }
      else {
        pppppppcVar19 = (code *******)(0xd - (uint)(byte)*(code *)((int)pppppppcVar16 + 0xd));
      }
      if (pppppppcVar24 == pppppppcVar19) {
        pppppppcVar19 = pppppppcStack_b8;
        if ((uStack_b2 & 0x1000) != 0) {
          pppppppcVar19 = (code *******)&pppppppcStack_c0;
        }
        pppppppcVar25 = pppppppcVar16;
        if ((uVar1 & 0x1000) == 0) {
          pppppppcVar25 = (code *******)pppppppcVar16[2];
        }
        if (pppppppcVar19 == pppppppcVar25) goto LAB_0c384f6a;
        iVar8 = FUN_0ca4ed90(pppppppcVar19,pppppppcVar25,pppppppcVar24);
        pppppppcVar18 = (code *******)(uint)*(ushort *)((int)puVar13 + 0xe);
        if (iVar8 == 0) goto code_r0x0c384f60;
      }
      pppppppcVar16 = pppppppcVar16 + 8;
    } while( true );
  }
LAB_0c384d76:
  pppppppcVar16 = (code *******)0x2cc09290;
  pppppppcVar5 = (code *******)0x2cc09290;
  pcVar14 = (char *)0x2cc09290;
  do {
    pcVar9 = pcVar14;
    pcVar14 = pcVar9 + 1;
  } while (*pcVar9 != '\0');
  ppppppcStack_b0 = (code ******)(pcVar9 + -0x2cc09290);
  uStack_a4 = 0;
  pppppppcStack_a8 = (code *******)0x2cc09290;
  uStack_a2 = 0x405;
  uStack_ac = 0;
  if (pppppppcVar18 != (code *******)0x3) goto LAB_0c384400;
  pppppppcVar20 = (code *******)puVar13[2];
  do {
    if (pppppppcVar18 != (code *******)0x3) goto LAB_0c3843ce;
    if (pppppppcVar20 == (code *******)(puVar13[2] + *puVar13 * 0x20)) goto LAB_0c384e9e;
    if (-1 < (int)((uint)uStack_a2 << 0x15)) goto LAB_0c3843e8;
    uVar1 = *(ushort *)((int)pppppppcVar20 + 0xe);
    if (-1 < (int)((uint)uVar1 << 0x15)) goto LAB_0c3843f4;
    ppppppcVar3 = ppppppcStack_b0;
    if ((uStack_a2 & 0x1000) != 0) {
      ppppppcVar3 = (code ******)(0xd - (uint)uStack_a4._1_1_);
    }
    if ((uVar1 & 0x1000) == 0) {
      ppppppcVar23 = *pppppppcVar20;
    }
    else {
      ppppppcVar23 = (code ******)(0xd - (uint)(byte)*(code *)((int)pppppppcVar20 + 0xd));
    }
    if (ppppppcVar3 == ppppppcVar23) {
      pppppppcVar19 = pppppppcStack_a8;
      if ((uStack_a2 & 0x1000) != 0) {
        pppppppcVar19 = &ppppppcStack_b0;
      }
      pppppppcVar24 = pppppppcVar20;
      if ((uVar1 & 0x1000) == 0) {
        pppppppcVar24 = (code *******)pppppppcVar20[2];
      }
      if (pppppppcVar19 == pppppppcVar24) goto LAB_0c384e9e;
      iVar8 = FUN_0ca4ed90();
      pppppppcVar18 = (code *******)(uint)*(ushort *)((int)puVar13 + 0xe);
      if (iVar8 == 0) goto code_r0x0c384e98;
    }
    pppppppcVar20 = pppppppcVar20 + 8;
  } while( true );
code_r0x0c384f60:
  if (pppppppcVar18 != (code *******)0x3) goto LAB_0c3843ce;
  pppppppcVar20 = (code *******)puVar13[2];
  uVar12 = *puVar13;
LAB_0c384f6a:
  pppppppcVar20 = pppppppcVar20 + uVar12 * 8;
  if (pppppppcVar16 == pppppppcVar20) goto LAB_0c3850b4;
  if ((int)((uint)*(ushort *)((int)pppppppcVar16 + 0x1e) << 0x15) < 0) {
    pppppppcVar16 = *(code ********)((int)uVar26 + 0x38);
    pppppppcVar18 = (code *******)FUN_0c384214(puVar13,0x2cc09284);
    pppppppcVar20 = (code *******)((uint)*(ushort *)((int)pppppppcVar18 + 0xe) << 0x15);
    if (-1 < (int)pppppppcVar20) goto LAB_0c384d2e;
    if (-1 < (int)((uint)*(ushort *)((int)pppppppcVar18 + 0xe) << 0x13)) {
      pppppppcVar18 = (code *******)pppppppcVar18[2];
    }
    uVar2 = FUN_0c37ea80(pppppppcVar16,pppppppcVar18);
    *(undefined1 *)(iVar7 + 0x13) = uVar2;
    pppppppcVar18 = (code *******)(uint)*(ushort *)((int)puVar13 + 0xe);
  }
  goto LAB_0c384d76;
code_r0x0c384e98:
  if (pppppppcVar18 == (code *******)0x3) {
LAB_0c384e9e:
    pppppppcVar19 = (code *******)puVar13[2];
    if (pppppppcVar20 == pppppppcVar19 + *puVar13 * 8) {
      return pppppppcVar19;
    }
    do {
      pppppppcStack_a0 = pppppppcVar16;
      pppppppcVar16 = (code *******)((int)pppppppcStack_a0 + 1);
    } while (*(code *)pppppppcStack_a0 != (code)0x0);
    uStack_94 = 0;
    pppppppcStack_a0 = pppppppcStack_a0 + -0xb3024a4;
    pppppppcStack_98 = (code *******)0x2cc09290;
    uStack_92 = 0x405;
    uStack_9c = 0;
    pppppppcVar16 = pppppppcVar19;
    do {
      if (pppppppcVar18 != (code *******)0x3) goto LAB_0c3843ce;
      uVar12 = *puVar13;
      pppppppcVar20 = (code *******)puVar13[2];
      if (pppppppcVar16 == pppppppcVar20 + uVar12 * 8) goto LAB_0c38500c;
      if (-1 < (int)((uint)uStack_92 << 0x15)) goto LAB_0c3843e8;
      uVar1 = *(ushort *)((int)pppppppcVar16 + 0xe);
      if ((uVar1 & 0x400) == 0) goto LAB_0c3843f4;
      pppppppcVar19 = (code *******)(uStack_92 & 0x1000);
      pppppppcVar24 = pppppppcStack_a0;
      if ((uStack_92 & 0x1000) != 0) {
        pppppppcVar24 = (code *******)(0xd - (uint)uStack_94._1_1_);
      }
      if ((uVar1 & 0x1000) == 0) {
        pppppppcVar25 = (code *******)*pppppppcVar16;
      }
      else {
        pppppppcVar25 = (code *******)(0xd - (uint)(byte)*(code *)((int)pppppppcVar16 + 0xd));
      }
      if (pppppppcVar24 == pppppppcVar25) {
        pppppppcVar19 = pppppppcStack_98;
        if ((uStack_92 & 0x1000) != 0) {
          pppppppcVar19 = (code *******)&pppppppcStack_a0;
        }
        pppppppcVar25 = pppppppcVar16;
        if ((uVar1 & 0x1000) == 0) {
          pppppppcVar25 = (code *******)pppppppcVar16[2];
        }
        if (pppppppcVar19 == pppppppcVar25) goto LAB_0c38500c;
        pppppppcVar19 = (code *******)FUN_0ca4ed90(pppppppcVar19,pppppppcVar25,pppppppcVar24);
        pppppppcVar18 = (code *******)(uint)*(ushort *)((int)puVar13 + 0xe);
        if (pppppppcVar19 == (code *******)0x0) goto code_r0x0c385002;
      }
      pppppppcVar16 = pppppppcVar16 + 8;
    } while( true );
  }
  goto LAB_0c38463e;
LAB_0c3843f4:
  FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
LAB_0c384400:
  FUN_0ca3dfe4(0x2cc09220,0x483,0);
  pppppppcVar19 = pppppppcVar16;
LAB_0c38440c:
  pppppppcVar24 = (code *******)puVar13[2];
  uVar12 = *puVar13;
LAB_0c384410:
  pppppppcVar16 = pppppppcVar19;
  if (pppppppcVar19 == pppppppcVar24 + uVar12 * 8) goto LAB_0c38441c;
  pcVar14 = (char *)0x2ccd0554;
  do {
    pcVar14 = pcVar14 + 1;
  } while (*pcVar14 != '\0');
  uStack_184 = 0;
  uStack_182 = 0x405;
  ppppppcStack_190 = (code ******)(pcVar14 + -(int)pppppppcVar5);
  uStack_18c = 0;
  pppppppcVar16 = pppppppcVar24;
  pppppppcVar20 = pppppppcVar24;
  pppppppcStack_188 = pppppppcVar5;
  if (pppppppcVar24 != pppppppcVar24 + uVar12 * 8) {
    do {
      pppppppcVar16 = pppppppcVar24;
      if (-1 < (int)((uint)uStack_182 << 0x15)) goto LAB_0c3843e8;
      uVar1 = *(ushort *)((int)pppppppcVar24 + 0xe);
      if ((uVar1 & 0x400) == 0) goto LAB_0c3843f4;
      pppppppcVar19 = pppppppcStack_188;
      if ((uStack_182 & 0x1000) != 0) {
        ppppppcVar3 = (code ******)(0xd - (uint)uStack_184._1_1_);
        if ((int)((uint)uVar1 << 0x13) < 0) {
LAB_0c384624:
          if (ppppppcVar3 != (code ******)(0xd - (uint)(byte)*(code *)((int)pppppppcVar24 + 0xd)))
          goto LAB_0c38456c;
          pppppppcVar25 = pppppppcVar24;
          if ((uStack_182 & 0x1000) != 0) {
            pppppppcVar19 = &ppppppcStack_190;
          }
        }
        else {
          if (ppppppcVar3 != *pppppppcVar24) goto LAB_0c38456c;
          pppppppcVar19 = &ppppppcStack_190;
LAB_0c384602:
          pppppppcVar25 = (code *******)pppppppcVar24[2];
        }
        if (pppppppcVar25 != pppppppcVar19) {
          iVar8 = FUN_0ca4ed90(pppppppcVar19,pppppppcVar25,ppppppcVar3);
          if (iVar8 != 0) {
            pppppppcVar18 = (code *******)(uint)*(ushort *)((int)puVar13 + 0xe);
            pppppppcVar16 = pppppppcVar24 + 8;
            if (pppppppcVar18 == (code *******)0x3) {
              pppppppcVar20 = (code *******)puVar13[2];
              uVar12 = *puVar13;
              goto LAB_0c38456c;
            }
            goto LAB_0c3843ce;
          }
          goto LAB_0c385094;
        }
        break;
      }
      ppppppcVar3 = ppppppcStack_190;
      if ((int)((uint)uVar1 << 0x13) < 0) goto LAB_0c384624;
      if (*pppppppcVar24 == ppppppcStack_190) goto LAB_0c384602;
LAB_0c38456c:
      pppppppcVar24 = pppppppcVar24 + 8;
      pppppppcVar16 = pppppppcVar24;
    } while (pppppppcVar24 != pppppppcVar20 + uVar12 * 8);
  }
  goto LAB_0c384574;
LAB_0c38441c:
  pppppppcVar5 = (code *******)0x2cc04870;
  pcVar14 = (char *)0x2cc04870;
  do {
    pcVar9 = pcVar14;
    pcVar14 = pcVar9 + 1;
  } while (*pcVar14 != '\0');
  ppppppcStack_180 = (code ******)(pcVar9 + -0x2cc0486f);
  uStack_174 = 0;
  pppppppcStack_178 = (code *******)0x2cc04870;
  uStack_172 = 0x405;
  uStack_17c = 0;
  if (pppppppcVar21 == (code *******)0x3) goto code_r0x0c384444;
  goto LAB_0c384400;
code_r0x0c384444:
  pppppppcVar16 = (code *******)puVar13[2];
  uVar12 = *puVar13;
  pppppppcVar19 = pppppppcVar16;
LAB_0c38444a:
  if (pppppppcVar16 == pppppppcVar19 + uVar12 * 8) goto LAB_0c38448c;
  while ((int)((uint)uStack_172 << 0x15) < 0) {
    uVar1 = *(ushort *)((int)pppppppcVar16 + 0xe);
    if ((uVar1 & 0x400) == 0) goto LAB_0c3843f4;
    pppppppcVar20 = pppppppcVar19;
    pppppppcVar25 = pppppppcStack_178;
    if ((uStack_172 & 0x1000) == 0) {
      ppppppcVar3 = ppppppcStack_180;
      if ((uVar1 & 0x1000) != 0) goto LAB_0c3845da;
      if (ppppppcStack_180 == *pppppppcVar16) goto LAB_0c3845b4;
    }
    else {
      ppppppcVar3 = (code ******)(0xd - (uint)uStack_174._1_1_);
      if ((uVar1 & 0x1000) == 0) {
        if (ppppppcVar3 == *pppppppcVar16) {
          pppppppcVar25 = &ppppppcStack_180;
LAB_0c3845b4:
          pppppppcVar24 = (code *******)pppppppcVar16[2];
          goto LAB_0c3845b6;
        }
      }
      else {
LAB_0c3845da:
        if ((code ******)(0xd - (uint)(byte)*(code *)((int)pppppppcVar16 + 0xd)) == ppppppcVar3) {
          pppppppcVar24 = pppppppcVar16;
          if ((uStack_172 & 0x1000) != 0) goto LAB_0c38464a;
          goto LAB_0c3845b6;
        }
      }
    }
    pppppppcVar16 = pppppppcVar16 + 8;
    if (pppppppcVar16 == pppppppcVar19 + uVar12 * 8) goto LAB_0c38448c;
  }
LAB_0c3843e8:
  FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
  goto LAB_0c3843f4;
LAB_0c3843ce:
  uVar12 = 0;
  uVar27 = FUN_0ca3dfe4(0x2cc09220,0x43d);
LAB_0c3843da:
  ppppppcVar3 = (code ******)uVar27;
  pppppppcVar19 = pppppppcVar16;
  pppppppcVar25 = &ppppppcStack_1a0;
  if ((int)(uVar27 >> 0x20) == 0) {
    pppppppcVar25 = pppppppcStack_198;
  }
  goto LAB_0c38439a;
code_r0x0c38429e:
  pppppppcVar19 = (code *******)piVar6[2];
  iVar7 = *piVar6;
  goto LAB_0c384248;
LAB_0c38406a:
  pppppppcVar16 = (code *******)0x0;
  ppppppcVar3 = (code ******)FUN_0ca3dfe4(0x2cc09220,0x43d);
  pppppppcVar21 = unaff_r5;
  goto LAB_0c384076;
code_r0x0c385002:
  if (pppppppcVar18 != (code *******)0x3) goto LAB_0c3843ce;
  pppppppcVar20 = (code *******)puVar13[2];
  uVar12 = *puVar13;
LAB_0c38500c:
  pppppppcVar20 = pppppppcVar20 + uVar12 * 8;
  if (pppppppcVar16 == pppppppcVar20) goto LAB_0c3850b4;
  if (-1 < (int)((uint)*(ushort *)((int)pppppppcVar16 + 0x1e) << 0x1b)) {
    return pppppppcVar19;
  }
  puVar10 = (undefined8 *)FUN_0c384214(puVar13,0x2cc09290);
  uVar12 = (uint)*(ushort *)((int)puVar10 + 0xe);
  pppppppcVar20 = (code *******)(uVar12 << 0x1b);
  if (-1 < (int)pppppppcVar20) {
LAB_0c385088:
    FUN_0ca3dfe4(0x2cc09220,0x677,0);
LAB_0c385094:
    pppppppcVar18 = (code *******)(uint)*(ushort *)((int)puVar13 + 0xe);
    if (pppppppcVar18 == (code *******)0x3) {
      uVar12 = *puVar13;
      pppppppcVar20 = (code *******)puVar13[2];
LAB_0c384574:
      pppppppcVar20 = pppppppcVar20 + uVar12 * 8;
      if (pppppppcVar16 != pppppppcVar20) {
        if (*(short *)((int)pppppppcVar16 + 0x1e) != 4) goto LAB_0c38441c;
        if (pppppppcVar16[4] < (code ******)0x2) goto LAB_0c38441c;
        FUN_0c382cc8((int)uVar26,pppppppcVar16 + 4,iVar7);
        pppppppcVar18 = (code *******)(uint)*(ushort *)((int)puVar13 + 0xe);
        pppppppcVar21 = pppppppcVar18;
        goto LAB_0c38441c;
      }
LAB_0c3850b4:
      do {
        uVar27 = FUN_0ca3dfe4(0x2cc09220,0x41e,0);
        while( true ) {
          pppppppcVar19 = pppppppcStack_168;
          if ((int)uVar27 != 0) {
            pppppppcVar19 = (code *******)&pppppppcStack_170;
          }
          pppppppcVar24 = pppppppcVar20;
          if ((int)(uVar27 >> 0x20) == 0) {
            pppppppcVar24 = (code *******)pppppppcVar20[2];
          }
          if (pppppppcVar24 == pppppppcVar19) break;
          iVar8 = FUN_0ca4ed90();
          pppppppcVar18 = (code *******)(uint)*(ushort *)((int)puVar13 + 0xe);
          if (iVar8 == 0) break;
          do {
            pppppppcVar20 = pppppppcVar20 + 8;
            if (pppppppcVar18 != (code *******)0x3) goto LAB_0c3843ce;
            uVar12 = *puVar13;
            pppppppcVar19 = (code *******)puVar13[2];
LAB_0c384696:
            if (pppppppcVar20 == pppppppcVar19 + uVar12 * 8) goto LAB_0c3850dc;
            pppppppcVar16 = (code *******)((uint)uStack_162 << 0x15);
            if (-1 < (int)pppppppcVar16) goto LAB_0c3843e8;
            uVar1 = *(ushort *)((int)pppppppcVar20 + 0xe);
            if (-1 < (int)((uint)uVar1 << 0x15)) goto LAB_0c3843f4;
            pppppppcVar19 = pppppppcStack_170;
            if ((uStack_162 & 0x1000) != 0) {
              pppppppcVar19 = (code *******)(0xd - (uint)uStack_164._1_1_);
            }
            uVar27 = (ulonglong)CONCAT24(uVar1,(uint)uStack_162) & 0x100000001000;
            if ((uVar1 & 0x1000) == 0) {
              pppppppcVar16 = (code *******)*pppppppcVar20;
            }
            else {
              pppppppcVar16 = (code *******)(0xd - (uint)(byte)*(code *)((int)pppppppcVar20 + 0xd));
            }
          } while (pppppppcVar16 != pppppppcVar19);
        }
LAB_0c3850dc:
        if (pppppppcVar18 != (code *******)0x3) goto LAB_0c3843ce;
      } while (pppppppcVar20 == (code *******)(puVar13[2] + *puVar13 * 0x20));
      if (-1 < (int)((uint)*(ushort *)((int)pppppppcVar20 + 0x1e) << 0x1b)) goto LAB_0c38449c;
      puVar10 = (undefined8 *)FUN_0c384214(puVar13,0x2cc04870);
      uVar12 = (uint)*(ushort *)((int)puVar10 + 0xe);
      pppppppcVar20 = (code *******)(uVar12 << 0x1b);
      if (-1 < (int)pppppppcVar20) goto LAB_0c385088;
      if ((int)(uVar12 << 0x16) < 0) {
        uVar28 = *puVar10;
      }
      else if ((int)(uVar12 << 0x1a) < 0) {
        uVar28 = FUN_0ca9d338(*(undefined4 *)puVar10);
      }
      else if ((int)(uVar12 << 0x19) < 0) {
        uVar28 = FUN_0ca9d318(*(undefined4 *)puVar10);
      }
      else if ((int)(uVar12 << 0x18) < 0) {
        uVar28 = FUN_0ca9d3b0(*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
      }
      else {
        if (-1 < (int)(uVar12 << 0x17)) goto LAB_0c38505c;
        uVar28 = FUN_0ca9d3a0(*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
      }
      fVar11 = (float)FUN_0ca9d9fc((int)uVar28,(int)((ulonglong)uVar28 >> 0x20));
      *(int *)(iVar7 + 0x1c) = (int)(fVar11 * 1000.0);
      pppppppcVar18 = (code *******)(uint)*(ushort *)((int)puVar13 + 0xe);
      pppppppcVar21 = pppppppcVar18;
      goto LAB_0c38449c;
    }
    goto LAB_0c3843ce;
  }
  if ((int)(uVar12 << 0x16) < 0) {
    uVar26 = *puVar10;
    goto LAB_0c385048;
  }
  if ((int)(uVar12 << 0x1a) < 0) {
    uVar26 = FUN_0ca9d338(*(undefined4 *)puVar10);
    goto LAB_0c385048;
  }
  if ((int)(uVar12 << 0x19) < 0) {
    uVar26 = FUN_0ca9d318(*(undefined4 *)puVar10);
    goto LAB_0c385048;
  }
  if (-1 < (int)(uVar12 << 0x18)) {
    if ((int)(uVar12 << 0x17) < 0) {
      uVar26 = FUN_0ca9d3a0(*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
      goto LAB_0c385048;
    }
LAB_0c38505c:
    FUN_0ca3dfe4(0x2cc09220,0x67c,0);
  }
  uVar26 = FUN_0ca9d3b0(*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
LAB_0c385048:
  pppppppcVar19 = (code *******)FUN_0ca9d9fc((int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
  *(code ********)(iVar7 + 0x24) = pppppppcVar19;
  return pppppppcVar19;
}


