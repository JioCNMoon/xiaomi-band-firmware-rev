// FUN_0c7f6230 @ 0xc7f6230  (thumb)

undefined8 FUN_0c7f6230(undefined4 param_1)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  uint extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  int extraout_r1_05;
  uint extraout_r1_06;
  undefined4 extraout_r1_07;
  uint uVar10;
  uint uVar11;
  code *pcVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined4 auStack_12c [2];
  undefined4 uStack_124;
  int iStack_120;
  int *piStack_11c;
  int iStack_118;
  code *pcStack_114;
  int iStack_110;
  undefined4 uStack_10c;
  uint *puStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  int iStack_f8;
  int iStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  uint uStack_e4;
  uint uStack_e0;
  int iStack_dc;
  int aiStack_d8 [4];
  int *piStack_c8;
  int iStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  uint uStack_b4;
  int iStack_b0;
  undefined1 uStack_ac;
  undefined4 uStack_a4;
  int iStack_a0;
  int *piStack_9c;
  int iStack_98;
  code *pcStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  uint *puStack_88;
  undefined4 uStack_84;
  int iStack_80;
  undefined4 *puStack_7c;
  int iStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  uint uStack_64;
  uint uStack_60;
  int iStack_5c;
  int aiStack_58 [4];
  int *piStack_48;
  int iStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  int iStack_30;
  undefined1 uStack_2c;
  
  iStack_80 = uRam2013ceb4;
  uVar14 = execute_scene();
  iStack_74 = (int)uVar14;
  if (in_stack_00000000 < 1) {
    return 0x100000000;
  }
  iStack_80 = 0x2cca599c;
  uVar14 = FUN_0c7d6a38(param_1,(int)((ulonglong)uVar14 >> 0x20),*in_stack_00000004,
                        in_stack_00000004[1]);
  uVar13 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar6 = (undefined4)uVar14;
  iStack_80 = 0x2cca5970;
  uVar14 = FUN_0c7d6a38(param_1,uVar13,*in_stack_00000004,in_stack_00000004[1]);
  uVar9 = (undefined4)((ulonglong)uVar14 >> 0x20);
  iStack_80 = 0x2cc99780;
  uVar15 = FUN_0c7d6a38(param_1,uVar9,*in_stack_00000004,in_stack_00000004[1]);
  uStack_70 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uStack_6c = (undefined4)uVar15;
  uVar15 = FUN_0c689664(0xc);
  puVar2 = (undefined4 *)uVar15;
  iStack_80 = 0;
  uVar15 = page_white_destroy(param_1,(int)((ulonglong)uVar15 >> 0x20),uVar6,uVar13);
  *puVar2 = (int)uVar15;
  iStack_80 = 0;
  uVar15 = page_white_destroy(param_1,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,uVar9);
  puVar2[1] = (int)uVar15;
  uStack_64 = 0;
  uStack_60 = 0;
  iStack_5c = 0;
  iVar3 = FUN_0c7d6d04(param_1,(int)((ulonglong)uVar15 >> 0x20),uStack_6c,uStack_70);
  if (iVar3 != 0) {
    iStack_78 = iVar3;
    FUN_0c15d974(&uStack_64,iVar3);
    detail_refresh(param_1,iStack_78);
  }
  iVar3 = (uStack_64 & 0xff) << 0x1f;
  uVar11 = uStack_60;
  if (-1 < iVar3) {
    uVar11 = (uStack_64 & 0xff) >> 1;
  }
  if (uVar11 == 0) {
    FUN_0c15d974(&uStack_64,0x2cb57fb0);
    iVar3 = extraout_r1_01;
  }
  FUN_0c7d63f8(param_1,iVar3,uVar6,uVar13);
  FUN_0c7d63f8(param_1,extraout_r1,(int)uVar14,uVar9);
  FUN_0c7d63f8(param_1,extraout_r1_00,uStack_6c,uStack_70);
  piVar4 = (int *)FUN_0c851a40(param_1);
  iVar3 = iStack_5c;
  uVar11 = uStack_60;
  uVar10 = uStack_64 & 0xff;
  iStack_40 = iStack_74;
  pcVar12 = *(code **)(*piVar4 + 0x58);
  puStack_3c = puVar2;
  if ((int)(uVar10 << 0x1f) < 0) {
    if (uStack_60 < 0xb) {
      uStack_38 = CONCAT31(uStack_38._1_3_,(char)(uStack_60 << 1));
      iVar5 = (int)&uStack_38 + 1;
    }
    else {
      if (0xffffffef < uStack_60) {
        uVar13 = 0xc7f6445;
        heapcheck();
        iVar5 = iStack_80;
        iStack_a0 = piVar4[2];
        piStack_9c = piVar4 + 4;
        uStack_a4 = *(undefined4 *)(uVar10 + (int)piStack_9c);
        *(char *)piStack_9c = (char)*(undefined4 *)((int)piStack_9c + iStack_a0);
        uVar1 = *(undefined1 *)((int)piVar4 + 0x2e);
        iStack_98 = piVar4[3] + -0x1d;
        iStack_90 = iVar3;
        uStack_100 = uRam2013ceb4;
        pcStack_94 = pcVar12;
        uStack_8c = uVar6;
        puStack_88 = &uStack_64;
        uStack_84 = uVar13;
        uVar14 = execute_scene(uVar1,uRam2013ceb4,*piVar4,extraout_r1_02 >> 0x12);
        iStack_f4 = (int)uVar14;
        if (iVar5 < 1) {
          return 0x100000000;
        }
        uStack_100 = 0x2cca599c;
        uVar14 = FUN_0c7d6a38(uVar1,(int)((ulonglong)uVar14 >> 0x20),*puStack_7c,puStack_7c[1]);
        uVar13 = (undefined4)((ulonglong)uVar14 >> 0x20);
        uVar6 = (undefined4)uVar14;
        uStack_100 = 0x2cca5970;
        uVar14 = FUN_0c7d6a38(uVar1,uVar13,*puStack_7c,puStack_7c[1]);
        uVar9 = (undefined4)((ulonglong)uVar14 >> 0x20);
        uStack_100 = 0x2cc99780;
        uVar15 = FUN_0c7d6a38(uVar1,uVar9,*puStack_7c,puStack_7c[1]);
        uStack_f0 = (undefined4)((ulonglong)uVar15 >> 0x20);
        uStack_ec = (undefined4)uVar15;
        uVar15 = FUN_0c689664(0xc);
        puVar2 = (undefined4 *)uVar15;
        uStack_100 = 0;
        uVar15 = page_white_destroy(uVar1,(int)((ulonglong)uVar15 >> 0x20),uVar6,uVar13);
        *puVar2 = (int)uVar15;
        uStack_100 = 0;
        uVar15 = page_white_destroy(uVar1,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,uVar9);
        puVar2[1] = (int)uVar15;
        uStack_e4 = 0;
        uStack_e0 = 0;
        iStack_dc = 0;
        iVar3 = FUN_0c7d6d04(uVar1,(int)((ulonglong)uVar15 >> 0x20),uStack_ec,uStack_f0);
        if (iVar3 != 0) {
          iStack_f8 = iVar3;
          FUN_0c15d974(&uStack_e4,iVar3);
          detail_refresh(uVar1,iStack_f8);
        }
        iVar3 = (uStack_e4 & 0xff) << 0x1f;
        uVar11 = uStack_e0;
        if (-1 < iVar3) {
          uVar11 = (uStack_e4 & 0xff) >> 1;
        }
        if (uVar11 == 0) {
          FUN_0c15d974(&uStack_e4,0x2cb57fb0);
          iVar3 = extraout_r1_05;
        }
        FUN_0c7d63f8(uVar1,iVar3,uVar6,uVar13);
        FUN_0c7d63f8(uVar1,extraout_r1_03,(int)uVar14,uVar9);
        FUN_0c7d63f8(uVar1,extraout_r1_04,uStack_ec,uStack_f0);
        piVar4 = (int *)FUN_0c851a40(uVar1);
        iVar3 = iStack_dc;
        uVar11 = uStack_e0;
        uVar10 = uStack_e4 & 0xff;
        iStack_c0 = iStack_f4;
        pcVar12 = *(code **)(*piVar4 + 0x58);
        puStack_bc = puVar2;
        if ((int)(uVar10 << 0x1f) < 0) {
          if (uStack_e0 < 0xb) {
            uStack_b8 = CONCAT31(uStack_b8._1_3_,(char)(uStack_e0 << 1));
            iVar5 = (int)&uStack_b8 + 1;
          }
          else {
            if (0xffffffef < uStack_e0) {
              uVar13 = 0xc7f6675;
              heapcheck();
              iStack_120 = piVar4[2];
              piStack_11c = piVar4 + 4;
              uStack_124 = *(undefined4 *)(uVar10 + (int)piStack_11c);
              *(char *)piStack_11c = (char)*(undefined4 *)((int)piStack_11c + iStack_120);
              uVar1 = *(undefined1 *)((int)piVar4 + 0x2e);
              iStack_118 = piVar4[3] + -0x1d;
              iStack_110 = iVar3;
              pcStack_114 = pcVar12;
              uStack_10c = uVar6;
              puStack_108 = &uStack_e4;
              uStack_104 = uVar13;
              iVar3 = execute_scene(uVar1,uRam2013ceb4,*piVar4,extraout_r1_06 >> 0x12,uRam2013ceb4);
              piVar4 = *(int **)(iVar3 + 0x28);
              if ((piVar4 == (int *)0x0) ||
                 (iVar3 = (**(code **)(*piVar4 + 0x6c))(piVar4,0x9d,auStack_12c), iVar3 != 0)) {
                uVar14 = 0x200000000;
              }
              else {
                uVar6 = func_0x0c4c85b0(auStack_12c[0]);
                uVar14 = connect_newphone_on_destroy(uVar1,auStack_12c[0],uVar6,0x2cb3d3f4);
                uVar13 = (undefined4)((ulonglong)uVar14 >> 0x20);
                uVar6 = (undefined4)uVar14;
                uVar15 = FUN_0c7d6290();
                if ((int)uVar15 != 0) {
                  goto_sport_waiting_page(uVar1);
                  return 0x600000000;
                }
                uVar15 = FUN_0c7d7130(uVar1,(int)((ulonglong)uVar15 >> 0x20),uVar6,uVar13,0x2cb4dfe4
                                     );
                if ((int)uVar15 != 0) {
                  uVar15 = FUN_0c7d6a38(uVar1,(int)((ulonglong)uVar15 >> 0x20),uVar6,uVar13,
                                        0x2cb4dfe4);
                  uVar9 = (undefined4)((ulonglong)uVar15 >> 0x20);
                  uVar16 = FUN_0c7d62d8();
                  if ((int)uVar16 == 0) {
                    FUN_0c85475c(2,0x2cc997a4,0x2cc9978c,0x7c,0x2cb4dfe4);
                  }
                  else {
                    uVar7 = FUN_0c7d6d04(uVar1,(int)((ulonglong)uVar16 >> 0x20),(int)uVar15,uVar9);
                    uVar8 = func_0x0c4c85b0();
                    connect_newphone_on_destroy(uVar1,uVar7,uVar8,0x2cb3d3f4);
                    uVar16 = FUN_0c7d6290();
                    if ((int)uVar16 == 0) {
                      adjust_temp_by_spec(uVar1,(int)((ulonglong)uVar16 >> 0x20),uVar6,uVar13,
                                          0x2cb4dfe4);
                      detail_refresh(uVar1,uVar7);
                      FUN_0c7d63f8(uVar1,extraout_r1_07,(int)uVar15,uVar9);
                    }
                    else {
                      goto_sport_waiting_page(uVar1);
                      FUN_0c85475c(3,0x2cc997d4,0x2cc9978c,0x84);
                    }
                  }
                }
              }
              return uVar14;
            }
            uVar10 = uStack_e0 + 0x10 & 0xfffffff0;
            iVar5 = FUN_0c689664(uVar10);
            uStack_b8 = uVar10 | 1;
            uStack_b4 = uVar11;
            iStack_b0 = iVar5;
          }
          func_0x0c4c7d80(iVar5,iVar3,uVar11 + 1);
        }
        else {
          uStack_b8 = uStack_e4;
          uStack_b4 = uStack_e0;
          iStack_b0 = iStack_dc;
        }
        uStack_ac = 5;
        piStack_c8 = (int *)0x0;
        piStack_c8 = (int *)FUN_0c689664(0x1c);
        uVar11 = uStack_b8;
        if (piStack_c8 == (int *)0x0) {
          uVar11 = uStack_b8 & 1;
          if (pcVar12 != (code *)&UNK_0c8b3f1d) goto LAB_0c7f660a;
        }
        else {
          *piStack_c8 = 0x2cda7030;
          piStack_c8[1] = iStack_c0;
          piStack_c8[2] = (int)puStack_bc;
          uStack_b8 = 0;
          piStack_c8[3] = uVar11;
          piStack_c8[4] = uStack_b4;
          piStack_c8[5] = iStack_b0;
          uStack_b4 = 0;
          iStack_b0 = 0;
          *(undefined1 *)(piStack_c8 + 6) = 5;
          if (pcVar12 == (code *)&UNK_0c8b3f1d) {
            (**(code **)(*piStack_c8 + 0x14))(piStack_c8);
            goto LAB_0c7f65b6;
          }
          uVar11 = 0;
LAB_0c7f660a:
          (*pcVar12)(piVar4,aiStack_d8);
          if (piStack_c8 == aiStack_d8) {
            (**(code **)(aiStack_d8[0] + 0x10))();
          }
          else if (piStack_c8 != (int *)0x0) {
            (**(code **)(*piStack_c8 + 0x14))();
          }
        }
        if (uVar11 != 0) {
          FUN_0c688864(iStack_b0,uStack_b8 & 0xfffffffe);
        }
LAB_0c7f65b6:
        if ((int)(uStack_e4 << 0x1f) < 0) {
          FUN_0c688864(iStack_dc,uStack_e4 & 0xfffffffe);
        }
        return 0x100000001;
      }
      uVar10 = uStack_60 + 0x10 & 0xfffffff0;
      iVar5 = FUN_0c689664(uVar10);
      uStack_38 = uVar10 | 1;
      uStack_34 = uVar11;
      iStack_30 = iVar5;
    }
    func_0x0c4c7d80(iVar5,iVar3,uVar11 + 1);
  }
  else {
    uStack_38 = uStack_64;
    uStack_34 = uStack_60;
    iStack_30 = iStack_5c;
  }
  uStack_2c = 4;
  piStack_48 = (int *)0x0;
  piStack_48 = (int *)FUN_0c689664(0x1c);
  uVar11 = uStack_38;
  if (piStack_48 == (int *)0x0) {
    uVar11 = uStack_38 & 1;
    if (pcVar12 != (code *)&UNK_0c8b3f1d) goto LAB_0c7f63da;
  }
  else {
    *piStack_48 = 0x2cda7030;
    piStack_48[1] = iStack_40;
    piStack_48[2] = (int)puStack_3c;
    uStack_38 = 0;
    piStack_48[3] = uVar11;
    piStack_48[4] = uStack_34;
    piStack_48[5] = iStack_30;
    uStack_34 = 0;
    iStack_30 = 0;
    *(undefined1 *)(piStack_48 + 6) = 4;
    if (pcVar12 == (code *)&UNK_0c8b3f1d) {
      (**(code **)(*piStack_48 + 0x14))(piStack_48);
      goto LAB_0c7f6386;
    }
    uVar11 = 0;
LAB_0c7f63da:
    (*pcVar12)(piVar4,aiStack_58);
    if (piStack_48 == aiStack_58) {
      (**(code **)(aiStack_58[0] + 0x10))();
    }
    else if (piStack_48 != (int *)0x0) {
      (**(code **)(*piStack_48 + 0x14))();
    }
  }
  if (uVar11 != 0) {
    FUN_0c688864(iStack_30,uStack_38 & 0xfffffffe);
  }
LAB_0c7f6386:
  if ((int)(uStack_64 << 0x1f) < 0) {
    FUN_0c688864(iStack_5c,uStack_64 & 0xfffffffe);
  }
  return 0x100000001;
}


