// FUN_0c7f5da0 @ 0xc7f5da0  (thumb)

int * FUN_0c7f5da0(undefined4 param_1,uint *param_2,int param_3,undefined4 *param_4)

{
  code cVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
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
  int iVar11;
  undefined1 uVar12;
  int *piVar13;
  byte *pbVar14;
  uint uVar15;
  int *piVar16;
  uint *puVar17;
  code *pcVar18;
  int *piVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  bool bVar22;
  undefined4 in_cr4;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined4 auStack_1e4 [2];
  undefined4 uStack_1dc;
  int iStack_1d8;
  int *piStack_1d4;
  int iStack_1d0;
  code *pcStack_1cc;
  int iStack_1c8;
  undefined4 uStack_1c4;
  uint *puStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  int iStack_1b0;
  int iStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  uint uStack_19c;
  uint uStack_198;
  int iStack_194;
  int aiStack_190 [4];
  int *piStack_180;
  int iStack_178;
  undefined4 *puStack_174;
  undefined4 uStack_170;
  uint uStack_16c;
  int iStack_168;
  undefined1 uStack_164;
  undefined4 uStack_15c;
  int iStack_158;
  int *piStack_154;
  int iStack_150;
  code *pcStack_14c;
  int iStack_148;
  undefined4 uStack_144;
  uint *puStack_140;
  undefined4 uStack_13c;
  int iStack_138;
  undefined4 *puStack_134;
  int iStack_130;
  int iStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  uint uStack_11c;
  uint uStack_118;
  int iStack_114;
  int aiStack_110 [4];
  int *piStack_100;
  int iStack_f8;
  undefined4 *puStack_f4;
  undefined4 uStack_f0;
  uint uStack_ec;
  int iStack_e8;
  undefined1 uStack_e4;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  code *pcStack_d4;
  int iStack_d0;
  int *piStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  undefined4 *puStack_b4;
  int iStack_ac;
  uint uStack_a8;
  uint uStack_a4;
  int iStack_a0;
  int iStack_9c;
  undefined4 *puStack_98;
  undefined4 uStack_94;
  uint uStack_90;
  int iStack_8c;
  int aiStack_88 [4];
  int *piStack_78;
  int iStack_6c;
  int iStack_68;
  int *piStack_64;
  int iStack_60;
  int iStack_5c;
  int *piStack_58;
  uint uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 *puStack_44;
  uint uStack_40;
  uint uStack_3c;
  int iStack_38;
  byte *pbStack_34;
  int *piStack_30;
  int *piStack_2c;
  
  iVar2 = FUN_0c8519d0();
  uVar23 = arm_usagefault(param_1,uRam2013ceb4);
  uStack_40 = (uint)((ulonglong)uVar23 >> 0x20);
  uVar15 = (uint)uVar23;
  iStack_48 = param_3;
  puStack_44 = param_4;
  hang_wrist_notify_set(param_1,uStack_40,uVar15,uStack_40);
  piVar19 = (int *)(iVar2 + 0x178);
  piVar13 = piVar19;
  if (*(int **)(iVar2 + 0x178) != (int *)0x0) {
    pbStack_34 = (byte *)((int)param_2 + 1);
    piStack_2c = (int *)((byte)*param_2 & 1);
    piStack_30 = (int *)(((uint)(byte)*param_2 << 0x18) >> 0x19);
    piVar16 = *(int **)(iVar2 + 0x178);
    uStack_3c = uVar15;
    iStack_38 = iVar2;
LAB_0c7f5df6:
    do {
      piVar19 = piVar16;
      if ((int)((uint)*(byte *)(piVar19 + 4) << 0x1f) < 0) {
        piVar16 = (int *)piVar19[5];
        iVar2 = piVar19[6];
      }
      else {
        iVar2 = (int)piVar19 + 0x11;
        piVar16 = (int *)(uint)(*(byte *)(piVar19 + 4) >> 1);
      }
      pbVar14 = pbStack_34;
      piVar8 = piStack_30;
      if (piStack_2c != (int *)0x0) {
        pbVar14 = (byte *)param_2[2];
        piVar8 = (int *)param_2[1];
      }
      piVar3 = piVar16;
      if (piVar8 <= piVar16) {
        piVar3 = piVar8;
      }
      iVar2 = FUN_0c130b48(pbVar14,iVar2,piVar3);
      if (iVar2 == 0) {
        if (piVar16 <= piVar8) goto LAB_0c7f5e2a;
      }
      else if (-1 < iVar2) {
LAB_0c7f5e2a:
        if ((int)((uint)*(byte *)(piVar19 + 4) << 0x1f) < 0) {
          piVar16 = (int *)piVar19[5];
          iVar2 = piVar19[6];
        }
        else {
          piVar16 = (int *)(uint)(*(byte *)(piVar19 + 4) >> 1);
          iVar2 = (int)piVar19 + 0x11;
        }
        piVar3 = piVar8;
        if (piVar16 <= piVar8) {
          piVar3 = piVar16;
        }
        piVar3 = (int *)FUN_0c130b48(iVar2,pbVar14,piVar3);
        uVar15 = uStack_3c;
        iVar2 = iStack_38;
        if (piVar3 == (int *)0x0) {
          if (piVar8 <= piVar16) {
LAB_0c7f5e52:
            if (*piVar13 != 0) {
              puVar17 = (uint *)(*piVar13 + 0x10);
              goto LAB_0c7f5e60;
            }
            break;
          }
        }
        else if (-1 < (int)piVar3) goto LAB_0c7f5e52;
        if ((int *)piVar19[1] == (int *)0x0) {
          piVar13 = piVar19 + 1;
          break;
        }
        piVar16 = (int *)piVar19[1];
        piVar13 = piVar19 + 1;
        goto LAB_0c7f5df6;
      }
      piVar16 = (int *)*piVar19;
      uVar15 = uStack_3c;
      iVar2 = iStack_38;
      piVar13 = piVar19;
    } while ((int *)*piVar19 != (int *)0x0);
  }
  piVar16 = (int *)FUN_0c689664(0x28);
  puVar17 = (uint *)(piVar16 + 4);
  if (puVar17 == (uint *)0x0) goto LAB_0c7f5ec0;
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    uVar10 = param_2[1];
    uVar7 = param_2[2];
    if (uVar10 < 0xb) {
      *(char *)puVar17 = (char)(uVar10 << 1);
      iVar9 = (int)piVar16 + 0x11;
      piStack_2c = piVar16;
    }
    else {
      if (0xffffffef < uVar10) {
        uVar20 = 0xc7f6045;
        heapcheck();
        puVar4 = puStack_44;
        iStack_6c = piVar16[5];
        iStack_68 = piVar16[6];
        iStack_60 = piVar16[7];
        piStack_64 = piVar16 + 8;
        iStack_b8 = uRam2013ceb4;
        iStack_5c = iVar2;
        piStack_58 = piVar13;
        uStack_54 = uVar7;
        uStack_50 = uVar10;
        uStack_4c = uVar20;
        uVar23 = execute_scene(0x13,uRam2013ceb4,*puVar17);
        iVar2 = (int)uVar23;
        if (iStack_48 < 1) {
          return (int *)0x0;
        }
        iStack_b8 = 0x2cb4fec4;
        uVar23 = FUN_0c7d6a38(0x13,(int)((ulonglong)uVar23 >> 0x20),*puVar4,puVar4[1]);
        uVar6 = (undefined4)((ulonglong)uVar23 >> 0x20);
        uVar20 = (undefined4)uVar23;
        iStack_b8 = 0x2cc99780;
        uVar23 = FUN_0c7d6a38(0x13,uVar6,*puVar4,puVar4[1]);
        uVar21 = (undefined4)((ulonglong)uVar23 >> 0x20);
        puVar4 = (undefined4 *)FUN_0c689664(8);
        iStack_b8 = 0;
        uVar5 = page_white_destroy(0x13,0,uVar20,uVar6);
        *puVar4 = uVar5;
        uStack_a8 = 0;
        uStack_a4 = 0;
        iStack_a0 = 0;
        iVar9 = FUN_0c7d6d04(0x13,0,(int)uVar23,uVar21);
        if (iVar9 != 0) {
          iStack_ac = iVar9;
          FUN_0c15d974(&uStack_a8,iVar9);
          detail_refresh(0x13,iStack_ac);
        }
        iVar9 = (uStack_a8 & 0xff) << 0x1f;
        uVar15 = uStack_a4;
        if (-1 < iVar9) {
          uVar15 = (uStack_a8 & 0xff) >> 1;
        }
        if (uVar15 == 0) {
          FUN_0c15d974(&uStack_a8,0x2cb57fb0);
          iVar9 = extraout_r1_00;
        }
        FUN_0c7d63f8(0x13,iVar9,uVar20,uVar6);
        FUN_0c7d63f8(0x13,extraout_r1,(int)uVar23,uVar21);
        piVar13 = (int *)FUN_0c851a40(0x13);
        iVar9 = iStack_a0;
        uVar15 = uStack_a4;
        pcVar18 = *(code **)(*piVar13 + 0x58);
        iStack_9c = iVar2;
        puStack_98 = puVar4;
        if ((int)(uStack_a8 << 0x1f) < 0) {
          if (uStack_a4 < 0xb) {
            uStack_94 = CONCAT31(uStack_94._1_3_,(char)(uStack_a4 << 1));
            iVar2 = (int)&uStack_94 + 1;
          }
          else {
            if (0xffffffef < uStack_a4) {
              uVar21 = 0xc7f6219;
              heapcheck();
              iVar2 = iStack_b8;
              uVar5 = *(undefined4 *)pcVar18;
              uStack_dc = *(undefined4 *)(pcVar18 + 4);
              uStack_d8 = *(undefined4 *)(pcVar18 + 8);
              iStack_d0 = *(int *)(pcVar18 + 0xc);
              pcStack_d4 = pcVar18 + 0x10;
              coprocessor_moveto(0xc,6,5,uVar5,in_cr4,in_cr4);
              *extraout_r1_01 = (char)uStack_dc;
              cVar1 = pcVar18[0x2e];
              iStack_d0 = iStack_d0 + -0x1d;
              iStack_c8 = iVar9;
              iStack_138 = uRam2013ceb4;
              piStack_cc = piVar13;
              uStack_c4 = uVar6;
              uStack_c0 = uVar20;
              uStack_bc = uVar21;
              uVar23 = execute_scene(cVar1,uRam2013ceb4,uVar5,(uint)extraout_r1_01 >> 0x12);
              iStack_12c = (int)uVar23;
              if (iVar2 < 1) {
                return (int *)0x0;
              }
              iStack_138 = 0x2cca599c;
              uVar23 = FUN_0c7d6a38(cVar1,(int)((ulonglong)uVar23 >> 0x20),*puStack_b4,puStack_b4[1]
                                   );
              uVar5 = (undefined4)((ulonglong)uVar23 >> 0x20);
              uVar20 = (undefined4)uVar23;
              iStack_138 = 0x2cca5970;
              uVar23 = FUN_0c7d6a38(cVar1,uVar5,*puStack_b4,puStack_b4[1]);
              uVar6 = (undefined4)((ulonglong)uVar23 >> 0x20);
              iStack_138 = 0x2cc99780;
              uVar24 = FUN_0c7d6a38(cVar1,uVar6,*puStack_b4,puStack_b4[1]);
              uStack_128 = (undefined4)((ulonglong)uVar24 >> 0x20);
              uStack_124 = (undefined4)uVar24;
              uVar24 = FUN_0c689664(0xc);
              puVar4 = (undefined4 *)uVar24;
              iStack_138 = 0;
              uVar24 = page_white_destroy(cVar1,(int)((ulonglong)uVar24 >> 0x20),uVar20,uVar5);
              *puVar4 = (int)uVar24;
              iStack_138 = 0;
              uVar24 = page_white_destroy(cVar1,(int)((ulonglong)uVar24 >> 0x20),(int)uVar23,uVar6);
              puVar4[1] = (int)uVar24;
              uStack_11c = 0;
              uStack_118 = 0;
              iStack_114 = 0;
              iVar2 = FUN_0c7d6d04(cVar1,(int)((ulonglong)uVar24 >> 0x20),uStack_124,uStack_128);
              if (iVar2 != 0) {
                iStack_130 = iVar2;
                FUN_0c15d974(&uStack_11c,iVar2);
                detail_refresh(cVar1,iStack_130);
              }
              iVar2 = (uStack_11c & 0xff) << 0x1f;
              uVar15 = uStack_118;
              if (-1 < iVar2) {
                uVar15 = (uStack_11c & 0xff) >> 1;
              }
              if (uVar15 == 0) {
                FUN_0c15d974(&uStack_11c,0x2cb57fb0);
                iVar2 = extraout_r1_04;
              }
              FUN_0c7d63f8(cVar1,iVar2,uVar20,uVar5);
              FUN_0c7d63f8(cVar1,extraout_r1_02,(int)uVar23,uVar6);
              FUN_0c7d63f8(cVar1,extraout_r1_03,uStack_124,uStack_128);
              piVar13 = (int *)FUN_0c851a40(cVar1);
              iVar2 = iStack_114;
              uVar15 = uStack_118;
              uVar7 = uStack_11c & 0xff;
              iStack_f8 = iStack_12c;
              pcVar18 = *(code **)(*piVar13 + 0x58);
              puStack_f4 = puVar4;
              if ((int)(uVar7 << 0x1f) < 0) {
                if (uStack_118 < 0xb) {
                  uStack_f0 = CONCAT31(uStack_f0._1_3_,(char)(uStack_118 << 1));
                  iVar9 = (int)&uStack_f0 + 1;
                }
                else {
                  if (0xffffffef < uStack_118) {
                    uVar5 = 0xc7f6445;
                    heapcheck();
                    iVar9 = iStack_138;
                    iStack_158 = piVar13[2];
                    piStack_154 = piVar13 + 4;
                    uStack_15c = *(undefined4 *)(uVar7 + (int)piStack_154);
                    *(char *)piStack_154 = (char)*(undefined4 *)((int)piStack_154 + iStack_158);
                    uVar12 = *(undefined1 *)((int)piVar13 + 0x2e);
                    iStack_150 = piVar13[3] + -0x1d;
                    iStack_148 = iVar2;
                    uStack_1b8 = uRam2013ceb4;
                    pcStack_14c = pcVar18;
                    uStack_144 = uVar20;
                    puStack_140 = &uStack_11c;
                    uStack_13c = uVar5;
                    uVar23 = execute_scene(uVar12,uRam2013ceb4,*piVar13,extraout_r1_05 >> 0x12);
                    iStack_1ac = (int)uVar23;
                    if (iVar9 < 1) {
                      return (int *)0x0;
                    }
                    uStack_1b8 = 0x2cca599c;
                    uVar23 = FUN_0c7d6a38(uVar12,(int)((ulonglong)uVar23 >> 0x20),*puStack_134,
                                          puStack_134[1]);
                    uVar5 = (undefined4)((ulonglong)uVar23 >> 0x20);
                    uVar20 = (undefined4)uVar23;
                    uStack_1b8 = 0x2cca5970;
                    uVar23 = FUN_0c7d6a38(uVar12,uVar5,*puStack_134,puStack_134[1]);
                    uVar6 = (undefined4)((ulonglong)uVar23 >> 0x20);
                    uStack_1b8 = 0x2cc99780;
                    uVar24 = FUN_0c7d6a38(uVar12,uVar6,*puStack_134,puStack_134[1]);
                    uStack_1a8 = (undefined4)((ulonglong)uVar24 >> 0x20);
                    uStack_1a4 = (undefined4)uVar24;
                    uVar24 = FUN_0c689664(0xc);
                    puVar4 = (undefined4 *)uVar24;
                    uStack_1b8 = 0;
                    uVar24 = page_white_destroy(uVar12,(int)((ulonglong)uVar24 >> 0x20),uVar20,uVar5
                                               );
                    *puVar4 = (int)uVar24;
                    uStack_1b8 = 0;
                    uVar24 = page_white_destroy(uVar12,(int)((ulonglong)uVar24 >> 0x20),(int)uVar23,
                                                uVar6);
                    puVar4[1] = (int)uVar24;
                    uStack_19c = 0;
                    uStack_198 = 0;
                    iStack_194 = 0;
                    iVar2 = FUN_0c7d6d04(uVar12,(int)((ulonglong)uVar24 >> 0x20),uStack_1a4,
                                         uStack_1a8);
                    if (iVar2 != 0) {
                      iStack_1b0 = iVar2;
                      FUN_0c15d974(&uStack_19c,iVar2);
                      detail_refresh(uVar12,iStack_1b0);
                    }
                    iVar2 = (uStack_19c & 0xff) << 0x1f;
                    uVar15 = uStack_198;
                    if (-1 < iVar2) {
                      uVar15 = (uStack_19c & 0xff) >> 1;
                    }
                    if (uVar15 == 0) {
                      FUN_0c15d974(&uStack_19c,0x2cb57fb0);
                      iVar2 = extraout_r1_08;
                    }
                    FUN_0c7d63f8(uVar12,iVar2,uVar20,uVar5);
                    FUN_0c7d63f8(uVar12,extraout_r1_06,(int)uVar23,uVar6);
                    FUN_0c7d63f8(uVar12,extraout_r1_07,uStack_1a4,uStack_1a8);
                    piVar13 = (int *)FUN_0c851a40(uVar12);
                    iVar2 = iStack_194;
                    uVar15 = uStack_198;
                    uVar7 = uStack_19c & 0xff;
                    iStack_178 = iStack_1ac;
                    pcVar18 = *(code **)(*piVar13 + 0x58);
                    puStack_174 = puVar4;
                    if ((int)(uVar7 << 0x1f) < 0) {
                      if (uStack_198 < 0xb) {
                        uStack_170 = CONCAT31(uStack_170._1_3_,(char)(uStack_198 << 1));
                        iVar9 = (int)&uStack_170 + 1;
                      }
                      else {
                        if (0xffffffef < uStack_198) {
                          uVar5 = 0xc7f6675;
                          heapcheck();
                          iStack_1d8 = piVar13[2];
                          piStack_1d4 = piVar13 + 4;
                          uStack_1dc = *(undefined4 *)(uVar7 + (int)piStack_1d4);
                          *(char *)piStack_1d4 =
                               (char)*(undefined4 *)((int)piStack_1d4 + iStack_1d8);
                          uVar12 = *(undefined1 *)((int)piVar13 + 0x2e);
                          iStack_1d0 = piVar13[3] + -0x1d;
                          iStack_1c8 = iVar2;
                          pcStack_1cc = pcVar18;
                          uStack_1c4 = uVar20;
                          puStack_1c0 = &uStack_19c;
                          uStack_1bc = uVar5;
                          iVar2 = execute_scene(uVar12,uRam2013ceb4,*piVar13,extraout_r1_09 >> 0x12,
                                                uRam2013ceb4);
                          piVar13 = *(int **)(iVar2 + 0x28);
                          if ((piVar13 == (int *)0x0) ||
                             (iVar2 = (**(code **)(*piVar13 + 0x6c))(piVar13,0x9d,auStack_1e4),
                             iVar2 != 0)) {
                            piVar13 = (int *)0x0;
                          }
                          else {
                            uVar20 = func_0x0c4c85b0(auStack_1e4[0]);
                            uVar23 = connect_newphone_on_destroy
                                               (uVar12,auStack_1e4[0],uVar20,0x2cb3d3f4);
                            uVar20 = (undefined4)((ulonglong)uVar23 >> 0x20);
                            piVar13 = (int *)uVar23;
                            uVar23 = FUN_0c7d6290();
                            if ((int)uVar23 != 0) {
                              goto_sport_waiting_page(uVar12);
                              return (int *)0x0;
                            }
                            uVar23 = FUN_0c7d7130(uVar12,(int)((ulonglong)uVar23 >> 0x20),piVar13,
                                                  uVar20,0x2cb4dfe4);
                            if ((int)uVar23 != 0) {
                              uVar23 = FUN_0c7d6a38(uVar12,(int)((ulonglong)uVar23 >> 0x20),piVar13,
                                                    uVar20,0x2cb4dfe4);
                              uVar5 = (undefined4)((ulonglong)uVar23 >> 0x20);
                              uVar24 = FUN_0c7d62d8();
                              if ((int)uVar24 == 0) {
                                FUN_0c85475c(2,0x2cc997a4,0x2cc9978c,0x7c,0x2cb4dfe4);
                              }
                              else {
                                uVar6 = FUN_0c7d6d04(uVar12,(int)((ulonglong)uVar24 >> 0x20),
                                                     (int)uVar23,uVar5);
                                uVar21 = func_0x0c4c85b0();
                                connect_newphone_on_destroy(uVar12,uVar6,uVar21,0x2cb3d3f4);
                                uVar24 = FUN_0c7d6290();
                                if ((int)uVar24 == 0) {
                                  adjust_temp_by_spec(uVar12,(int)((ulonglong)uVar24 >> 0x20),
                                                      piVar13,uVar20,0x2cb4dfe4);
                                  detail_refresh(uVar12,uVar6);
                                  FUN_0c7d63f8(uVar12,extraout_r1_10,(int)uVar23,uVar5);
                                }
                                else {
                                  goto_sport_waiting_page(uVar12);
                                  FUN_0c85475c(3,0x2cc997d4,0x2cc9978c,0x84);
                                }
                              }
                            }
                          }
                          return piVar13;
                        }
                        uVar7 = uStack_198 + 0x10 & 0xfffffff0;
                        iVar9 = FUN_0c689664(uVar7);
                        uStack_170 = uVar7 | 1;
                        uStack_16c = uVar15;
                        iStack_168 = iVar9;
                      }
                      func_0x0c4c7d80(iVar9,iVar2,uVar15 + 1);
                    }
                    else {
                      uStack_170 = uStack_19c;
                      uStack_16c = uStack_198;
                      iStack_168 = iStack_194;
                    }
                    uStack_164 = 5;
                    piStack_180 = (int *)0x0;
                    piStack_180 = (int *)FUN_0c689664(0x1c);
                    uVar15 = uStack_170;
                    if (piStack_180 == (int *)0x0) {
                      uVar15 = uStack_170 & 1;
                      if (pcVar18 != (code *)&UNK_0c8b3f1d) goto LAB_0c7f660a;
                    }
                    else {
                      *piStack_180 = 0x2cda7030;
                      piStack_180[1] = iStack_178;
                      piStack_180[2] = (int)puStack_174;
                      uStack_170 = 0;
                      piStack_180[3] = uVar15;
                      piStack_180[4] = uStack_16c;
                      piStack_180[5] = iStack_168;
                      uStack_16c = 0;
                      iStack_168 = 0;
                      *(undefined1 *)(piStack_180 + 6) = 5;
                      if (pcVar18 == (code *)&UNK_0c8b3f1d) {
                        (**(code **)(*piStack_180 + 0x14))(piStack_180);
                        goto LAB_0c7f65b6;
                      }
                      uVar15 = 0;
LAB_0c7f660a:
                      (*pcVar18)(piVar13,aiStack_190);
                      if (piStack_180 == aiStack_190) {
                        (**(code **)(aiStack_190[0] + 0x10))();
                      }
                      else if (piStack_180 != (int *)0x0) {
                        (**(code **)(*piStack_180 + 0x14))();
                      }
                    }
                    if (uVar15 != 0) {
                      FUN_0c688864(iStack_168,uStack_170 & 0xfffffffe);
                    }
LAB_0c7f65b6:
                    if ((int)(uStack_19c << 0x1f) < 0) {
                      FUN_0c688864(iStack_194,uStack_19c & 0xfffffffe);
                    }
                    return (int *)0x1;
                  }
                  uVar7 = uStack_118 + 0x10 & 0xfffffff0;
                  iVar9 = FUN_0c689664(uVar7);
                  uStack_f0 = uVar7 | 1;
                  uStack_ec = uVar15;
                  iStack_e8 = iVar9;
                }
                func_0x0c4c7d80(iVar9,iVar2,uVar15 + 1);
              }
              else {
                uStack_f0 = uStack_11c;
                uStack_ec = uStack_118;
                iStack_e8 = iStack_114;
              }
              uStack_e4 = 4;
              piStack_100 = (int *)0x0;
              piStack_100 = (int *)FUN_0c689664(0x1c);
              uVar15 = uStack_f0;
              if (piStack_100 == (int *)0x0) {
                uVar15 = uStack_f0 & 1;
                if (pcVar18 != (code *)&UNK_0c8b3f1d) goto LAB_0c7f63da;
              }
              else {
                *piStack_100 = 0x2cda7030;
                piStack_100[1] = iStack_f8;
                piStack_100[2] = (int)puStack_f4;
                uStack_f0 = 0;
                piStack_100[3] = uVar15;
                piStack_100[4] = uStack_ec;
                piStack_100[5] = iStack_e8;
                uStack_ec = 0;
                iStack_e8 = 0;
                *(undefined1 *)(piStack_100 + 6) = 4;
                if (pcVar18 == (code *)&UNK_0c8b3f1d) {
                  (**(code **)(*piStack_100 + 0x14))(piStack_100);
                  goto LAB_0c7f6386;
                }
                uVar15 = 0;
LAB_0c7f63da:
                (*pcVar18)(piVar13,aiStack_110);
                if (piStack_100 == aiStack_110) {
                  (**(code **)(aiStack_110[0] + 0x10))();
                }
                else if (piStack_100 != (int *)0x0) {
                  (**(code **)(*piStack_100 + 0x14))();
                }
              }
              if (uVar15 != 0) {
                FUN_0c688864(iStack_e8,uStack_f0 & 0xfffffffe);
              }
LAB_0c7f6386:
              if ((int)(uStack_11c << 0x1f) < 0) {
                FUN_0c688864(iStack_114,uStack_11c & 0xfffffffe);
              }
              return (int *)0x1;
            }
            uVar7 = uStack_a4 + 0x10 & 0xfffffff0;
            iVar2 = FUN_0c689664(uVar7);
            uStack_94 = uVar7 | 1;
            uStack_90 = uVar15;
            iStack_8c = iVar2;
          }
          func_0x0c4c7d80(iVar2,iVar9,uVar15 + 1);
        }
        else {
          uStack_94 = uStack_a8;
          uStack_90 = uStack_a4;
          iStack_8c = iStack_a0;
        }
        piStack_78 = (int *)0x0;
        piStack_78 = (int *)FUN_0c689664(0x18);
        uVar15 = uStack_94;
        if (piStack_78 == (int *)0x0) {
          uVar15 = uStack_94 & 1;
          if (pcVar18 != (code *)&UNK_0c8b3f1d) goto LAB_0c7f61b0;
        }
        else {
          *piStack_78 = 0x2cda700c;
          piStack_78[1] = iStack_9c;
          piStack_78[2] = (int)puStack_98;
          uStack_94 = 0;
          piStack_78[3] = uVar15;
          piStack_78[4] = uStack_90;
          piStack_78[5] = iStack_8c;
          uStack_90 = 0;
          iStack_8c = 0;
          if (pcVar18 == (code *)&UNK_0c8b3f1d) {
            (**(code **)(*piStack_78 + 0x14))(piStack_78);
            goto LAB_0c7f615c;
          }
          uVar15 = 0;
LAB_0c7f61b0:
          (*pcVar18)(piVar13,aiStack_88);
          if (piStack_78 == aiStack_88) {
            (**(code **)(aiStack_88[0] + 0x10))();
          }
          else if (piStack_78 != (int *)0x0) {
            (**(code **)(*piStack_78 + 0x14))();
          }
        }
        if (uVar15 != 0) {
          FUN_0c688864(iStack_8c,uStack_94 & 0xfffffffe);
        }
LAB_0c7f615c:
        if ((int)(uStack_a8 << 0x1f) < 0) {
          FUN_0c688864(iStack_a0,uStack_a8 & 0xfffffffe);
        }
        return (int *)0x1;
      }
      piStack_2c = (int *)(uVar10 + 0x10 & 0xfffffff0);
      piStack_30 = piVar16;
      iVar9 = FUN_0c689664(piStack_2c);
      *puVar17 = (uint)piStack_2c | 1;
      piVar16[5] = uVar10;
      piVar16[6] = iVar9;
      piStack_2c = piStack_30;
    }
    func_0x0c4c7d80(iVar9,uVar7,uVar10 + 1);
  }
  else {
    uVar7 = param_2[1];
    uVar10 = param_2[2];
    *puVar17 = *param_2;
    piVar16[5] = uVar7;
    piVar16[6] = uVar10;
    piStack_2c = piVar16;
  }
  piVar16[8] = 0;
  piVar16[9] = 0;
  piVar16 = piStack_2c;
LAB_0c7f5ec0:
  *piVar16 = 0;
  piVar16[1] = 0;
  piVar16[2] = (int)piVar19;
  *piVar13 = (int)piVar16;
  piVar3 = piVar16;
  if (**(int **)(iVar2 + 0x174) != 0) {
    *(int *)(iVar2 + 0x174) = **(int **)(iVar2 + 0x174);
    piVar3 = (int *)*piVar13;
  }
  piVar13 = *(int **)(iVar2 + 0x178);
  bVar22 = piVar13 == piVar3;
  if (bVar22) {
    piVar16 = (int *)0x1;
  }
  uVar12 = SUB41(piVar16,0);
  if (!bVar22) {
    uVar12 = 0;
  }
  *(undefined1 *)(piVar3 + 3) = uVar12;
  piVar19 = piVar3;
  if (!bVar22) {
    do {
      piVar3 = piVar19;
      piVar16 = (int *)piVar3[2];
      if ((char)piVar16[3] != '\0') break;
      piVar19 = (int *)piVar16[2];
      piVar8 = (int *)*piVar19;
      if (piVar16 == piVar8) {
        piVar8 = (int *)piVar19[1];
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar16 != piVar3) {
            piVar13 = (int *)piVar16[1];
            iVar9 = *piVar13;
            piVar16[1] = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar16;
              piVar19 = (int *)piVar16[2];
            }
            piVar13[2] = (int)piVar19;
            piVar8 = (int *)*piVar19;
            if (piVar16 == piVar8) {
              *piVar19 = (int)piVar13;
            }
            if (piVar16 != piVar8) {
              piVar19[1] = (int)piVar13;
            }
            *piVar13 = (int)piVar16;
            piVar16[2] = (int)piVar13;
            piVar19 = (int *)piVar13[2];
            piVar16 = piVar13;
          }
          *(undefined1 *)(piVar16 + 3) = 1;
          iVar11 = *piVar19;
          *(undefined1 *)(piVar19 + 3) = 0;
          iVar9 = *(int *)(iVar11 + 4);
          *piVar19 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar19;
          }
          piVar3 = (int *)piVar19[2];
          *(int **)(iVar11 + 8) = piVar3;
          piVar13 = (int *)*piVar3;
          if (piVar19 == piVar13) {
            *piVar3 = iVar11;
          }
          if (piVar19 != piVar13) {
            piVar3[1] = iVar11;
          }
          *(int **)(iVar11 + 4) = piVar19;
          piVar19[2] = iVar11;
          break;
        }
      }
      else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
        if ((int *)*piVar16 == piVar3) {
          iVar9 = piVar3[1];
          *piVar16 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar16;
            piVar19 = (int *)piVar16[2];
          }
          piVar3[2] = (int)piVar19;
          piVar13 = (int *)*piVar19;
          if (piVar16 == piVar13) {
            *piVar19 = (int)piVar3;
          }
          if (piVar16 != piVar13) {
            piVar19[1] = (int)piVar3;
          }
          piVar3[1] = (int)piVar16;
          piVar16[2] = (int)piVar3;
          piVar19 = (int *)piVar3[2];
          piVar16 = piVar3;
        }
        *(undefined1 *)(piVar16 + 3) = 1;
        piVar13 = (int *)piVar19[1];
        *(undefined1 *)(piVar19 + 3) = 0;
        iVar9 = *piVar13;
        piVar19[1] = iVar9;
        if (iVar9 != 0) {
          *(int **)(iVar9 + 8) = piVar19;
        }
        piVar3 = (int *)piVar19[2];
        piVar13[2] = (int)piVar3;
        piVar16 = (int *)*piVar3;
        if (piVar19 == piVar16) {
          *piVar3 = (int)piVar13;
        }
        if (piVar19 != piVar16) {
          piVar3[1] = (int)piVar13;
        }
        *piVar13 = (int)piVar19;
        piVar19[2] = (int)piVar13;
        break;
      }
      *(undefined1 *)(piVar16 + 3) = 1;
      *(bool *)(piVar19 + 3) = piVar13 == piVar19;
      *(undefined1 *)(piVar8 + 3) = 1;
    } while (piVar13 != piVar19);
  }
  *(int *)(iVar2 + 0x17c) = *(int *)(iVar2 + 0x17c) + 1;
LAB_0c7f5e60:
  puVar17[4] = uVar15;
  puVar17[5] = uStack_40;
  return piVar3;
}


