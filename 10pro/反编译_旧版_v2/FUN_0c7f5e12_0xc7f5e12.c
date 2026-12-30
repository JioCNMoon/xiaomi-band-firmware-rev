// FUN_0c7f5e12 @ 0xc7f5e12  (FUN_0c3a2658)

int * FUN_0c7f5e12(int param_1,int param_2)

{
  code cVar1;
  int iVar2;
  byte *pbVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  undefined4 extraout_r1;
  int extraout_r1_00;
  undefined1 *extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int extraout_r1_04;
  uint extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  int extraout_r1_08;
  uint extraout_r1_09;
  undefined4 extraout_r1_10;
  uint uVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  undefined1 uVar14;
  int *piVar15;
  int *unaff_r4;
  int *piVar16;
  uint unaff_r5;
  uint unaff_r6;
  uint uVar17;
  uint *puVar18;
  code *pcVar19;
  uint *unaff_r7;
  byte *unaff_r8;
  uint uVar20;
  int *unaff_r9;
  uint *unaff_r10;
  uint unaff_r11;
  undefined4 *in_lr;
  undefined4 uVar21;
  undefined4 uVar22;
  bool bVar23;
  undefined4 in_cr4;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined4 auStack_1a4 [2];
  undefined4 uStack_19c;
  int iStack_198;
  int *piStack_194;
  int iStack_190;
  code *pcStack_18c;
  int iStack_188;
  undefined4 uStack_184;
  uint *puStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  int iStack_170;
  int iStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  uint uStack_15c;
  uint uStack_158;
  int iStack_154;
  int aiStack_150 [4];
  int *piStack_140;
  int iStack_138;
  undefined4 *puStack_134;
  undefined4 uStack_130;
  uint uStack_12c;
  int iStack_128;
  undefined1 uStack_124;
  undefined4 uStack_11c;
  int iStack_118;
  int *piStack_114;
  int iStack_110;
  code *pcStack_10c;
  int iStack_108;
  undefined4 uStack_104;
  uint *puStack_100;
  undefined4 uStack_fc;
  int iStack_f8;
  undefined4 *puStack_f4;
  int iStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  uint uStack_dc;
  uint uStack_d8;
  int iStack_d4;
  int aiStack_d0 [4];
  int *piStack_c0;
  int iStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  uint uStack_ac;
  int iStack_a8;
  undefined1 uStack_a4;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  code *pcStack_94;
  int iStack_90;
  int *piStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  undefined4 *puStack_74;
  int iStack_6c;
  uint uStack_68;
  uint uStack_64;
  int iStack_60;
  int iStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  int iStack_4c;
  int aiStack_48 [4];
  int *piStack_38;
  int iStack_2c;
  int iStack_28;
  int *piStack_24;
  int iStack_20;
  uint uStack_1c;
  int *piStack_18;
  uint uStack_14;
  uint uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  undefined4 *puStack_4;
  
  iStack_8 = param_1;
  puStack_4 = in_lr;
LAB_0c7f5e14:
  uVar17 = unaff_r6;
  if (unaff_r11 <= unaff_r6) {
    uVar17 = unaff_r11;
  }
  iVar2 = func_0x0c130b48(unaff_r5,param_2,uVar17);
  if (iVar2 == 0) {
    if (unaff_r6 <= unaff_r11) goto LAB_0c7f5e2a;
LAB_0c7f5e88:
    piVar4 = (int *)*unaff_r4;
    unaff_r9 = unaff_r4;
    if (piVar4 == (int *)0x0) goto LAB_0c7f5f94;
  }
  else {
    if (iVar2 < 0) goto LAB_0c7f5e88;
LAB_0c7f5e2a:
    if ((int)((uint)*unaff_r8 << 0x1f) < 0) {
      uVar17 = *(uint *)(unaff_r8 + 4);
      pbVar3 = *(byte **)(unaff_r8 + 8);
    }
    else {
      uVar17 = (uint)(*unaff_r8 >> 1);
      pbVar3 = unaff_r8 + 1;
    }
    uVar20 = unaff_r11;
    if (uVar17 <= unaff_r11) {
      uVar20 = uVar17;
    }
    piVar4 = (int *)func_0x0c130b48(pbVar3,unaff_r5,uVar20);
    if (piVar4 == (int *)0x0) {
      if (unaff_r11 <= uVar17) {
LAB_0c7f5e52:
        uVar17 = unaff_r7[1];
        uVar20 = unaff_r7[2];
        if (*unaff_r9 == 0) goto LAB_0c7f5e98;
        puVar18 = (uint *)(*unaff_r9 + 0x10);
        goto LAB_0c7f5e60;
      }
    }
    else if (-1 < (int)piVar4) goto LAB_0c7f5e52;
    piVar4 = (int *)unaff_r4[1];
    if (piVar4 == (int *)0x0) {
      uVar17 = unaff_r7[1];
      uVar20 = unaff_r7[2];
      unaff_r9 = unaff_r4 + 1;
      goto LAB_0c7f5e98;
    }
    unaff_r9 = unaff_r4 + 1;
  }
  unaff_r8 = (byte *)(piVar4 + 4);
  if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
    unaff_r6 = piVar4[5];
    param_2 = piVar4[6];
  }
  else {
    param_2 = (int)piVar4 + 0x11;
    unaff_r6 = (uint)(*(byte *)(piVar4 + 4) >> 1);
  }
  unaff_r4 = piVar4;
  if (unaff_r7[5] == 0) {
    unaff_r5 = unaff_r7[3];
    unaff_r11 = unaff_r7[4];
  }
  else {
    unaff_r11 = unaff_r10[1];
    unaff_r5 = unaff_r10[2];
  }
  goto LAB_0c7f5e14;
LAB_0c7f5f94:
  uVar17 = unaff_r7[1];
  uVar20 = unaff_r7[2];
LAB_0c7f5e98:
  piVar4 = (int *)func_0x0c689664(0x28);
  puVar18 = (uint *)(piVar4 + 4);
  piVar15 = piVar4;
  if (puVar18 == (uint *)0x0) goto LAB_0c7f5ec0;
  if ((int)((uint)(byte)*unaff_r10 << 0x1f) < 0) {
    uVar10 = unaff_r10[1];
    uVar8 = unaff_r10[2];
    if (uVar10 < 0xb) {
      *(char *)puVar18 = (char)(uVar10 << 1);
      iVar2 = (int)piVar4 + 0x11;
    }
    else {
      if (0xffffffef < uVar10) {
        uVar21 = 0xc7f6045;
        func_0x0c12bcb8();
        iStack_2c = piVar4[5];
        iStack_28 = piVar4[6];
        iStack_20 = piVar4[7];
        piStack_24 = piVar4 + 8;
        iStack_78 = uRam2013ceb4;
        uStack_1c = uVar20;
        piStack_18 = unaff_r9;
        uStack_14 = uVar8;
        uStack_10 = uVar10;
        uStack_c = uVar21;
        uVar24 = set_flex_grow(0x13,uRam2013ceb4,*puVar18);
        iVar2 = (int)uVar24;
        if (iStack_8 < 1) {
          return (int *)0x0;
        }
        iStack_78 = 0x2cb4fec4;
        uVar24 = scrollbar_mode(0x13,(int)((ulonglong)uVar24 >> 0x20),*puStack_4,puStack_4[1]);
        uVar7 = (undefined4)((ulonglong)uVar24 >> 0x20);
        uVar21 = (undefined4)uVar24;
        iStack_78 = 0x2cc99780;
        uVar24 = scrollbar_mode(0x13,uVar7,*puStack_4,puStack_4[1]);
        uVar22 = (undefined4)((ulonglong)uVar24 >> 0x20);
        puVar5 = (undefined4 *)func_0x0c689664(8);
        iStack_78 = 0;
        uVar6 = set_pivot(0x13,0,uVar21,uVar7);
        *puVar5 = uVar6;
        uStack_68 = 0;
        uStack_64 = 0;
        iStack_60 = 0;
        iVar12 = func_0x0c7d6d04(0x13,0,(int)uVar24,uVar22);
        if (iVar12 != 0) {
          iStack_6c = iVar12;
          func_0x0c15d974(&uStack_68,iVar12);
          FUN_unresolved(0x13,iStack_6c);
        }
        iVar12 = (uStack_68 & 0xff) << 0x1f;
        uVar17 = uStack_64;
        if (-1 < iVar12) {
          uVar17 = (uStack_68 & 0xff) >> 1;
        }
        if (uVar17 == 0) {
          func_0x0c15d974(&uStack_68,0x2cb57fb0);
          iVar12 = extraout_r1_00;
        }
        func_0x0c7d63f8(0x13,iVar12,uVar21,uVar7);
        func_0x0c7d63f8(0x13,extraout_r1,(int)uVar24,uVar22);
        piVar4 = (int *)func_0x0c851a40(0x13);
        iVar12 = iStack_60;
        uVar17 = uStack_64;
        pcVar19 = *(code **)(*piVar4 + 0x58);
        iStack_5c = iVar2;
        puStack_58 = puVar5;
        if ((int)(uStack_68 << 0x1f) < 0) {
          if (uStack_64 < 0xb) {
            uStack_54 = CONCAT31(uStack_54._1_3_,(char)(uStack_64 << 1));
            iVar2 = (int)&uStack_54 + 1;
          }
          else {
            if (0xffffffef < uStack_64) {
              uVar22 = 0xc7f6219;
              func_0x0c12bcb8();
              iVar2 = iStack_78;
              uVar6 = *(undefined4 *)pcVar19;
              uStack_9c = *(undefined4 *)(pcVar19 + 4);
              uStack_98 = *(undefined4 *)(pcVar19 + 8);
              iStack_90 = *(int *)(pcVar19 + 0xc);
              pcStack_94 = pcVar19 + 0x10;
              coprocessor_moveto(0xc,6,5,uVar6,in_cr4,in_cr4);
              *extraout_r1_01 = (char)uStack_9c;
              cVar1 = pcVar19[0x2e];
              iStack_90 = iStack_90 + -0x1d;
              iStack_88 = iVar12;
              iStack_f8 = uRam2013ceb4;
              piStack_8c = piVar4;
              uStack_84 = uVar7;
              uStack_80 = uVar21;
              uStack_7c = uVar22;
              uVar24 = set_flex_grow(cVar1,uRam2013ceb4,uVar6,(uint)extraout_r1_01 >> 0x12);
              iStack_ec = (int)uVar24;
              if (iVar2 < 1) {
                return (int *)0x0;
              }
              iStack_f8 = 0x2cca599c;
              uVar24 = scrollbar_mode(cVar1,(int)((ulonglong)uVar24 >> 0x20),*puStack_74,
                                      puStack_74[1]);
              uVar6 = (undefined4)((ulonglong)uVar24 >> 0x20);
              uVar21 = (undefined4)uVar24;
              iStack_f8 = 0x2cca5970;
              uVar24 = scrollbar_mode(cVar1,uVar6,*puStack_74,puStack_74[1]);
              uVar7 = (undefined4)((ulonglong)uVar24 >> 0x20);
              iStack_f8 = 0x2cc99780;
              uVar25 = scrollbar_mode(cVar1,uVar7,*puStack_74,puStack_74[1]);
              uStack_e8 = (undefined4)((ulonglong)uVar25 >> 0x20);
              uStack_e4 = (undefined4)uVar25;
              uVar25 = func_0x0c689664(0xc);
              puVar5 = (undefined4 *)uVar25;
              iStack_f8 = 0;
              uVar25 = set_pivot(cVar1,(int)((ulonglong)uVar25 >> 0x20),uVar21,uVar6);
              *puVar5 = (int)uVar25;
              iStack_f8 = 0;
              uVar25 = set_pivot(cVar1,(int)((ulonglong)uVar25 >> 0x20),(int)uVar24,uVar7);
              puVar5[1] = (int)uVar25;
              uStack_dc = 0;
              uStack_d8 = 0;
              iStack_d4 = 0;
              iVar2 = func_0x0c7d6d04(cVar1,(int)((ulonglong)uVar25 >> 0x20),uStack_e4,uStack_e8);
              if (iVar2 != 0) {
                iStack_f0 = iVar2;
                func_0x0c15d974(&uStack_dc,iVar2);
                FUN_unresolved(cVar1,iStack_f0);
              }
              iVar2 = (uStack_dc & 0xff) << 0x1f;
              uVar17 = uStack_d8;
              if (-1 < iVar2) {
                uVar17 = (uStack_dc & 0xff) >> 1;
              }
              if (uVar17 == 0) {
                func_0x0c15d974(&uStack_dc,0x2cb57fb0);
                iVar2 = extraout_r1_04;
              }
              func_0x0c7d63f8(cVar1,iVar2,uVar21,uVar6);
              func_0x0c7d63f8(cVar1,extraout_r1_02,(int)uVar24,uVar7);
              func_0x0c7d63f8(cVar1,extraout_r1_03,uStack_e4,uStack_e8);
              piVar4 = (int *)func_0x0c851a40(cVar1);
              iVar2 = iStack_d4;
              uVar17 = uStack_d8;
              uVar20 = uStack_dc & 0xff;
              iStack_b8 = iStack_ec;
              pcVar19 = *(code **)(*piVar4 + 0x58);
              puStack_b4 = puVar5;
              if ((int)(uVar20 << 0x1f) < 0) {
                if (uStack_d8 < 0xb) {
                  uStack_b0 = CONCAT31(uStack_b0._1_3_,(char)(uStack_d8 << 1));
                  iVar12 = (int)&uStack_b0 + 1;
                }
                else {
                  if (0xffffffef < uStack_d8) {
                    uVar6 = 0xc7f6445;
                    func_0x0c12bcb8();
                    iVar12 = iStack_f8;
                    iStack_118 = piVar4[2];
                    piStack_114 = piVar4 + 4;
                    uStack_11c = *(undefined4 *)(uVar20 + (int)piStack_114);
                    *(char *)piStack_114 = (char)*(undefined4 *)((int)piStack_114 + iStack_118);
                    uVar14 = *(undefined1 *)((int)piVar4 + 0x2e);
                    iStack_110 = piVar4[3] + -0x1d;
                    iStack_108 = iVar2;
                    uStack_178 = uRam2013ceb4;
                    pcStack_10c = pcVar19;
                    uStack_104 = uVar21;
                    puStack_100 = &uStack_dc;
                    uStack_fc = uVar6;
                    uVar24 = set_flex_grow(uVar14,uRam2013ceb4,*piVar4,extraout_r1_05 >> 0x12);
                    iStack_16c = (int)uVar24;
                    if (iVar12 < 1) {
                      return (int *)0x0;
                    }
                    uStack_178 = 0x2cca599c;
                    uVar24 = scrollbar_mode(uVar14,(int)((ulonglong)uVar24 >> 0x20),*puStack_f4,
                                            puStack_f4[1]);
                    uVar6 = (undefined4)((ulonglong)uVar24 >> 0x20);
                    uVar21 = (undefined4)uVar24;
                    uStack_178 = 0x2cca5970;
                    uVar24 = scrollbar_mode(uVar14,uVar6,*puStack_f4,puStack_f4[1]);
                    uVar7 = (undefined4)((ulonglong)uVar24 >> 0x20);
                    uStack_178 = 0x2cc99780;
                    uVar25 = scrollbar_mode(uVar14,uVar7,*puStack_f4,puStack_f4[1]);
                    uStack_168 = (undefined4)((ulonglong)uVar25 >> 0x20);
                    uStack_164 = (undefined4)uVar25;
                    uVar25 = func_0x0c689664(0xc);
                    puVar5 = (undefined4 *)uVar25;
                    uStack_178 = 0;
                    uVar25 = set_pivot(uVar14,(int)((ulonglong)uVar25 >> 0x20),uVar21,uVar6);
                    *puVar5 = (int)uVar25;
                    uStack_178 = 0;
                    uVar25 = set_pivot(uVar14,(int)((ulonglong)uVar25 >> 0x20),(int)uVar24,uVar7);
                    puVar5[1] = (int)uVar25;
                    uStack_15c = 0;
                    uStack_158 = 0;
                    iStack_154 = 0;
                    iVar2 = func_0x0c7d6d04(uVar14,(int)((ulonglong)uVar25 >> 0x20),uStack_164,
                                            uStack_168);
                    if (iVar2 != 0) {
                      iStack_170 = iVar2;
                      func_0x0c15d974(&uStack_15c,iVar2);
                      FUN_unresolved(uVar14,iStack_170);
                    }
                    iVar2 = (uStack_15c & 0xff) << 0x1f;
                    uVar17 = uStack_158;
                    if (-1 < iVar2) {
                      uVar17 = (uStack_15c & 0xff) >> 1;
                    }
                    if (uVar17 == 0) {
                      func_0x0c15d974(&uStack_15c,0x2cb57fb0);
                      iVar2 = extraout_r1_08;
                    }
                    func_0x0c7d63f8(uVar14,iVar2,uVar21,uVar6);
                    func_0x0c7d63f8(uVar14,extraout_r1_06,(int)uVar24,uVar7);
                    func_0x0c7d63f8(uVar14,extraout_r1_07,uStack_164,uStack_168);
                    piVar4 = (int *)func_0x0c851a40(uVar14);
                    iVar2 = iStack_154;
                    uVar17 = uStack_158;
                    uVar20 = uStack_15c & 0xff;
                    iStack_138 = iStack_16c;
                    pcVar19 = *(code **)(*piVar4 + 0x58);
                    puStack_134 = puVar5;
                    if ((int)(uVar20 << 0x1f) < 0) {
                      if (uStack_158 < 0xb) {
                        uStack_130 = CONCAT31(uStack_130._1_3_,(char)(uStack_158 << 1));
                        iVar12 = (int)&uStack_130 + 1;
                      }
                      else {
                        if (0xffffffef < uStack_158) {
                          uVar6 = 0xc7f6675;
                          func_0x0c12bcb8();
                          iStack_198 = piVar4[2];
                          piStack_194 = piVar4 + 4;
                          uStack_19c = *(undefined4 *)(uVar20 + (int)piStack_194);
                          *(char *)piStack_194 =
                               (char)*(undefined4 *)((int)piStack_194 + iStack_198);
                          uVar14 = *(undefined1 *)((int)piVar4 + 0x2e);
                          iStack_190 = piVar4[3] + -0x1d;
                          iStack_188 = iVar2;
                          pcStack_18c = pcVar19;
                          uStack_184 = uVar21;
                          puStack_180 = &uStack_15c;
                          uStack_17c = uVar6;
                          iVar2 = set_flex_grow(uVar14,uRam2013ceb4,*piVar4,extraout_r1_09 >> 0x12,
                                                uRam2013ceb4);
                          piVar4 = *(int **)(iVar2 + 0x28);
                          if ((piVar4 == (int *)0x0) ||
                             (iVar2 = (**(code **)(*piVar4 + 0x6c))(piVar4,0x9d,auStack_1a4),
                             iVar2 != 0)) {
                            piVar4 = (int *)0x0;
                          }
                          else {
                            uVar21 = func_0x0c4c85b0(auStack_1a4[0]);
                            uVar24 = FUN_0c7d6f44(uVar14,auStack_1a4[0],uVar21,0x2cb3d3f4);
                            uVar21 = (undefined4)((ulonglong)uVar24 >> 0x20);
                            piVar4 = (int *)uVar24;
                            uVar24 = func_0x0c7d6290();
                            if ((int)uVar24 != 0) {
                              cut_text(uVar14);
                              return (int *)0x0;
                            }
                            uVar24 = func_0x0c7d7130(uVar14,(int)((ulonglong)uVar24 >> 0x20),piVar4,
                                                     uVar21,0x2cb4dfe4);
                            if ((int)uVar24 != 0) {
                              uVar24 = scrollbar_mode(uVar14,(int)((ulonglong)uVar24 >> 0x20),piVar4
                                                      ,uVar21,0x2cb4dfe4);
                              uVar6 = (undefined4)((ulonglong)uVar24 >> 0x20);
                              uVar25 = func_0x0c7d62d8();
                              if ((int)uVar25 == 0) {
                                func_0x0c85475c(2,0x2cc997a4,0x2cc9978c,0x7c,0x2cb4dfe4);
                              }
                              else {
                                uVar7 = func_0x0c7d6d04(uVar14,(int)((ulonglong)uVar25 >> 0x20),
                                                        (int)uVar24,uVar6);
                                uVar22 = func_0x0c4c85b0();
                                FUN_0c7d6f44(uVar14,uVar7,uVar22,0x2cb3d3f4);
                                uVar25 = func_0x0c7d6290();
                                if ((int)uVar25 == 0) {
                                  add_text(uVar14,(int)((ulonglong)uVar25 >> 0x20),piVar4,uVar21,
                                           0x2cb4dfe4);
                                  FUN_unresolved(uVar14,uVar7);
                                  func_0x0c7d63f8(uVar14,extraout_r1_10,(int)uVar24,uVar6);
                                }
                                else {
                                  cut_text(uVar14);
                                  func_0x0c85475c(3,0x2cc997d4,0x2cc9978c,0x84);
                                }
                              }
                            }
                          }
                          return piVar4;
                        }
                        uVar20 = uStack_158 + 0x10 & 0xfffffff0;
                        iVar12 = func_0x0c689664(uVar20);
                        uStack_130 = uVar20 | 1;
                        uStack_12c = uVar17;
                        iStack_128 = iVar12;
                      }
                      func_0x0c4c7d80(iVar12,iVar2,uVar17 + 1);
                    }
                    else {
                      uStack_130 = uStack_15c;
                      uStack_12c = uStack_158;
                      iStack_128 = iStack_154;
                    }
                    uStack_124 = 5;
                    piStack_140 = (int *)0x0;
                    piStack_140 = (int *)func_0x0c689664(0x1c);
                    uVar17 = uStack_130;
                    if (piStack_140 == (int *)0x0) {
                      uVar17 = uStack_130 & 1;
                      if (pcVar19 != (code *)&UNK_0c8b3f1d) goto LAB_0c7f660a;
                    }
                    else {
                      *piStack_140 = 0x2cda7030;
                      piStack_140[1] = iStack_138;
                      piStack_140[2] = (int)puStack_134;
                      uStack_130 = 0;
                      piStack_140[3] = uVar17;
                      piStack_140[4] = uStack_12c;
                      piStack_140[5] = iStack_128;
                      uStack_12c = 0;
                      iStack_128 = 0;
                      *(undefined1 *)(piStack_140 + 6) = 5;
                      if (pcVar19 == (code *)&UNK_0c8b3f1d) {
                        (**(code **)(*piStack_140 + 0x14))(piStack_140);
                        goto LAB_0c7f65b6;
                      }
                      uVar17 = 0;
LAB_0c7f660a:
                      (*pcVar19)(piVar4,aiStack_150);
                      if (piStack_140 == aiStack_150) {
                        (**(code **)(aiStack_150[0] + 0x10))();
                      }
                      else if (piStack_140 != (int *)0x0) {
                        (**(code **)(*piStack_140 + 0x14))();
                      }
                    }
                    if (uVar17 != 0) {
                      func_0x0c688864(iStack_128,uStack_130 & 0xfffffffe);
                    }
LAB_0c7f65b6:
                    if ((int)(uStack_15c << 0x1f) < 0) {
                      func_0x0c688864(iStack_154,uStack_15c & 0xfffffffe);
                    }
                    return (int *)0x1;
                  }
                  uVar20 = uStack_d8 + 0x10 & 0xfffffff0;
                  iVar12 = func_0x0c689664(uVar20);
                  uStack_b0 = uVar20 | 1;
                  uStack_ac = uVar17;
                  iStack_a8 = iVar12;
                }
                func_0x0c4c7d80(iVar12,iVar2,uVar17 + 1);
              }
              else {
                uStack_b0 = uStack_dc;
                uStack_ac = uStack_d8;
                iStack_a8 = iStack_d4;
              }
              uStack_a4 = 4;
              piStack_c0 = (int *)0x0;
              piStack_c0 = (int *)func_0x0c689664(0x1c);
              uVar17 = uStack_b0;
              if (piStack_c0 == (int *)0x0) {
                uVar17 = uStack_b0 & 1;
                if (pcVar19 != (code *)&UNK_0c8b3f1d) goto LAB_0c7f63da;
              }
              else {
                *piStack_c0 = 0x2cda7030;
                piStack_c0[1] = iStack_b8;
                piStack_c0[2] = (int)puStack_b4;
                uStack_b0 = 0;
                piStack_c0[3] = uVar17;
                piStack_c0[4] = uStack_ac;
                piStack_c0[5] = iStack_a8;
                uStack_ac = 0;
                iStack_a8 = 0;
                *(undefined1 *)(piStack_c0 + 6) = 4;
                if (pcVar19 == (code *)&UNK_0c8b3f1d) {
                  (**(code **)(*piStack_c0 + 0x14))(piStack_c0);
                  goto LAB_0c7f6386;
                }
                uVar17 = 0;
LAB_0c7f63da:
                (*pcVar19)(piVar4,aiStack_d0);
                if (piStack_c0 == aiStack_d0) {
                  (**(code **)(aiStack_d0[0] + 0x10))();
                }
                else if (piStack_c0 != (int *)0x0) {
                  (**(code **)(*piStack_c0 + 0x14))();
                }
              }
              if (uVar17 != 0) {
                func_0x0c688864(iStack_a8,uStack_b0 & 0xfffffffe);
              }
LAB_0c7f6386:
              if ((int)(uStack_dc << 0x1f) < 0) {
                func_0x0c688864(iStack_d4,uStack_dc & 0xfffffffe);
              }
              return (int *)0x1;
            }
            uVar20 = uStack_64 + 0x10 & 0xfffffff0;
            iVar2 = func_0x0c689664(uVar20);
            uStack_54 = uVar20 | 1;
            uStack_50 = uVar17;
            iStack_4c = iVar2;
          }
          func_0x0c4c7d80(iVar2,iVar12,uVar17 + 1);
        }
        else {
          uStack_54 = uStack_68;
          uStack_50 = uStack_64;
          iStack_4c = iStack_60;
        }
        piStack_38 = (int *)0x0;
        piStack_38 = (int *)func_0x0c689664(0x18);
        uVar17 = uStack_54;
        if (piStack_38 == (int *)0x0) {
          uVar17 = uStack_54 & 1;
          if (pcVar19 != (code *)&UNK_0c8b3f1d) goto LAB_0c7f61b0;
        }
        else {
          *piStack_38 = 0x2cda700c;
          piStack_38[1] = iStack_5c;
          piStack_38[2] = (int)puStack_58;
          uStack_54 = 0;
          piStack_38[3] = uVar17;
          piStack_38[4] = uStack_50;
          piStack_38[5] = iStack_4c;
          uStack_50 = 0;
          iStack_4c = 0;
          if (pcVar19 == (code *)&UNK_0c8b3f1d) {
            (**(code **)(*piStack_38 + 0x14))(piStack_38);
            goto LAB_0c7f615c;
          }
          uVar17 = 0;
LAB_0c7f61b0:
          (*pcVar19)(piVar4,aiStack_48);
          if (piStack_38 == aiStack_48) {
            (**(code **)(aiStack_48[0] + 0x10))();
          }
          else if (piStack_38 != (int *)0x0) {
            (**(code **)(*piStack_38 + 0x14))();
          }
        }
        if (uVar17 != 0) {
          func_0x0c688864(iStack_4c,uStack_54 & 0xfffffffe);
        }
LAB_0c7f615c:
        if ((int)(uStack_68 << 0x1f) < 0) {
          func_0x0c688864(iStack_60,uStack_68 & 0xfffffffe);
        }
        return (int *)0x1;
      }
      uVar13 = uVar10 + 0x10 & 0xfffffff0;
      unaff_r7[4] = (uint)piVar4;
      unaff_r7[5] = uVar13;
      iVar2 = func_0x0c689664(uVar13);
      piVar15 = (int *)unaff_r7[4];
      *puVar18 = unaff_r7[5] | 1;
      piVar4[5] = uVar10;
      piVar4[6] = iVar2;
    }
    unaff_r7[5] = (uint)piVar15;
    func_0x0c4c7d80(iVar2,uVar8,uVar10 + 1);
    piVar15 = (int *)unaff_r7[5];
  }
  else {
    uVar8 = unaff_r10[1];
    uVar10 = unaff_r10[2];
    *puVar18 = *unaff_r10;
    piVar4[5] = uVar8;
    piVar4[6] = uVar10;
  }
  piVar4[8] = 0;
  piVar4[9] = 0;
LAB_0c7f5ec0:
  *piVar15 = 0;
  piVar15[1] = 0;
  piVar15[2] = (int)unaff_r4;
  *unaff_r9 = (int)piVar15;
  piVar4 = piVar15;
  if (**(int **)(uVar20 + 0x174) != 0) {
    *(int *)(uVar20 + 0x174) = **(int **)(uVar20 + 0x174);
    piVar4 = (int *)*unaff_r9;
  }
  piVar16 = *(int **)(uVar20 + 0x178);
  bVar23 = piVar16 == piVar4;
  if (bVar23) {
    piVar15 = (int *)0x1;
  }
  uVar14 = SUB41(piVar15,0);
  if (!bVar23) {
    uVar14 = 0;
  }
  *(undefined1 *)(piVar4 + 3) = uVar14;
  piVar15 = piVar4;
  if (!bVar23) {
    do {
      piVar4 = piVar15;
      piVar11 = (int *)piVar4[2];
      if ((char)piVar11[3] != '\0') break;
      piVar15 = (int *)piVar11[2];
      piVar9 = (int *)*piVar15;
      if (piVar11 == piVar9) {
        piVar9 = (int *)piVar15[1];
        if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if ((int *)*piVar11 != piVar4) {
            piVar4 = (int *)piVar11[1];
            iVar2 = *piVar4;
            piVar11[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar11;
              piVar15 = (int *)piVar11[2];
            }
            piVar4[2] = (int)piVar15;
            piVar16 = (int *)*piVar15;
            if (piVar11 == piVar16) {
              *piVar15 = (int)piVar4;
            }
            if (piVar11 != piVar16) {
              piVar15[1] = (int)piVar4;
            }
            *piVar4 = (int)piVar11;
            piVar11[2] = (int)piVar4;
            piVar15 = (int *)piVar4[2];
            piVar11 = piVar4;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          iVar12 = *piVar15;
          *(undefined1 *)(piVar15 + 3) = 0;
          iVar2 = *(int *)(iVar12 + 4);
          *piVar15 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar15;
          }
          piVar4 = (int *)piVar15[2];
          *(int **)(iVar12 + 8) = piVar4;
          piVar16 = (int *)*piVar4;
          if (piVar15 == piVar16) {
            *piVar4 = iVar12;
          }
          if (piVar15 != piVar16) {
            piVar4[1] = iVar12;
          }
          *(int **)(iVar12 + 4) = piVar15;
          piVar15[2] = iVar12;
          break;
        }
      }
      else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
        if ((int *)*piVar11 == piVar4) {
          iVar2 = piVar4[1];
          *piVar11 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar11;
            piVar15 = (int *)piVar11[2];
          }
          piVar4[2] = (int)piVar15;
          piVar16 = (int *)*piVar15;
          if (piVar11 == piVar16) {
            *piVar15 = (int)piVar4;
          }
          if (piVar11 != piVar16) {
            piVar15[1] = (int)piVar4;
          }
          piVar4[1] = (int)piVar11;
          piVar11[2] = (int)piVar4;
          piVar15 = (int *)piVar4[2];
          piVar11 = piVar4;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        piVar16 = (int *)piVar15[1];
        *(undefined1 *)(piVar15 + 3) = 0;
        iVar2 = *piVar16;
        piVar15[1] = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar15;
        }
        piVar4 = (int *)piVar15[2];
        piVar16[2] = (int)piVar4;
        piVar11 = (int *)*piVar4;
        if (piVar15 == piVar11) {
          *piVar4 = (int)piVar16;
        }
        if (piVar15 != piVar11) {
          piVar4[1] = (int)piVar16;
        }
        *piVar16 = (int)piVar15;
        piVar15[2] = (int)piVar16;
        break;
      }
      *(undefined1 *)(piVar11 + 3) = 1;
      *(bool *)(piVar15 + 3) = piVar16 == piVar15;
      *(undefined1 *)(piVar9 + 3) = 1;
    } while (piVar16 != piVar15);
  }
  *(int *)(uVar20 + 0x17c) = *(int *)(uVar20 + 0x17c) + 1;
LAB_0c7f5e60:
  uVar20 = *unaff_r7;
  puVar18[4] = uVar17;
  puVar18[5] = uVar20;
  return piVar4;
}


