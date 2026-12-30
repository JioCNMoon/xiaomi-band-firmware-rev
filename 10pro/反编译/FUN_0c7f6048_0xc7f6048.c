// FUN_0c7f6048 @ 0xc7f6048  (thumb)

undefined8 FUN_0c7f6048(undefined4 param_1)

{
  code cVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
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
  uint uVar11;
  uint uVar12;
  code *pcVar13;
  undefined4 uVar14;
  undefined4 in_cr4;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  int in_stack_00000000;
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
  
  iStack_70 = uRam2013ceb4;
  uVar15 = execute_scene();
  iVar7 = (int)uVar15;
  if (in_stack_00000000 < 1) {
    return 0x100000000;
  }
  iStack_70 = 0x2cb4fec4;
  uVar15 = FUN_0c7d6a38(param_1,(int)((ulonglong)uVar15 >> 0x20),*in_stack_00000004,
                        in_stack_00000004[1]);
  uVar10 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar8 = (undefined4)uVar15;
  iStack_70 = 0x2cc99780;
  uVar15 = FUN_0c7d6a38(param_1,uVar10,*in_stack_00000004,in_stack_00000004[1]);
  uVar14 = (undefined4)((ulonglong)uVar15 >> 0x20);
  puVar3 = (undefined4 *)FUN_0c689664(8);
  iStack_70 = 0;
  uVar4 = page_white_destroy(param_1,0,uVar8,uVar10);
  *puVar3 = uVar4;
  uStack_60 = 0;
  uStack_5c = 0;
  iStack_58 = 0;
  iVar5 = FUN_0c7d6d04(param_1,0,(int)uVar15,uVar14);
  if (iVar5 != 0) {
    iStack_64 = iVar5;
    FUN_0c15d974(&uStack_60,iVar5);
    detail_refresh(param_1,iStack_64);
  }
  iVar5 = (uStack_60 & 0xff) << 0x1f;
  uVar11 = uStack_5c;
  if (-1 < iVar5) {
    uVar11 = (uStack_60 & 0xff) >> 1;
  }
  if (uVar11 == 0) {
    FUN_0c15d974(&uStack_60,0x2cb57fb0);
    iVar5 = extraout_r1_00;
  }
  FUN_0c7d63f8(param_1,iVar5,uVar8,uVar10);
  FUN_0c7d63f8(param_1,extraout_r1,(int)uVar15,uVar14);
  piVar6 = (int *)FUN_0c851a40(param_1);
  iVar5 = iStack_58;
  uVar11 = uStack_5c;
  pcVar13 = *(code **)(*piVar6 + 0x58);
  iStack_54 = iVar7;
  puStack_50 = puVar3;
  if ((int)(uStack_60 << 0x1f) < 0) {
    if (uStack_5c < 0xb) {
      uStack_4c = CONCAT31(uStack_4c._1_3_,(char)(uStack_5c << 1));
      iVar7 = (int)&uStack_4c + 1;
    }
    else {
      if (0xffffffef < uStack_5c) {
        uVar14 = 0xc7f6219;
        heapcheck();
        iVar7 = iStack_70;
        uVar4 = *(undefined4 *)pcVar13;
        uStack_94 = *(undefined4 *)(pcVar13 + 4);
        uStack_90 = *(undefined4 *)(pcVar13 + 8);
        iStack_88 = *(int *)(pcVar13 + 0xc);
        pcStack_8c = pcVar13 + 0x10;
        coprocessor_moveto(0xc,6,5,uVar4,in_cr4,in_cr4);
        *extraout_r1_01 = (char)uStack_94;
        cVar1 = pcVar13[0x2e];
        iStack_88 = iStack_88 + -0x1d;
        iStack_80 = iVar5;
        iStack_f0 = uRam2013ceb4;
        piStack_84 = piVar6;
        uStack_7c = uVar10;
        uStack_78 = uVar8;
        uStack_74 = uVar14;
        uVar15 = execute_scene(cVar1,uRam2013ceb4,uVar4,(uint)extraout_r1_01 >> 0x12);
        iStack_e4 = (int)uVar15;
        if (iVar7 < 1) {
          return 0x100000000;
        }
        iStack_f0 = 0x2cca599c;
        uVar15 = FUN_0c7d6a38(cVar1,(int)((ulonglong)uVar15 >> 0x20),*puStack_6c,puStack_6c[1]);
        uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
        uVar8 = (undefined4)uVar15;
        iStack_f0 = 0x2cca5970;
        uVar15 = FUN_0c7d6a38(cVar1,uVar4,*puStack_6c,puStack_6c[1]);
        uVar10 = (undefined4)((ulonglong)uVar15 >> 0x20);
        iStack_f0 = 0x2cc99780;
        uVar16 = FUN_0c7d6a38(cVar1,uVar10,*puStack_6c,puStack_6c[1]);
        uStack_e0 = (undefined4)((ulonglong)uVar16 >> 0x20);
        uStack_dc = (undefined4)uVar16;
        uVar16 = FUN_0c689664(0xc);
        puVar3 = (undefined4 *)uVar16;
        iStack_f0 = 0;
        uVar16 = page_white_destroy(cVar1,(int)((ulonglong)uVar16 >> 0x20),uVar8,uVar4);
        *puVar3 = (int)uVar16;
        iStack_f0 = 0;
        uVar16 = page_white_destroy(cVar1,(int)((ulonglong)uVar16 >> 0x20),(int)uVar15,uVar10);
        puVar3[1] = (int)uVar16;
        uStack_d4 = 0;
        uStack_d0 = 0;
        iStack_cc = 0;
        iVar7 = FUN_0c7d6d04(cVar1,(int)((ulonglong)uVar16 >> 0x20),uStack_dc,uStack_e0);
        if (iVar7 != 0) {
          iStack_e8 = iVar7;
          FUN_0c15d974(&uStack_d4,iVar7);
          detail_refresh(cVar1,iStack_e8);
        }
        iVar7 = (uStack_d4 & 0xff) << 0x1f;
        uVar11 = uStack_d0;
        if (-1 < iVar7) {
          uVar11 = (uStack_d4 & 0xff) >> 1;
        }
        if (uVar11 == 0) {
          FUN_0c15d974(&uStack_d4,0x2cb57fb0);
          iVar7 = extraout_r1_04;
        }
        FUN_0c7d63f8(cVar1,iVar7,uVar8,uVar4);
        FUN_0c7d63f8(cVar1,extraout_r1_02,(int)uVar15,uVar10);
        FUN_0c7d63f8(cVar1,extraout_r1_03,uStack_dc,uStack_e0);
        piVar6 = (int *)FUN_0c851a40(cVar1);
        iVar7 = iStack_cc;
        uVar11 = uStack_d0;
        uVar12 = uStack_d4 & 0xff;
        iStack_b0 = iStack_e4;
        pcVar13 = *(code **)(*piVar6 + 0x58);
        puStack_ac = puVar3;
        if ((int)(uVar12 << 0x1f) < 0) {
          if (uStack_d0 < 0xb) {
            uStack_a8 = CONCAT31(uStack_a8._1_3_,(char)(uStack_d0 << 1));
            iVar5 = (int)&uStack_a8 + 1;
          }
          else {
            if (0xffffffef < uStack_d0) {
              uVar4 = 0xc7f6445;
              heapcheck();
              iVar5 = iStack_f0;
              iStack_110 = piVar6[2];
              piStack_10c = piVar6 + 4;
              uStack_114 = *(undefined4 *)(uVar12 + (int)piStack_10c);
              *(char *)piStack_10c = (char)*(undefined4 *)((int)piStack_10c + iStack_110);
              uVar2 = *(undefined1 *)((int)piVar6 + 0x2e);
              iStack_108 = piVar6[3] + -0x1d;
              iStack_100 = iVar7;
              uStack_170 = uRam2013ceb4;
              pcStack_104 = pcVar13;
              uStack_fc = uVar8;
              puStack_f8 = &uStack_d4;
              uStack_f4 = uVar4;
              uVar15 = execute_scene(uVar2,uRam2013ceb4,*piVar6,extraout_r1_05 >> 0x12);
              iStack_164 = (int)uVar15;
              if (iVar5 < 1) {
                return 0x100000000;
              }
              uStack_170 = 0x2cca599c;
              uVar15 = FUN_0c7d6a38(uVar2,(int)((ulonglong)uVar15 >> 0x20),*puStack_ec,puStack_ec[1]
                                   );
              uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
              uVar8 = (undefined4)uVar15;
              uStack_170 = 0x2cca5970;
              uVar15 = FUN_0c7d6a38(uVar2,uVar4,*puStack_ec,puStack_ec[1]);
              uVar10 = (undefined4)((ulonglong)uVar15 >> 0x20);
              uStack_170 = 0x2cc99780;
              uVar16 = FUN_0c7d6a38(uVar2,uVar10,*puStack_ec,puStack_ec[1]);
              uStack_160 = (undefined4)((ulonglong)uVar16 >> 0x20);
              uStack_15c = (undefined4)uVar16;
              uVar16 = FUN_0c689664(0xc);
              puVar3 = (undefined4 *)uVar16;
              uStack_170 = 0;
              uVar16 = page_white_destroy(uVar2,(int)((ulonglong)uVar16 >> 0x20),uVar8,uVar4);
              *puVar3 = (int)uVar16;
              uStack_170 = 0;
              uVar16 = page_white_destroy(uVar2,(int)((ulonglong)uVar16 >> 0x20),(int)uVar15,uVar10)
              ;
              puVar3[1] = (int)uVar16;
              uStack_154 = 0;
              uStack_150 = 0;
              iStack_14c = 0;
              iVar7 = FUN_0c7d6d04(uVar2,(int)((ulonglong)uVar16 >> 0x20),uStack_15c,uStack_160);
              if (iVar7 != 0) {
                iStack_168 = iVar7;
                FUN_0c15d974(&uStack_154,iVar7);
                detail_refresh(uVar2,iStack_168);
              }
              iVar7 = (uStack_154 & 0xff) << 0x1f;
              uVar11 = uStack_150;
              if (-1 < iVar7) {
                uVar11 = (uStack_154 & 0xff) >> 1;
              }
              if (uVar11 == 0) {
                FUN_0c15d974(&uStack_154,0x2cb57fb0);
                iVar7 = extraout_r1_08;
              }
              FUN_0c7d63f8(uVar2,iVar7,uVar8,uVar4);
              FUN_0c7d63f8(uVar2,extraout_r1_06,(int)uVar15,uVar10);
              FUN_0c7d63f8(uVar2,extraout_r1_07,uStack_15c,uStack_160);
              piVar6 = (int *)FUN_0c851a40(uVar2);
              iVar7 = iStack_14c;
              uVar11 = uStack_150;
              uVar12 = uStack_154 & 0xff;
              iStack_130 = iStack_164;
              pcVar13 = *(code **)(*piVar6 + 0x58);
              puStack_12c = puVar3;
              if ((int)(uVar12 << 0x1f) < 0) {
                if (uStack_150 < 0xb) {
                  uStack_128 = CONCAT31(uStack_128._1_3_,(char)(uStack_150 << 1));
                  iVar5 = (int)&uStack_128 + 1;
                }
                else {
                  if (0xffffffef < uStack_150) {
                    uVar4 = 0xc7f6675;
                    heapcheck();
                    iStack_190 = piVar6[2];
                    piStack_18c = piVar6 + 4;
                    uStack_194 = *(undefined4 *)(uVar12 + (int)piStack_18c);
                    *(char *)piStack_18c = (char)*(undefined4 *)((int)piStack_18c + iStack_190);
                    uVar2 = *(undefined1 *)((int)piVar6 + 0x2e);
                    iStack_188 = piVar6[3] + -0x1d;
                    iStack_180 = iVar7;
                    pcStack_184 = pcVar13;
                    uStack_17c = uVar8;
                    puStack_178 = &uStack_154;
                    uStack_174 = uVar4;
                    iVar7 = execute_scene(uVar2,uRam2013ceb4,*piVar6,extraout_r1_09 >> 0x12,
                                          uRam2013ceb4);
                    piVar6 = *(int **)(iVar7 + 0x28);
                    if ((piVar6 == (int *)0x0) ||
                       (iVar7 = (**(code **)(*piVar6 + 0x6c))(piVar6,0x9d,auStack_19c), iVar7 != 0))
                    {
                      uVar15 = 0x200000000;
                    }
                    else {
                      uVar8 = func_0x0c4c85b0(auStack_19c[0]);
                      uVar15 = connect_newphone_on_destroy(uVar2,auStack_19c[0],uVar8,0x2cb3d3f4);
                      uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
                      uVar8 = (undefined4)uVar15;
                      uVar16 = FUN_0c7d6290();
                      if ((int)uVar16 != 0) {
                        goto_sport_waiting_page(uVar2);
                        return 0x600000000;
                      }
                      uVar16 = FUN_0c7d7130(uVar2,(int)((ulonglong)uVar16 >> 0x20),uVar8,uVar4,
                                            0x2cb4dfe4);
                      if ((int)uVar16 != 0) {
                        uVar16 = FUN_0c7d6a38(uVar2,(int)((ulonglong)uVar16 >> 0x20),uVar8,uVar4,
                                              0x2cb4dfe4);
                        uVar10 = (undefined4)((ulonglong)uVar16 >> 0x20);
                        uVar17 = FUN_0c7d62d8();
                        if ((int)uVar17 == 0) {
                          FUN_0c85475c(2,0x2cc997a4,0x2cc9978c,0x7c,0x2cb4dfe4);
                        }
                        else {
                          uVar14 = FUN_0c7d6d04(uVar2,(int)((ulonglong)uVar17 >> 0x20),(int)uVar16,
                                                uVar10);
                          uVar9 = func_0x0c4c85b0();
                          connect_newphone_on_destroy(uVar2,uVar14,uVar9,0x2cb3d3f4);
                          uVar17 = FUN_0c7d6290();
                          if ((int)uVar17 == 0) {
                            adjust_temp_by_spec(uVar2,(int)((ulonglong)uVar17 >> 0x20),uVar8,uVar4,
                                                0x2cb4dfe4);
                            detail_refresh(uVar2,uVar14);
                            FUN_0c7d63f8(uVar2,extraout_r1_10,(int)uVar16,uVar10);
                          }
                          else {
                            goto_sport_waiting_page(uVar2);
                            FUN_0c85475c(3,0x2cc997d4,0x2cc9978c,0x84);
                          }
                        }
                      }
                    }
                    return uVar15;
                  }
                  uVar12 = uStack_150 + 0x10 & 0xfffffff0;
                  iVar5 = FUN_0c689664(uVar12);
                  uStack_128 = uVar12 | 1;
                  uStack_124 = uVar11;
                  iStack_120 = iVar5;
                }
                func_0x0c4c7d80(iVar5,iVar7,uVar11 + 1);
              }
              else {
                uStack_128 = uStack_154;
                uStack_124 = uStack_150;
                iStack_120 = iStack_14c;
              }
              uStack_11c = 5;
              piStack_138 = (int *)0x0;
              piStack_138 = (int *)FUN_0c689664(0x1c);
              uVar11 = uStack_128;
              if (piStack_138 == (int *)0x0) {
                uVar11 = uStack_128 & 1;
                if (pcVar13 != (code *)&UNK_0c8b3f1d) goto LAB_0c7f660a;
              }
              else {
                *piStack_138 = 0x2cda7030;
                piStack_138[1] = iStack_130;
                piStack_138[2] = (int)puStack_12c;
                uStack_128 = 0;
                piStack_138[3] = uVar11;
                piStack_138[4] = uStack_124;
                piStack_138[5] = iStack_120;
                uStack_124 = 0;
                iStack_120 = 0;
                *(undefined1 *)(piStack_138 + 6) = 5;
                if (pcVar13 == (code *)&UNK_0c8b3f1d) {
                  (**(code **)(*piStack_138 + 0x14))(piStack_138);
                  goto LAB_0c7f65b6;
                }
                uVar11 = 0;
LAB_0c7f660a:
                (*pcVar13)(piVar6,aiStack_148);
                if (piStack_138 == aiStack_148) {
                  (**(code **)(aiStack_148[0] + 0x10))();
                }
                else if (piStack_138 != (int *)0x0) {
                  (**(code **)(*piStack_138 + 0x14))();
                }
              }
              if (uVar11 != 0) {
                FUN_0c688864(iStack_120,uStack_128 & 0xfffffffe);
              }
LAB_0c7f65b6:
              if ((int)(uStack_154 << 0x1f) < 0) {
                FUN_0c688864(iStack_14c,uStack_154 & 0xfffffffe);
              }
              return 0x100000001;
            }
            uVar12 = uStack_d0 + 0x10 & 0xfffffff0;
            iVar5 = FUN_0c689664(uVar12);
            uStack_a8 = uVar12 | 1;
            uStack_a4 = uVar11;
            iStack_a0 = iVar5;
          }
          func_0x0c4c7d80(iVar5,iVar7,uVar11 + 1);
        }
        else {
          uStack_a8 = uStack_d4;
          uStack_a4 = uStack_d0;
          iStack_a0 = iStack_cc;
        }
        uStack_9c = 4;
        piStack_b8 = (int *)0x0;
        piStack_b8 = (int *)FUN_0c689664(0x1c);
        uVar11 = uStack_a8;
        if (piStack_b8 == (int *)0x0) {
          uVar11 = uStack_a8 & 1;
          if (pcVar13 != (code *)&UNK_0c8b3f1d) goto LAB_0c7f63da;
        }
        else {
          *piStack_b8 = 0x2cda7030;
          piStack_b8[1] = iStack_b0;
          piStack_b8[2] = (int)puStack_ac;
          uStack_a8 = 0;
          piStack_b8[3] = uVar11;
          piStack_b8[4] = uStack_a4;
          piStack_b8[5] = iStack_a0;
          uStack_a4 = 0;
          iStack_a0 = 0;
          *(undefined1 *)(piStack_b8 + 6) = 4;
          if (pcVar13 == (code *)&UNK_0c8b3f1d) {
            (**(code **)(*piStack_b8 + 0x14))(piStack_b8);
            goto LAB_0c7f6386;
          }
          uVar11 = 0;
LAB_0c7f63da:
          (*pcVar13)(piVar6,aiStack_c8);
          if (piStack_b8 == aiStack_c8) {
            (**(code **)(aiStack_c8[0] + 0x10))();
          }
          else if (piStack_b8 != (int *)0x0) {
            (**(code **)(*piStack_b8 + 0x14))();
          }
        }
        if (uVar11 != 0) {
          FUN_0c688864(iStack_a0,uStack_a8 & 0xfffffffe);
        }
LAB_0c7f6386:
        if ((int)(uStack_d4 << 0x1f) < 0) {
          FUN_0c688864(iStack_cc,uStack_d4 & 0xfffffffe);
        }
        return 0x100000001;
      }
      uVar12 = uStack_5c + 0x10 & 0xfffffff0;
      iVar7 = FUN_0c689664(uVar12);
      uStack_4c = uVar12 | 1;
      uStack_48 = uVar11;
      iStack_44 = iVar7;
    }
    func_0x0c4c7d80(iVar7,iVar5,uVar11 + 1);
  }
  else {
    uStack_4c = uStack_60;
    uStack_48 = uStack_5c;
    iStack_44 = iStack_58;
  }
  piStack_30 = (int *)0x0;
  piStack_30 = (int *)FUN_0c689664(0x18);
  uVar11 = uStack_4c;
  if (piStack_30 == (int *)0x0) {
    uVar11 = uStack_4c & 1;
    if (pcVar13 != (code *)&UNK_0c8b3f1d) goto LAB_0c7f61b0;
  }
  else {
    *piStack_30 = 0x2cda700c;
    piStack_30[1] = iStack_54;
    piStack_30[2] = (int)puStack_50;
    uStack_4c = 0;
    piStack_30[3] = uVar11;
    piStack_30[4] = uStack_48;
    piStack_30[5] = iStack_44;
    uStack_48 = 0;
    iStack_44 = 0;
    if (pcVar13 == (code *)&UNK_0c8b3f1d) {
      (**(code **)(*piStack_30 + 0x14))(piStack_30);
      goto LAB_0c7f615c;
    }
    uVar11 = 0;
LAB_0c7f61b0:
    (*pcVar13)(piVar6,aiStack_40);
    if (piStack_30 == aiStack_40) {
      (**(code **)(aiStack_40[0] + 0x10))();
    }
    else if (piStack_30 != (int *)0x0) {
      (**(code **)(*piStack_30 + 0x14))();
    }
  }
  if (uVar11 != 0) {
    FUN_0c688864(iStack_44,uStack_4c & 0xfffffffe);
  }
LAB_0c7f615c:
  if ((int)(uStack_60 << 0x1f) < 0) {
    FUN_0c688864(iStack_58,uStack_60 & 0xfffffffe);
  }
  return 0x100000001;
}


