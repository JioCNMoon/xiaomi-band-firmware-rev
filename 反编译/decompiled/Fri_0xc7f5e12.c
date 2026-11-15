/* Fri @ 0xc7f5e12 */

int * Fri(uint param_1,uint param_2)

{
  code cVar1;
  code *pcVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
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
  uint uVar9;
  int iVar10;
  undefined1 uVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  int unaff_r6;
  uint uVar16;
  uint *puVar17;
  code *pcVar18;
  uint *unaff_r7;
  uint unaff_r8;
  int *piVar19;
  uint *unaff_r10;
  uint uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  bool bVar23;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr9;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined4 *in_stack_00000004;
  undefined4 auStack_19c [2];
  undefined4 uStack_194;
  int iStack_190;
  int *piStack_18c;
  int iStack_188;
  code *pcStack_184;
  int iStack_180;
  undefined4 uStack_17c;
  uint *puStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  int iStack_168;
  int iStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  uint uStack_154;
  uint uStack_150;
  int iStack_14c;
  int aiStack_148 [4];
  int *piStack_138;
  int iStack_130;
  undefined4 *puStack_12c;
  undefined4 uStack_128;
  uint uStack_124;
  int iStack_120;
  undefined1 uStack_11c;
  undefined4 uStack_114;
  int iStack_110;
  int *piStack_10c;
  int iStack_108;
  code *pcStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  uint *puStack_f8;
  undefined4 uStack_f4;
  int iStack_f0;
  undefined4 *puStack_ec;
  int iStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  uint uStack_d4;
  uint uStack_d0;
  int iStack_cc;
  int aiStack_c8 [4];
  int *piStack_b8;
  int iStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  uint uStack_a4;
  int iStack_a0;
  undefined1 uStack_9c;
  undefined4 uStack_94;
  undefined4 uStack_90;
  code *pcStack_8c;
  int iStack_88;
  int *piStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined4 *puStack_6c;
  int iStack_64;
  uint uStack_60;
  uint uStack_5c;
  int iStack_58;
  int iStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  int iStack_44;
  int aiStack_40 [4];
  int *piStack_30;
  int iStack_24;
  int iStack_20;
  int *piStack_1c;
  int iStack_18;
  uint uStack_14;
  int *piStack_10;
  uint uStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  coprocessor_function2(5,9,0,in_cr9,in_cr2,in_cr1);
  *unaff_r7 = param_2;
  func_0x0c7d6db8();
  piVar13 = *(int **)(unaff_r8 + 0x178);
  piVar19 = (int *)(unaff_r8 + 0x178);
  piVar14 = piVar19;
  if (piVar13 != (int *)0x0) {
    uVar16 = *unaff_r10;
    unaff_r7[1] = param_1;
    unaff_r7[2] = unaff_r8;
    unaff_r7[3] = (uint)((int)unaff_r10 + 1);
    unaff_r7[5] = (byte)uVar16 & 1;
    unaff_r7[4] = ((uint)(byte)uVar16 << 0x18) >> 0x19;
code_r0x0c7f5e4a:
    do {
      piVar19 = piVar13;
      if ((int)((uint)*(byte *)(piVar19 + 4) << 0x1f) < 0) {
        uVar16 = piVar19[5];
        iVar6 = piVar19[6];
      }
      else {
        iVar6 = (int)piVar19 + 0x11;
        uVar16 = (uint)(*(byte *)(piVar19 + 4) >> 1);
      }
      if (unaff_r7[5] == 0) {
        uVar15 = unaff_r7[3];
        uVar20 = unaff_r7[4];
      }
      else {
        uVar20 = unaff_r10[1];
        uVar15 = unaff_r10[2];
      }
      uVar9 = uVar16;
      if (uVar20 <= uVar16) {
        uVar9 = uVar20;
      }
      iVar6 = func_0x0c130b9c(uVar15,iVar6,uVar9);
      if (iVar6 == 0) {
        if (uVar16 <= uVar20) goto code_r0x0c7f5e7e;
      }
      else if (-1 < iVar6) {
code_r0x0c7f5e7e:
        if ((int)((uint)*(byte *)(piVar19 + 4) << 0x1f) < 0) {
          uVar16 = piVar19[5];
          iVar6 = piVar19[6];
        }
        else {
          uVar16 = (uint)(*(byte *)(piVar19 + 4) >> 1);
          iVar6 = (int)piVar19 + 0x11;
        }
        uVar9 = uVar20;
        if (uVar16 <= uVar20) {
          uVar9 = uVar16;
        }
        piVar13 = (int *)func_0x0c130b9c(iVar6,uVar15,uVar9);
        if (piVar13 == (int *)0x0) {
          if (uVar20 <= uVar16) {
code_r0x0c7f5ea6:
            param_1 = unaff_r7[1];
            unaff_r8 = unaff_r7[2];
            if (*piVar14 == 0) goto code_r0x0c7f5eec;
            puVar17 = (uint *)(*piVar14 + 0x10);
            goto code_r0x0c7f5eb4;
          }
        }
        else if (-1 < (int)piVar13) goto code_r0x0c7f5ea6;
        if ((int *)piVar19[1] == (int *)0x0) {
          param_1 = unaff_r7[1];
          unaff_r8 = unaff_r7[2];
          piVar14 = piVar19 + 1;
          goto code_r0x0c7f5eec;
        }
        piVar13 = (int *)piVar19[1];
        piVar14 = piVar19 + 1;
        goto code_r0x0c7f5e4a;
      }
      piVar13 = (int *)*piVar19;
      piVar14 = piVar19;
    } while ((int *)*piVar19 != (int *)0x0);
    param_1 = unaff_r7[1];
    unaff_r8 = unaff_r7[2];
  }
code_r0x0c7f5eec:
  piVar13 = (int *)func_0x0c6896b8(0x28);
  puVar17 = (uint *)(piVar13 + 4);
  piVar12 = piVar13;
  if (puVar17 == (uint *)0x0) goto code_r0x0c7f5f14;
  if ((int)((uint)(byte)*unaff_r10 << 0x1f) < 0) {
    uVar15 = unaff_r10[1];
    uVar16 = unaff_r10[2];
    if (uVar15 < 0xb) {
      *(char *)puVar17 = (char)(uVar15 << 1);
      iVar6 = (int)piVar13 + 0x11;
    }
    else {
      if (0xffffffef < uVar15) {
        uVar21 = 0xc7f6099;
        func_0x0c12bd0c();
        iStack_24 = piVar13[5];
        iStack_20 = piVar13[6];
        iStack_18 = piVar13[7];
        piStack_1c = piVar13 + 8;
        iStack_70 = *puRam0c7f626c;
        uStack_14 = unaff_r8;
        piStack_10 = piVar14;
        uStack_c = uVar16;
        uStack_8 = uVar15;
        uStack_4 = uVar21;
        uVar24 = func_0x0c7d6e00(0x13,iStack_70,*puVar17);
        iVar6 = (int)uVar24;
        if (unaff_r6 < 1) {
          return (int *)0x0;
        }
        iStack_70 = uRam0c7f6270;
        uVar24 = func_0x0c7d6a8c(0x13,(int)((ulonglong)uVar24 >> 0x20),*in_stack_00000004,
                                 in_stack_00000004[1]);
        uVar8 = (undefined4)((ulonglong)uVar24 >> 0x20);
        uVar21 = (undefined4)uVar24;
        iStack_70 = uRam0c7f6274;
        uVar24 = func_0x0c7d6a8c(0x13,uVar8,*in_stack_00000004,in_stack_00000004[1]);
        uVar22 = (undefined4)((ulonglong)uVar24 >> 0x20);
        puVar3 = (undefined4 *)func_0x0c6896b8(8);
        iStack_70 = 0;
        uVar4 = func_0x0c7d7a14(0x13,0,uVar21,uVar8);
        *puVar3 = uVar4;
        uStack_60 = 0;
        uStack_5c = 0;
        iStack_58 = 0;
        iVar10 = func_0x0c7d6d58(0x13,0,(int)uVar24,uVar22);
        if (iVar10 != 0) {
          iStack_64 = iVar10;
          func_0x0c15d9c8(&uStack_60,iVar10);
          func_0x0c7d6ddc(0x13,iStack_64);
        }
        iVar10 = (uStack_60 & 0xff) << 0x1f;
        uVar16 = uStack_5c;
        if (-1 < iVar10) {
          uVar16 = (uStack_60 & 0xff) >> 1;
        }
        if (uVar16 == 0) {
          func_0x0c15d9c8(&uStack_60,uRam0c7f627c);
          iVar10 = extraout_r1_00;
        }
        func_0x0c7d644c(0x13,iVar10,uVar21,uVar8);
        func_0x0c7d644c(0x13,extraout_r1,(int)uVar24,uVar22);
        piVar13 = (int *)func_0x0c851a94(0x13);
        iVar10 = iStack_58;
        uVar16 = uStack_5c;
        pcVar18 = *(code **)(*piVar13 + 0x58);
        iStack_54 = iVar6;
        puStack_50 = puVar3;
        if ((int)(uStack_60 << 0x1f) < 0) {
          if (uStack_5c < 0xb) {
            uStack_4c = CONCAT31(uStack_4c._1_3_,(char)(uStack_5c << 1));
            iVar6 = (int)&uStack_4c + 1;
          }
          else {
            if (0xffffffef < uStack_5c) {
              uVar22 = 0xc7f626d;
              func_0x0c12bd0c();
              iVar6 = iStack_70;
              uVar4 = *(undefined4 *)pcVar18;
              uStack_94 = *(undefined4 *)(pcVar18 + 4);
              uStack_90 = *(undefined4 *)(pcVar18 + 8);
              iStack_88 = *(int *)(pcVar18 + 0xc);
              pcStack_8c = pcVar18 + 0x10;
              coprocessor_moveto(0xc,6,5,uVar4,in_cr4,in_cr4);
              *extraout_r1_01 = (char)uStack_94;
              cVar1 = pcVar18[0x2e];
              iStack_88 = iStack_88 + -0x1d;
              iStack_80 = iVar10;
              iStack_f0 = *puRam0c7f6498;
              piStack_84 = piVar13;
              uStack_7c = uVar8;
              uStack_78 = uVar21;
              uStack_74 = uVar22;
              uVar24 = func_0x0c7d6e00(cVar1,iStack_f0,uVar4,(uint)extraout_r1_01 >> 0x12);
              iStack_e4 = (int)uVar24;
              if (iVar6 < 1) {
                return (int *)0x0;
              }
              iStack_f0 = uRam0c7f649c;
              uVar24 = func_0x0c7d6a8c(cVar1,(int)((ulonglong)uVar24 >> 0x20),*puStack_6c,
                                       puStack_6c[1]);
              uVar4 = (undefined4)((ulonglong)uVar24 >> 0x20);
              uVar21 = (undefined4)uVar24;
              iStack_f0 = uRam0c7f64a0;
              uVar24 = func_0x0c7d6a8c(cVar1,uVar4,*puStack_6c,puStack_6c[1]);
              uVar8 = (undefined4)((ulonglong)uVar24 >> 0x20);
              iStack_f0 = uRam0c7f64a4;
              uVar25 = func_0x0c7d6a8c(cVar1,uVar8,*puStack_6c,puStack_6c[1]);
              uStack_e0 = (undefined4)((ulonglong)uVar25 >> 0x20);
              uStack_dc = (undefined4)uVar25;
              uVar25 = func_0x0c6896b8(0xc);
              puVar3 = (undefined4 *)uVar25;
              iStack_f0 = 0;
              uVar25 = func_0x0c7d7a14(cVar1,(int)((ulonglong)uVar25 >> 0x20),uVar21,uVar4);
              *puVar3 = (int)uVar25;
              iStack_f0 = 0;
              uVar25 = func_0x0c7d7a14(cVar1,(int)((ulonglong)uVar25 >> 0x20),(int)uVar24,uVar8);
              puVar3[1] = (int)uVar25;
              uStack_d4 = 0;
              uStack_d0 = 0;
              iStack_cc = 0;
              iVar6 = func_0x0c7d6d58(cVar1,(int)((ulonglong)uVar25 >> 0x20),uStack_dc,uStack_e0);
              if (iVar6 != 0) {
                iStack_e8 = iVar6;
                func_0x0c15d9c8(&uStack_d4,iVar6);
                func_0x0c7d6ddc(cVar1,iStack_e8);
              }
              iVar6 = (uStack_d4 & 0xff) << 0x1f;
              uVar16 = uStack_d0;
              if (-1 < iVar6) {
                uVar16 = (uStack_d4 & 0xff) >> 1;
              }
              if (uVar16 == 0) {
                func_0x0c15d9c8(&uStack_d4,uRam0c7f64ac);
                iVar6 = extraout_r1_04;
              }
              func_0x0c7d644c(cVar1,iVar6,uVar21,uVar4);
              func_0x0c7d644c(cVar1,extraout_r1_02,(int)uVar24,uVar8);
              func_0x0c7d644c(cVar1,extraout_r1_03,uStack_dc,uStack_e0);
              piVar13 = (int *)func_0x0c851a94(cVar1);
              iVar6 = iStack_cc;
              uVar16 = uStack_d0;
              uVar15 = uStack_d4 & 0xff;
              iStack_b0 = iStack_e4;
              pcVar18 = *(code **)(*piVar13 + 0x58);
              puStack_ac = puVar3;
              if ((int)(uVar15 << 0x1f) < 0) {
                if (uStack_d0 < 0xb) {
                  uStack_a8 = CONCAT31(uStack_a8._1_3_,(char)(uStack_d0 << 1));
                  iVar10 = (int)&uStack_a8 + 1;
                }
                else {
                  if (0xffffffef < uStack_d0) {
                    uVar4 = 0xc7f6499;
                    func_0x0c12bd0c();
                    iVar10 = iStack_f0;
                    iStack_110 = piVar13[2];
                    piStack_10c = piVar13 + 4;
                    uStack_114 = *(undefined4 *)(uVar15 + (int)piStack_10c);
                    *(char *)piStack_10c = (char)*(undefined4 *)((int)piStack_10c + iStack_110);
                    uVar11 = *(undefined1 *)((int)piVar13 + 0x2e);
                    iStack_108 = piVar13[3] + -0x1d;
                    iStack_100 = iVar6;
                    uStack_170 = *puRam0c7f66c8;
                    pcStack_104 = pcVar18;
                    uStack_fc = uVar21;
                    puStack_f8 = &uStack_d4;
                    uStack_f4 = uVar4;
                    uVar24 = func_0x0c7d6e00(uVar11,uStack_170,*piVar13,extraout_r1_05 >> 0x12);
                    iStack_164 = (int)uVar24;
                    if (iVar10 < 1) {
                      return (int *)0x0;
                    }
                    uStack_170 = uRam0c7f66cc;
                    uVar24 = func_0x0c7d6a8c(uVar11,(int)((ulonglong)uVar24 >> 0x20),*puStack_ec,
                                             puStack_ec[1]);
                    uVar4 = (undefined4)((ulonglong)uVar24 >> 0x20);
                    uVar21 = (undefined4)uVar24;
                    uStack_170 = uRam0c7f66d0;
                    uVar24 = func_0x0c7d6a8c(uVar11,uVar4,*puStack_ec,puStack_ec[1]);
                    uVar8 = (undefined4)((ulonglong)uVar24 >> 0x20);
                    uStack_170 = uRam0c7f66d4;
                    uVar25 = func_0x0c7d6a8c(uVar11,uVar8,*puStack_ec,puStack_ec[1]);
                    uStack_160 = (undefined4)((ulonglong)uVar25 >> 0x20);
                    uStack_15c = (undefined4)uVar25;
                    uVar25 = func_0x0c6896b8(0xc);
                    puVar3 = (undefined4 *)uVar25;
                    uStack_170 = 0;
                    uVar25 = func_0x0c7d7a14(uVar11,(int)((ulonglong)uVar25 >> 0x20),uVar21,uVar4);
                    *puVar3 = (int)uVar25;
                    uStack_170 = 0;
                    uVar25 = func_0x0c7d7a14(uVar11,(int)((ulonglong)uVar25 >> 0x20),(int)uVar24,
                                             uVar8);
                    puVar3[1] = (int)uVar25;
                    uStack_154 = 0;
                    uStack_150 = 0;
                    iStack_14c = 0;
                    iVar6 = func_0x0c7d6d58(uVar11,(int)((ulonglong)uVar25 >> 0x20),uStack_15c,
                                            uStack_160);
                    if (iVar6 != 0) {
                      iStack_168 = iVar6;
                      func_0x0c15d9c8(&uStack_154,iVar6);
                      func_0x0c7d6ddc(uVar11,iStack_168);
                    }
                    iVar6 = (uStack_154 & 0xff) << 0x1f;
                    uVar16 = uStack_150;
                    if (-1 < iVar6) {
                      uVar16 = (uStack_154 & 0xff) >> 1;
                    }
                    if (uVar16 == 0) {
                      func_0x0c15d9c8(&uStack_154,uRam0c7f66dc);
                      iVar6 = extraout_r1_08;
                    }
                    func_0x0c7d644c(uVar11,iVar6,uVar21,uVar4);
                    func_0x0c7d644c(uVar11,extraout_r1_06,(int)uVar24,uVar8);
                    func_0x0c7d644c(uVar11,extraout_r1_07,uStack_15c,uStack_160);
                    piVar13 = (int *)func_0x0c851a94(uVar11);
                    iVar6 = iStack_14c;
                    uVar16 = uStack_150;
                    uVar15 = uStack_154 & 0xff;
                    iStack_130 = iStack_164;
                    pcVar18 = *(code **)(*piVar13 + 0x58);
                    puStack_12c = puVar3;
                    if ((int)(uVar15 << 0x1f) < 0) {
                      if (uStack_150 < 0xb) {
                        uStack_128 = CONCAT31(uStack_128._1_3_,(char)(uStack_150 << 1));
                        iVar10 = (int)&uStack_128 + 1;
                      }
                      else {
                        if (0xffffffef < uStack_150) {
                          uVar4 = 0xc7f66c9;
                          func_0x0c12bd0c();
                          iStack_190 = piVar13[2];
                          piStack_18c = piVar13 + 4;
                          uStack_194 = *(undefined4 *)(uVar15 + (int)piStack_18c);
                          *(char *)piStack_18c =
                               (char)*(undefined4 *)((int)piStack_18c + iStack_190);
                          uVar11 = *(undefined1 *)((int)piVar13 + 0x2e);
                          iStack_188 = piVar13[3] + -0x1d;
                          iStack_180 = iVar6;
                          pcStack_184 = pcVar18;
                          uStack_17c = uVar21;
                          puStack_178 = &uStack_154;
                          uStack_174 = uVar4;
                          iVar6 = func_0x0c7d6e00(uVar11,*puRam0c7f67f8,*piVar13,
                                                  extraout_r1_09 >> 0x12,*puRam0c7f67f8);
                          piVar13 = *(int **)(iVar6 + 0x28);
                          if ((piVar13 == (int *)0x0) ||
                             (iVar6 = (**(code **)(*piVar13 + 0x6c))(piVar13,0x9d,auStack_19c),
                             iVar6 != 0)) {
                            piVar13 = (int *)0x0;
                          }
                          else {
                            uVar21 = func_0x0c4c8604(auStack_19c[0]);
                            uVar24 = func_0x0c7d6f98(uVar11,auStack_19c[0],uVar21,uRam0c7f67fc);
                            uVar4 = (undefined4)((ulonglong)uVar24 >> 0x20);
                            piVar13 = (int *)uVar24;
                            uVar24 = func_0x0c7d62e4();
                            uVar21 = uRam0c7f680c;
                            if ((int)uVar24 != 0) {
                              func_0x0c7d7144(uVar11);
                              return (int *)0x0;
                            }
                            uVar24 = func_0x0c7d7184(uVar11,(int)((ulonglong)uVar24 >> 0x20),piVar13
                                                     ,uVar4,uRam0c7f680c);
                            if ((int)uVar24 != 0) {
                              uVar24 = func_0x0c7d6a8c(uVar11,(int)((ulonglong)uVar24 >> 0x20),
                                                       piVar13,uVar4,uVar21);
                              uVar8 = (undefined4)((ulonglong)uVar24 >> 0x20);
                              uVar25 = func_0x0c7d632c();
                              if ((int)uVar25 == 0) {
                                func_0x0c8547b0(2,uRam0c7f6808,uRam0c7f6800,0x7c,uVar21);
                              }
                              else {
                                uVar22 = func_0x0c7d6d58(uVar11,(int)((ulonglong)uVar25 >> 0x20),
                                                         (int)uVar24,uVar8);
                                uVar5 = func_0x0c4c8604();
                                func_0x0c7d6f98(uVar11,uVar22,uVar5,uRam0c7f67fc);
                                uVar25 = func_0x0c7d62e4();
                                if ((int)uVar25 == 0) {
                                  func_0x0c7d6f54(uVar11,(int)((ulonglong)uVar25 >> 0x20),piVar13,
                                                  uVar4,uVar21);
                                  func_0x0c7d6ddc(uVar11,uVar22);
                                  func_0x0c7d644c(uVar11,extraout_r1_10,(int)uVar24,uVar8);
                                }
                                else {
                                  func_0x0c7d7144(uVar11);
                                  func_0x0c8547b0(3,uRam0c7f6804,uRam0c7f6800,0x84);
                                }
                              }
                            }
                          }
                          return piVar13;
                        }
                        uVar15 = uStack_150 + 0x10 & 0xfffffff0;
                        iVar10 = func_0x0c6896b8(uVar15);
                        uStack_128 = uVar15 | 1;
                        uStack_124 = uVar16;
                        iStack_120 = iVar10;
                      }
                      func_0x0c4c7dd4(iVar10,iVar6,uVar16 + 1);
                    }
                    else {
                      uStack_128 = uStack_154;
                      uStack_124 = uStack_150;
                      iStack_120 = iStack_14c;
                    }
                    uStack_11c = 5;
                    piStack_138 = (int *)0x0;
                    piStack_138 = (int *)func_0x0c6896b8(0x1c);
                    uVar16 = uStack_128;
                    pcVar2 = pcRam0c7f66e0;
                    if (piStack_138 == (int *)0x0) {
                      uVar16 = uStack_128 & 1;
                      if (pcVar18 != pcRam0c7f66e0) goto code_r0x0c7f665e;
                    }
                    else {
                      *piStack_138 = iRam0c7f66d8;
                      piStack_138[1] = iStack_130;
                      piStack_138[2] = (int)puStack_12c;
                      uStack_128 = 0;
                      piStack_138[3] = uVar16;
                      piStack_138[4] = uStack_124;
                      piStack_138[5] = iStack_120;
                      uStack_124 = 0;
                      iStack_120 = 0;
                      *(undefined1 *)(piStack_138 + 6) = 5;
                      if (pcVar18 == pcVar2) {
                        (**(code **)(*piStack_138 + 0x14))(piStack_138);
                        goto code_r0x0c7f660a;
                      }
                      uVar16 = 0;
code_r0x0c7f665e:
                      (*pcVar18)(piVar13,aiStack_148);
                      if (piStack_138 == aiStack_148) {
                        (**(code **)(aiStack_148[0] + 0x10))();
                      }
                      else if (piStack_138 != (int *)0x0) {
                        (**(code **)(*piStack_138 + 0x14))();
                      }
                    }
                    if (uVar16 != 0) {
                      func_0x0c6888b8(iStack_120,uStack_128 & 0xfffffffe);
                    }
code_r0x0c7f660a:
                    if ((int)(uStack_154 << 0x1f) < 0) {
                      func_0x0c6888b8(iStack_14c,uStack_154 & 0xfffffffe);
                    }
                    return (int *)0x1;
                  }
                  uVar15 = uStack_d0 + 0x10 & 0xfffffff0;
                  iVar10 = func_0x0c6896b8(uVar15);
                  uStack_a8 = uVar15 | 1;
                  uStack_a4 = uVar16;
                  iStack_a0 = iVar10;
                }
                func_0x0c4c7dd4(iVar10,iVar6,uVar16 + 1);
              }
              else {
                uStack_a8 = uStack_d4;
                uStack_a4 = uStack_d0;
                iStack_a0 = iStack_cc;
              }
              uStack_9c = 4;
              piStack_b8 = (int *)0x0;
              piStack_b8 = (int *)func_0x0c6896b8(0x1c);
              uVar16 = uStack_a8;
              pcVar2 = pcRam0c7f64b0;
              if (piStack_b8 == (int *)0x0) {
                uVar16 = uStack_a8 & 1;
                if (pcVar18 != pcRam0c7f64b0) goto code_r0x0c7f642e;
              }
              else {
                *piStack_b8 = iRam0c7f64a8;
                piStack_b8[1] = iStack_b0;
                piStack_b8[2] = (int)puStack_ac;
                uStack_a8 = 0;
                piStack_b8[3] = uVar16;
                piStack_b8[4] = uStack_a4;
                piStack_b8[5] = iStack_a0;
                uStack_a4 = 0;
                iStack_a0 = 0;
                *(undefined1 *)(piStack_b8 + 6) = 4;
                if (pcVar18 == pcVar2) {
                  (**(code **)(*piStack_b8 + 0x14))(piStack_b8);
                  goto code_r0x0c7f63da;
                }
                uVar16 = 0;
code_r0x0c7f642e:
                (*pcVar18)(piVar13,aiStack_c8);
                if (piStack_b8 == aiStack_c8) {
                  (**(code **)(aiStack_c8[0] + 0x10))();
                }
                else if (piStack_b8 != (int *)0x0) {
                  (**(code **)(*piStack_b8 + 0x14))();
                }
              }
              if (uVar16 != 0) {
                func_0x0c6888b8(iStack_a0,uStack_a8 & 0xfffffffe);
              }
code_r0x0c7f63da:
              if ((int)(uStack_d4 << 0x1f) < 0) {
                func_0x0c6888b8(iStack_cc,uStack_d4 & 0xfffffffe);
              }
              return (int *)0x1;
            }
            uVar15 = uStack_5c + 0x10 & 0xfffffff0;
            iVar6 = func_0x0c6896b8(uVar15);
            uStack_4c = uVar15 | 1;
            uStack_48 = uVar16;
            iStack_44 = iVar6;
          }
          func_0x0c4c7dd4(iVar6,iVar10,uVar16 + 1);
        }
        else {
          uStack_4c = uStack_60;
          uStack_48 = uStack_5c;
          iStack_44 = iStack_58;
        }
        piStack_30 = (int *)0x0;
        piStack_30 = (int *)func_0x0c6896b8(0x18);
        uVar16 = uStack_4c;
        pcVar2 = pcRam0c7f6280;
        if (piStack_30 == (int *)0x0) {
          uVar16 = uStack_4c & 1;
          if (pcVar18 != pcRam0c7f6280) goto code_r0x0c7f6204;
        }
        else {
          *piStack_30 = iRam0c7f6278;
          piStack_30[1] = iStack_54;
          piStack_30[2] = (int)puStack_50;
          uStack_4c = 0;
          piStack_30[3] = uVar16;
          piStack_30[4] = uStack_48;
          piStack_30[5] = iStack_44;
          uStack_48 = 0;
          iStack_44 = 0;
          if (pcVar18 == pcVar2) {
            (**(code **)(*piStack_30 + 0x14))(piStack_30);
            goto code_r0x0c7f61b0;
          }
          uVar16 = 0;
code_r0x0c7f6204:
          (*pcVar18)(piVar13,aiStack_40);
          if (piStack_30 == aiStack_40) {
            (**(code **)(aiStack_40[0] + 0x10))();
          }
          else if (piStack_30 != (int *)0x0) {
            (**(code **)(*piStack_30 + 0x14))();
          }
        }
        if (uVar16 != 0) {
          func_0x0c6888b8(iStack_44,uStack_4c & 0xfffffffe);
        }
code_r0x0c7f61b0:
        if ((int)(uStack_60 << 0x1f) < 0) {
          func_0x0c6888b8(iStack_58,uStack_60 & 0xfffffffe);
        }
        return (int *)0x1;
      }
      uVar20 = uVar15 + 0x10 & 0xfffffff0;
      unaff_r7[4] = (uint)piVar13;
      unaff_r7[5] = uVar20;
      iVar6 = func_0x0c6896b8(uVar20);
      piVar12 = (int *)unaff_r7[4];
      *puVar17 = unaff_r7[5] | 1;
      piVar13[5] = uVar15;
      piVar13[6] = iVar6;
    }
    unaff_r7[5] = (uint)piVar12;
    func_0x0c4c7dd4(iVar6,uVar16,uVar15 + 1);
    piVar12 = (int *)unaff_r7[5];
  }
  else {
    uVar16 = unaff_r10[1];
    uVar15 = unaff_r10[2];
    *puVar17 = *unaff_r10;
    piVar13[5] = uVar16;
    piVar13[6] = uVar15;
  }
  piVar13[8] = 0;
  piVar13[9] = 0;
code_r0x0c7f5f14:
  *piVar12 = 0;
  piVar12[1] = 0;
  piVar12[2] = (int)piVar19;
  *piVar14 = (int)piVar12;
  piVar13 = piVar12;
  if (**(int **)(unaff_r8 + 0x174) != 0) {
    *(int *)(unaff_r8 + 0x174) = **(int **)(unaff_r8 + 0x174);
    piVar13 = (int *)*piVar14;
  }
  piVar14 = *(int **)(unaff_r8 + 0x178);
  bVar23 = piVar14 == piVar13;
  if (bVar23) {
    piVar12 = (int *)0x1;
  }
  uVar11 = SUB41(piVar12,0);
  if (!bVar23) {
    uVar11 = 0;
  }
  *(undefined1 *)(piVar13 + 3) = uVar11;
  piVar19 = piVar13;
  if (!bVar23) {
    do {
      piVar13 = piVar19;
      piVar12 = (int *)piVar13[2];
      if ((char)piVar12[3] != '\0') break;
      piVar19 = (int *)piVar12[2];
      piVar7 = (int *)*piVar19;
      if (piVar12 == piVar7) {
        piVar7 = (int *)piVar19[1];
        if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          if ((int *)*piVar12 != piVar13) {
            piVar13 = (int *)piVar12[1];
            iVar6 = *piVar13;
            piVar12[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar12;
              piVar19 = (int *)piVar12[2];
            }
            piVar13[2] = (int)piVar19;
            piVar14 = (int *)*piVar19;
            if (piVar12 == piVar14) {
              *piVar19 = (int)piVar13;
            }
            if (piVar12 != piVar14) {
              piVar19[1] = (int)piVar13;
            }
            *piVar13 = (int)piVar12;
            piVar12[2] = (int)piVar13;
            piVar19 = (int *)piVar13[2];
            piVar12 = piVar13;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          iVar10 = *piVar19;
          *(undefined1 *)(piVar19 + 3) = 0;
          iVar6 = *(int *)(iVar10 + 4);
          *piVar19 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar19;
          }
          piVar13 = (int *)piVar19[2];
          *(int **)(iVar10 + 8) = piVar13;
          piVar14 = (int *)*piVar13;
          if (piVar19 == piVar14) {
            *piVar13 = iVar10;
          }
          if (piVar19 != piVar14) {
            piVar13[1] = iVar10;
          }
          *(int **)(iVar10 + 4) = piVar19;
          piVar19[2] = iVar10;
          break;
        }
      }
      else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
        if ((int *)*piVar12 == piVar13) {
          iVar6 = piVar13[1];
          *piVar12 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar12;
            piVar19 = (int *)piVar12[2];
          }
          piVar13[2] = (int)piVar19;
          piVar14 = (int *)*piVar19;
          if (piVar12 == piVar14) {
            *piVar19 = (int)piVar13;
          }
          if (piVar12 != piVar14) {
            piVar19[1] = (int)piVar13;
          }
          piVar13[1] = (int)piVar12;
          piVar12[2] = (int)piVar13;
          piVar19 = (int *)piVar13[2];
          piVar12 = piVar13;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        piVar14 = (int *)piVar19[1];
        *(undefined1 *)(piVar19 + 3) = 0;
        iVar6 = *piVar14;
        piVar19[1] = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 8) = piVar19;
        }
        piVar13 = (int *)piVar19[2];
        piVar14[2] = (int)piVar13;
        piVar12 = (int *)*piVar13;
        if (piVar19 == piVar12) {
          *piVar13 = (int)piVar14;
        }
        if (piVar19 != piVar12) {
          piVar13[1] = (int)piVar14;
        }
        *piVar14 = (int)piVar19;
        piVar19[2] = (int)piVar14;
        break;
      }
      *(undefined1 *)(piVar12 + 3) = 1;
      *(bool *)(piVar19 + 3) = piVar14 == piVar19;
      *(undefined1 *)(piVar7 + 3) = 1;
    } while (piVar14 != piVar19);
  }
  *(int *)(unaff_r8 + 0x17c) = *(int *)(unaff_r8 + 0x17c) + 1;
code_r0x0c7f5eb4:
  uVar16 = *unaff_r7;
  puVar17[4] = param_1;
  puVar17[5] = uVar16;
  return piVar13;
}

