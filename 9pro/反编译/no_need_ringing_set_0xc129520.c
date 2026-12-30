// no_need_ringing_set @ 0xc129520  (thumb)

int no_need_ringing_set(int param_1,undefined4 *param_2,int *param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 extraout_r1;
  int iVar11;
  int iVar12;
  int extraout_r1_00;
  int extraout_r1_01;
  undefined4 extraout_r1_02;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint uVar16;
  code *pcVar17;
  uint uVar18;
  uint uVar19;
  int *piVar20;
  undefined4 uVar21;
  uint uVar22;
  int iVar23;
  bool bVar24;
  longlong lVar25;
  longlong lVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  int iStack_9c;
  int *piStack_98;
  uint uStack_94;
  uint uStack_8c;
  int *piStack_88;
  uint uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  byte bStack_62;
  char cStack_61;
  char cStack_60;
  char cStack_5f;
  char cStack_5e;
  char cStack_5d;
  int iStack_5c;
  int *piStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  int iStack_4c;
  int iStack_48;
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  
  cStack_5f = '\0';
  cStack_60 = '\0';
  cStack_61 = '\0';
  bStack_62 = 0;
  if ((param_3 == (int *)0x0) || (*param_3 != -0x3f212453)) {
    iVar4 = 2;
  }
  else {
    if (*(char *)(param_1 + 0xe8) != '\0') {
      bStack_62 = 0x2a;
      FUN_0c125a24(param_3,0x2a,0);
      FUN_0c123590(param_3,0xf);
    }
    do {
      cVar1 = *(char *)(param_1 + 0xe5);
      cStack_5d = '\0';
      *(undefined1 *)(param_1 + 0xe5) = 0;
      if (cVar1 != '\0') {
        FUN_0c1259e2(param_1);
      }
      if (*(byte *)(param_3 + 10) - 3 < 0xc) {
        if (param_3[3] == 0) {
          return 4;
        }
LAB_0c1295d4:
        iVar4 = FUN_0c125d0c(param_3,param_2,&cStack_5d,&bStack_62,0);
        if (iVar4 == 0) goto LAB_0c1295a0;
        goto code_r0x0c1295ec;
      }
      if ((param_3[3] != 0) && (*(byte *)(param_3 + 10) - 2 < 0xd)) goto LAB_0c1295d4;
LAB_0c1295a0:
      switch((char)param_3[10]) {
      case '\0':
        iVar4 = FUN_0c12645c(param_3);
        bStack_62 = (byte)iVar4;
        if (iVar4 != 0) break;
        FUN_0c123590(param_3,2);
        run_next_cb(&uStack_78,param_3,1);
        *param_2 = uStack_78;
        param_2[1] = uStack_74;
        param_2[2] = uStack_70;
        param_2[3] = uStack_6c;
        goto code_r0x0c1296ac;
      case '\x01':
      case '\x0f':
        break;
      case '\x02':
        if (param_3[0x20d] == 0) {
          iVar4 = (*pcRam200a19d0)(param_3[0x123] + 1);
          param_3[0x20d] = iVar4;
          if (iVar4 == 0) {
            bStack_62 = 0x1b;
            break;
          }
        }
        bStack_62 = 0;
        run_next_cb(&uStack_78,param_3,2);
        *param_2 = uStack_78;
        param_2[1] = uStack_74;
        param_2[2] = uStack_70;
        param_2[3] = uStack_6c;
        uVar10 = uStack_74;
        if (param_3[0x75] != 0) {
          FUN_0c125168(param_3,uStack_74,param_3[0x75],0,10);
          uVar10 = extraout_r1;
        }
        if (param_3[0x76] != 0) {
          FUN_0c125168(param_3,uVar10,param_3[0x76],0,2);
        }
        alarm_msgbox_prompt(param_3);
        func_0x0c4349c0(param_3 + 0x1e,0,0xb8);
        param_3[0x20] = -1;
        param_3[0x21] = -1;
        param_3[0x1e] = -1;
        param_3[0x1f] = -1;
        iVar4 = param_3[0x1b];
        if (iVar4 == 0) {
          uVar19 = 0;
          uStack_8c = 0;
        }
        else {
          uStack_8c = *(uint *)(iVar4 + 0xb4);
          uVar19 = *(uint *)(iVar4 + 0xb8);
        }
        if (param_3[0x300] == 0) {
          uVar5 = 3;
code_r0x0c12b3b0:
          uStack_7c = 0;
        }
        else {
          iVar4 = alarm_itlg_need_ring(param_3);
          if (iVar4 == 0) {
            uVar5 = 0x1b;
            goto code_r0x0c12b3b0;
          }
          uVar5 = FUN_0c13794c(param_3,iVar4);
          piStack_88 = (int *)iVar4;
          if (uVar5 != 0) goto code_r0x0c129c0c;
          if (param_3[0x177] != 0) {
            iVar8 = (*pcRam200a1a04)();
            *(int *)(iVar4 + 0xf8) = iVar8;
            if (iVar8 != 0) goto code_r0x0c12976c;
            goto code_r0x0c1298a6;
          }
code_r0x0c12976c:
          if (param_3[0x171] != 0) {
            iVar8 = (*pcRam200a1a04)();
            *(int *)(iVar4 + 0xfc) = iVar8;
            if (iVar8 == 0) goto code_r0x0c1298a6;
          }
          if (param_3[0x172] != 0) {
            iVar8 = (*pcRam200a1a04)();
            *(int *)(iVar4 + 0x2b4) = iVar8;
            if (iVar8 == 0) goto code_r0x0c1298a6;
            *(byte *)(iVar4 + 0x20b) =
                 *(byte *)(iVar4 + 0x20b) & 0xfe |
                 (byte)(((uint)*(byte *)((int)param_3 + 0x66f) << 0x1e) >> 0x1f);
          }
          uVar5 = FUN_0c13a790(param_3,iVar4);
          if (uVar5 == 0) {
            if ((*(int *)(*(int *)(iVar4 + 0x234) + 0x4c) << 0x1f < 0) &&
               ((int)((uint)*(byte *)(iVar4 + 0x208) << 0x1f) < 0)) {
              *(byte *)(iVar4 + 0x208) = *(byte *)(iVar4 + 0x208) | 8;
            }
            if ((*(ushort *)(param_3 + 0x53) != 0) &&
               ((int)((uint)*(byte *)(param_3 + 0x323) << 0x1b) < 0)) {
              *(uint *)(iVar4 + 0x2d0) = (uint)*(ushort *)(param_3 + 0x53);
              FUN_0c13665c(&uStack_40,0x10,0x2c7af0ac);
              iVar8 = FUN_0c13752c(param_3[0x2f6],6,&uStack_40,0);
              if (iVar8 != 0) goto code_r0x0c1298a6;
            }
            piVar20 = (int *)(iVar4 + 0xec);
            if (((char)param_3[0x12d] == '\x02') && (param_3[799] != 0)) {
              (*pcRam200a19cc)(*(undefined4 *)(iVar4 + 0xec));
              pcVar17 = pcRam200a19cc;
              *(undefined4 *)(iVar4 + 0xec) = 0;
              (*pcVar17)(*(undefined4 *)(iVar4 + 0xf0));
              *(undefined4 *)(iVar4 + 0xf0) = 0;
              (*pcRam200a19cc)(param_3[799]);
              param_3[799] = 0;
            }
            if (param_3[0x15d] != 0) {
              (*pcRam200a19cc)(*(undefined4 *)(iVar4 + 0xf4));
              iVar8 = (*pcRam200a1a04)(param_3[0x15d]);
              *(int *)(iVar4 + 0xf4) = iVar8;
              if (iVar8 == 0) goto code_r0x0c1298a6;
            }
            *(byte *)(iVar4 + 0x20a) = *(byte *)(iVar4 + 0x20a) & 0xfb;
            if (((char)param_3[0x12d] == '\0') || (param_3[0x15b] != 0)) {
code_r0x0c12983c:
              if ((*piVar20 != 0) && (uVar5 = FUN_0c1333ac(param_3 + 799), uVar5 != 0))
              goto code_r0x0c1299dc;
              if (param_3[799] == 0) {
code_r0x0c12984e:
                if ((*(int *)(iVar4 + 0xf0) != 0) &&
                   (uVar5 = FUN_0c1333ac(param_3 + 800), uVar5 != 0)) goto code_r0x0c1299dc;
                if (param_3[800] != 0) {
                  iVar8 = FUN_0c13752c(param_3[0x2f6],3,param_3[800],0x80);
                  if (iVar8 != 0) goto code_r0x0c129a02;
                  if (*(int *)(iVar4 + 0xf0) == 0) {
                    iVar8 = (*pcRam200a1a04)(param_3[800]);
                    *(int *)(iVar4 + 0xf0) = iVar8;
                    if (iVar8 == 0) goto code_r0x0c1298a6;
                  }
                }
              }
              else {
                iVar8 = FUN_0c13752c(param_3[0x2f6],2,param_3[799],0x80);
                if (iVar8 == 0) {
                  if (*piVar20 == 0) {
                    iVar8 = (*pcRam200a1a04)(param_3[799]);
                    *piVar20 = iVar8;
                    if (iVar8 == 0) goto code_r0x0c1298a6;
                  }
                  goto code_r0x0c12984e;
                }
code_r0x0c129a02:
                uVar5 = alarms_timeout_cb();
                if (uVar5 != 0) goto code_r0x0c1299dc;
              }
              if ((*(int *)(*(int *)(iVar4 + 0x230) + 0x4c) << 0x1a < 0) && (param_3[799] == 0)) {
                uVar21 = 0x2c654eb8;
                uVar10 = 0x2c654ec8;
              }
              else {
                uVar21 = 0x2c62996e;
                uVar10 = 0x2c62996e;
              }
              if (*(int *)(iVar4 + 0xec) == 0) {
                iVar8 = (*pcRam200a1a04)(uVar10);
                *(int *)(iVar4 + 0xec) = iVar8;
                if (iVar8 == 0) goto code_r0x0c1298a6;
              }
              if (*(int *)(iVar4 + 0xf0) == 0) {
                iVar8 = (*pcRam200a1a04)(uVar21);
                *(int *)(iVar4 + 0xf0) = iVar8;
                if (iVar8 == 0) goto code_r0x0c1298a6;
              }
              uVar5 = FUN_0c1380e4(param_3,iVar4,param_3[0xed]);
              if ((uVar5 != 0) ||
                 (uVar6 = get_same_item_head(param_3,iVar4 + 0x54), uVar5 = uVar6, uVar6 != 0))
              goto code_r0x0c129c0c;
              if (((((int)((uint)*(byte *)(iVar4 + 0x209) << 0x1e) < 0) &&
                   (uVar5 = get_same_item_head(param_3,iVar4 + 0x6c), uVar5 != 0)) ||
                  (((int)((uint)*(byte *)(iVar4 + 0x208) << 0x1f) < 0 &&
                   (uVar5 = get_same_item_head(param_3,iVar4 + 0x9c), uVar5 != 0)))) ||
                 (((int)((uint)*(byte *)(iVar4 + 0x208) << 0x1e) < 0 &&
                  (uVar5 = get_same_item_head(param_3,iVar4 + 0x7c), uVar5 != 0))))
              goto code_r0x0c1299dc;
              bVar2 = *(byte *)(iVar4 + 0x209);
              if (((int)((uint)bVar2 << 0x1e) < 0) &&
                 (iVar8 = free_incoming_data(*(undefined4 *)(iVar4 + 0x74),
                                             *(undefined4 *)(iVar4 + 0x5c)), iVar8 != 0)) {
                *(byte *)(iVar4 + 0x209) = bVar2 & 0xfd;
              }
              if (((int)((uint)*(byte *)(iVar4 + 0x209) << 0x1d) < 0) &&
                 (*(int *)(iVar4 + 0x2d4) == *(int *)(iVar4 + 0x2d0))) {
                *(byte *)(iVar4 + 0x209) = *(byte *)(iVar4 + 0x209) & 0xfb;
              }
              if (((*(byte *)(iVar4 + 0x209) & 6) != 0) &&
                 ((int)((uint)*(byte *)(iVar4 + 0x208) << 0x1f) < 0)) {
                *(byte *)(iVar4 + 0x208) = *(byte *)(iVar4 + 0x208) | 8;
              }
              iVar8 = *(int *)(iVar4 + 0x230);
              if (*(code **)(iVar8 + 4) != (code *)0x0) {
                uVar5 = (**(code **)(iVar8 + 4))(param_3,iVar4);
                if (uVar5 != 0) goto code_r0x0c129c0c;
                iVar8 = *(int *)(iVar4 + 0x230);
              }
              bVar24 = *(int *)(iVar4 + 0x2cc) < 0;
              if (bVar24) {
                iVar8 = *(int *)(iVar8 + 0x40);
              }
              if (bVar24) {
                *(int *)(iVar4 + 0x2cc) = iVar8;
              }
              *(undefined **)(iVar4 + 0x148) = &UNK_0c1af695;
              *(undefined **)(iVar4 + 0x14c) = &UNK_0c1af695;
              *(undefined **)(iVar4 + 0x150) = &UNK_0c1af5f5;
              *(undefined **)(iVar4 + 0x154) = &UNK_0c1af5f5;
              *(byte *)(iVar4 + 0x20a) =
                   *(byte *)(iVar4 + 0x20a) & 0xdf |
                   (byte)((((uint)*(byte *)((int)param_3 + 0x66e) << 0x1e) >> 0x1f) << 5);
              if (*(int *)(*(int *)(iVar4 + 0x230) + 0x4c) << 0x1b < 0) {
                FUN_0c12447c(param_3,iVar4,0,0xffffffff);
                uVar5 = (**(code **)(*(int *)(iVar4 + 0x230) + 0x14))(param_3,&uStack_40);
                if (uVar5 == 0) {
                  *(undefined1 *)(iVar4 + 0x204) = 1;
                  logo_label1(param_3,iVar4);
                  uVar5 = media_share_icon_state(param_3);
                  if (uVar5 == 0) {
                    uVar5 = pressure_btn(param_3);
                    if (uVar5 == 0) {
                      FUN_0c4518a0(param_3,0xffffffff,0);
                      goto code_r0x0c129c48;
                    }
                    (**(code **)(*(int *)(iVar4 + 0x230) + 0xc))(param_3,uVar5,0);
                  }
                }
                else {
code_r0x0c129c48:
                  FUN_0c47578c(param_3,iVar4);
                  if (uVar5 == 0) {
                    uStack_7c = 0;
                    goto code_r0x0c12a70c;
                  }
                }
code_r0x0c129c0c:
                piStack_88 = (int *)iVar4;
                if (uVar5 == 0x59) goto code_r0x0c12a6a2;
                goto code_r0x0c129994;
              }
              param_3[0xf3] = param_3[0x14b];
              param_3[0xf4] = param_3[0x14d];
              param_3[0xf5] = param_3[0x158];
              param_3[0xfd] = param_3[0x184];
              param_3[0xf7] = param_3[0x151];
              param_3[0xf8] = param_3[0x153];
              param_3[0xf9] = param_3[0x14f];
              param_3[0xfb] = param_3[0x180];
              param_3[0xfc] = param_3[0x186];
              param_3[0xfe] = param_3[0x17c];
              param_3[0x10b] = param_3[0x14c];
              param_3[0x10c] = param_3[0x14e];
              param_3[0x10f] = param_3[0x152];
              param_3[0x110] = param_3[0x154];
              param_3[0x111] = param_3[0x150];
              param_3[0x113] = param_3[0x181];
              param_3[0x114] = param_3[0x187];
              param_3[0x10d] = param_3[0x159];
              param_3[0x115] = param_3[0x185];
              param_3[0x112] = param_3[0x157];
              param_3[0x11b] = param_3[0x134];
              param_3[0x11c] = param_3[0x13f];
              param_3[0x11e] = param_3[0x143];
              param_3[0x11f] = param_3[0x141];
              param_3[0x10e] = param_3[0x132];
              param_3[0x11d] = param_3[0x183];
              param_3[0xfa] = param_3[0x156];
              param_3[0x103] = param_3[0x133];
              param_3[0x104] = param_3[0x13e];
              param_3[0x106] = param_3[0x142];
              param_3[0x107] = param_3[0x140];
              param_3[0xf6] = param_3[0x131];
              param_3[0x105] = param_3[0x182];
              iVar7 = iVar4 + 0x18c;
              iVar8 = FUN_0c13d088(param_3 + 0xf1,iVar7);
              if (iVar8 == 0) {
code_r0x0c1298a6:
                uVar5 = 0x1b;
                piStack_88 = (int *)iVar4;
                goto code_r0x0c129994;
              }
              uStack_7c = FUN_0c13d088(param_3 + 0x109,iVar4 + 0x1c8);
              if (uStack_7c == 0) goto code_r0x0c1298a6;
              FUN_0c1309d0(&uStack_40);
              if (param_3[0x1d] != 0) {
                FUN_0c45c87c(param_3,5);
              }
              iVar8 = param_3[0x202];
              uVar5 = uStack_40 - *(uint *)(iVar8 + 0x20);
              iVar11 = (iStack_3c - *(int *)(iVar8 + 0x24)) -
                       (uint)(uStack_40 < *(uint *)(iVar8 + 0x20));
              if ((int)((0x20c49b - iVar11) - (uint)(0xa5e353f6 < uVar5)) < 0 ==
                  (SBORROW4(0x20c49b,iVar11) !=
                  SBORROW4(0x20c49b - iVar11,(uint)(0xa5e353f6 < uVar5)))) {
                if ((int)((iVar11 + 0x20c49c) - (uint)(uVar5 < 0x5a1cac0a)) < 0 ==
                    (SBORROW4(iVar11,-0x20c49c) !=
                    SBORROW4(iVar11 + 0x20c49c,(uint)(uVar5 < 0x5a1cac0a)))) {
                  uVar13 = (iStack_38 - *(int *)(iVar8 + 0x28)) / 1000;
                  uVar14 = (uint)((ulonglong)uVar5 * 1000);
                  uVar22 = uVar13 + uVar14;
                  iVar8 = iVar11 * 1000 + (int)((ulonglong)uVar5 * 1000 >> 0x20) +
                          ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar14);
                }
                else {
                  uVar22 = 0;
                  iVar8 = -0x80000000;
                }
              }
              else {
                uVar22 = 0xffffffff;
                iVar8 = 0x7fffffff;
              }
              if (param_3[0x1d] != 0) {
                page_clicked_cb(param_3,5);
              }
              if ((int)(uint)(uVar22 < 1000) <= iVar8) {
                uStack_54 = 0;
                piStack_58 = param_3;
                while (iVar8 = render_devices_view_sync
                                         (param_3,param_3[0x202],&piStack_58,&UNK_0c1b4a19),
                      iVar8 != 0) {
                  alarm_list_data_refresh(param_3,uStack_54,1);
                  insert_item_to_list(param_3,uStack_54,1);
                }
                if (param_3[0x1d] != 0) {
                  FUN_0c45c87c(param_3,5);
                }
                iVar8 = param_3[0x202];
                *(uint *)(iVar8 + 0x20) = uStack_40;
                *(int *)(iVar8 + 0x24) = iStack_3c;
                *(int *)(iVar8 + 0x28) = iStack_38;
                *(undefined4 *)(iVar8 + 0x2c) = uStack_34;
                if (param_3[0x1d] != 0) {
                  page_clicked_cb(param_3,5);
                }
              }
              if ((((int)((uint)*(byte *)((int)param_3 + 0x66d) << 0x1f) < 0) &&
                  (-1 < (int)((uint)*(byte *)(param_3 + 0x323) << 0x1e))) ||
                 (*(char *)((int)param_3 + 0x669) != '\0')) {
code_r0x0c12a61a:
                uVar5 = 0;
code_r0x0c12a3c4:
                if ((*(int *)(*(int *)(iVar4 + 0x230) + 0x4c) << 0x17 < 0) &&
                   ((int)((uint)*(byte *)((int)param_3 + 0x66e) << 0x1d) < 0)) {
                  *(byte *)(iVar4 + 0x20a) = *(byte *)(iVar4 + 0x20a) | 0x40;
                }
                if (uVar5 == 0) {
                  iVar8 = alarm_data_module_remove_item(param_3,iVar4,param_3[0x202]);
                  if (((uStack_8c == 0) || (iVar8 == 0)) || (*(uint *)(iVar8 + 4) < uStack_8c)) {
                    if (param_3[0x1d] != 0) {
                      page_clicked_cb(param_3,5);
                    }
                  }
                  else {
                    FUN_0c1309d0(&uStack_40);
                    uVar5 = 0xffffffff;
                    iVar11 = -1;
                    iVar7 = 0;
                    for (piStack_88 = *(int **)(iVar8 + 8); piStack_88 != (int *)0x0;
                        piStack_88 = (int *)piStack_88[2]) {
                      iVar12 = *piStack_88;
                      if (*(int *)(iVar12 + 0x25c) == 0) {
                        uVar22 = uStack_40 - *(uint *)(iVar12 + 0x120);
                        iVar23 = (iStack_3c - *(int *)(iVar12 + 0x124)) -
                                 (uint)(uStack_40 < *(uint *)(iVar12 + 0x120));
                        if ((int)((0x20c49b - iVar23) - (uint)(0xa5e353f6 < uVar22)) < 0 ==
                            (SBORROW4(0x20c49b,iVar23) !=
                            SBORROW4(0x20c49b - iVar23,(uint)(0xa5e353f6 < uVar22)))) {
                          if ((int)((iVar23 + 0x20c49c) - (uint)(uVar22 < 0x5a1cac0a)) < 0 !=
                              (SBORROW4(iVar23,-0x20c49c) !=
                              SBORROW4(iVar23 + 0x20c49c,(uint)(uVar22 < 0x5a1cac0a))))
                          goto code_r0x0c12a678;
                          uVar14 = (iStack_38 - *(int *)(iVar12 + 0x128)) / 1000;
                          uVar16 = (uint)((ulonglong)uVar22 * 1000);
                          uVar13 = uVar14 + uVar16;
                          iVar23 = iVar23 * 1000 + (int)((ulonglong)uVar22 * 1000 >> 0x20) +
                                   ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,uVar16);
                        }
                        else {
                          uVar13 = 0xffffffff;
                          iVar23 = 0x7fffffff;
                        }
                        if ((int)((iVar11 - iVar23) - (uint)(uVar5 < uVar13)) < 0 !=
                            (SBORROW4(iVar11,iVar23) !=
                            SBORROW4(iVar11 - iVar23,(uint)(uVar5 < uVar13)))) {
                          iVar7 = iVar12;
                          iVar11 = iVar23;
                          uVar5 = uVar13;
                        }
                      }
code_r0x0c12a678:
                    }
                    if (iVar7 != 0) {
                      FUN_0c47575e(iVar8,iVar7);
                      *(int *)(param_3[0x202] + 0x18) = *(int *)(param_3[0x202] + 0x18) + -1;
                    }
                    if (param_3[0x1d] != 0) {
                      page_clicked_cb(param_3,5);
                    }
                    if (iVar7 == 0) {
                      FUN_0c12d600(param_3,0x2c6550d9,uStack_8c);
                      goto code_r0x0c12a694;
                    }
                    insert_item_to_list(param_3,iVar7,0);
                  }
                  if ((uVar19 != 0) && (uVar5 = FUN_0c134740(param_3), uVar19 <= uVar5)) {
                    iVar8 = share_device_current_id_index_get(param_3);
                    if (iVar8 == 0) {
                      FUN_0c12d600(param_3,0x2c655102);
                      goto code_r0x0c12a694;
                    }
                    insert_item_to_list(param_3,iVar8,0);
                  }
                  logo_label1(param_3,iVar4);
                  uVar5 = media_share_icon_state(param_3);
                  if (uVar5 != 0) goto code_r0x0c129c0c;
                  if (((param_3[0x23e] & 0x28U) != 0) &&
                     ((int)((uint)*(byte *)(param_3 + 0x240) << 0x1f) < 0)) {
                    FUN_0c12d600(param_3,0x2c65513e);
                    param_3[0x23e] = 0;
                    *(byte *)(param_3 + 0x240) = *(byte *)(param_3 + 0x240) & 0xfe;
                  }
                  piStack_88 = (int *)iVar4;
                  if (((param_3[0x242] & 0x28U) != 0) &&
                     ((int)((uint)*(byte *)(param_3 + 0x244) << 0x1f) < 0)) {
                    FUN_0c12d600(param_3,0x2c65516a);
                    param_3[0x242] = 0;
                    *(byte *)(param_3 + 0x244) = *(byte *)(param_3 + 0x244) & 0xfe;
                  }
                  goto code_r0x0c12a530;
                }
code_r0x0c12a694:
                FUN_0c12d600(param_3,0x2c655124);
                miwear_pb_msg_get_installed_list(iVar4);
code_r0x0c12a6a2:
                uStack_7c = 0;
                uVar5 = 0x59;
                goto code_r0x0c12a71c;
              }
              uVar5 = *(uint *)(*(int *)(iVar4 + 0x230) + 0x44) & 3;
              if (uVar5 == 0) {
                uVar22 = 0;
              }
              else {
                uVar22 = 0;
                if ((((~*(ushort *)(iVar4 + 0x208) & 0x4040) != 0) &&
                    (uVar22 = param_3[0x1b], uVar22 != 0)) &&
                   (uVar22 = (uint)*(byte *)(uVar22 + 0xe4), uVar22 != 0)) {
                  uVar22 = (uint)(2 < *(byte *)(param_3 + 0x2eb)) << 1;
                }
              }
              uVar13 = param_3[0x23d] & 0x28U;
              if (((param_3[0x23d] & 0x28U) != 0) && (uVar13 = uVar5, uVar5 != 0)) {
                uVar13 = 1;
              }
              uStack_94 = *(byte *)(iVar4 + 0x208) & 4;
              if ((((*(byte *)(iVar4 + 0x208) & 4) != 0) &&
                  (uStack_94 = param_3[0x241] & 0x28U, (param_3[0x241] & 0x28U) != 0)) &&
                 (uStack_94 = uVar5, uVar5 != 0)) {
                uStack_94 = 1;
              }
              piVar20 = (int *)alarm_data_module_remove_item(param_3,iVar4,param_3[0x202]);
              if (piVar20 == (int *)0x0) {
                uVar5 = 0;
code_r0x0c12a39e:
                if (param_3[0x1d] != 0) {
                  page_clicked_cb(param_3,5);
                }
                if ((uVar5 == 0) || (-1 < (int)((uint)*(byte *)((int)param_3 + 0x66e) << 0x1b)))
                goto code_r0x0c12a61a;
                FUN_0c12d600(param_3,0x2c65506e);
                goto code_r0x0c12a3c4;
              }
              uVar10 = 0x2c654ed2;
              if (*piVar20 != 2) {
                uVar10 = 0x2c654ee0;
              }
              FUN_0c12d600(param_3,0x2c654f32,piVar20,uVar10);
              if (uVar22 == 0) {
                uVar22 = 0;
              }
              else {
                uVar22 = uStack_7c;
                if (*piVar20 == 0) {
                  bVar2 = *(byte *)((int)param_3 + 0x66e);
                  if ((bVar2 & 0x10) != 0) {
                    FUN_0c12d600(param_3,0x2c654f51);
                    uVar5 = uStack_7c;
                    if (param_3[0x1d] != 0) {
                      page_clicked_cb(param_3,5);
                    }
                    goto code_r0x0c12a3c4;
                  }
                  FUN_0c12d600(param_3,0x2c654f7c);
                  uVar22 = bVar2 & 0x10;
                }
                if ((*piVar20 == 2) &&
                   ((param_3[0x1b] == 0 || (*(char *)(param_3[0x1b] + 0xe4) == '\0')))) {
                  FUN_0c12d600(param_3,0x2c654fa3);
                  uVar22 = 0;
                }
                if (*piVar20 == -1) {
                  FUN_0c12d600(param_3,0x2c654fc5);
                  uVar22 = 0;
                }
              }
              piStack_98 = (int *)piVar20[2];
              piStack_88 = (int *)0x0;
              uVar14 = 0;
code_r0x0c129fb4:
              do {
                while( true ) {
                  do {
                    uVar5 = uVar14;
                    if (piStack_98 == (int *)0x0) {
                      if (piStack_88 == (int *)0x0) goto code_r0x0c12a39e;
                      goto code_r0x0c12a2f8;
                    }
                    iVar8 = *piStack_98;
                    piStack_98 = (int *)piStack_98[2];
                    uVar14 = uVar5;
                  } while ((*(char *)(iVar8 + 0x2e0) != '\0') ||
                          ((int)((uint)*(byte *)(iVar8 + 0x208) << 0x19) < 0));
                  if ((*(int *)(iVar8 + 0x25c) != 0) ||
                     (iVar11 = list_update_property_check(iVar8,param_3), iVar11 == 0)) break;
                  insert_item_to_list(param_3,iVar8,1);
                }
              } while (((char)param_3[0x127] != '\0') &&
                      (*(char *)(iVar8 + 0x2de) != (char)param_3[0x127]));
              if (*piVar20 == 2) {
                iStack_9c = *(int *)(iVar8 + 0x25c);
                if (uVar22 == 0) {
                  if (iStack_9c == 0) {
code_r0x0c12a02c:
                    if (*(char *)(iVar8 + 0xbc) == '\0') {
                      FUN_0c12d600(param_3,0x2c654fed,*(undefined4 *)(iVar8 + 0x40));
                    }
                    else {
                      if (*(int *)(iVar8 + 0x130) != -1) goto code_r0x0c12b252;
                      FUN_0c12d600(param_3,0x2c655022,*(undefined4 *)(iVar8 + 0x40));
                      uVar14 = uStack_7c;
                    }
                  }
                  goto code_r0x0c129fb4;
                }
              }
              else {
                if (uVar22 == 0) goto code_r0x0c12a02c;
code_r0x0c12b252:
                iStack_9c = 0;
              }
              if (*(int *)(iVar4 + 0x2b4) == 0) {
                if (*(int *)(iVar8 + 0x2b4) != 0) goto code_r0x0c129fb4;
              }
              else if (((*(int *)(iVar8 + 0x2b4) == 0) || (iVar11 = func_0x0c434c78(), iVar11 != 0))
                      || ((int)((uint)(*(byte *)(iVar4 + 0x20b) ^ *(byte *)(iVar8 + 0x20b)) << 0x1f)
                          < 0)) goto code_r0x0c129fb4;
              if ((((int)((*(uint *)(*(int *)(iVar4 + 0x230) + 0x4c) ^
                          *(uint *)(*(int *)(iVar8 + 0x230) + 0x4c)) << 0x1f) < 0) &&
                  ((*(int *)(*(int *)(iVar8 + 0x230) + 0x48) !=
                    *(int *)(*(int *)(iVar4 + 0x230) + 0x44) ||
                   (-1 < (int)((uint)*(byte *)(iVar8 + 0x20b) << 0x1e))))) ||
                 (((*(byte *)(iVar8 + 0x208) ^ *(byte *)(iVar4 + 0x208)) & 3) != 0))
              goto code_r0x0c129fb4;
              if ((int)((uint)*(byte *)(iVar4 + 0x208) << 0x1e) < 0) {
                if (((*(char *)(iVar4 + 0x90) != *(char *)(iVar8 + 0x90)) ||
                    (*(int *)(iVar4 + 0x8c) != *(int *)(iVar8 + 0x8c))) ||
                   (iVar11 = screen_state_on_cb(*(undefined4 *)(iVar4 + 0x84),
                                                *(undefined4 *)(iVar8 + 0x84)), iVar11 == 0))
                goto code_r0x0c129fb4;
                if (((*(int *)(iVar4 + 0x94) == 0) != (*(int *)(iVar8 + 0x94) == 0)) ||
                   (((*(int *)(iVar4 + 0x94) != 0 && (*(int *)(iVar8 + 0x94) != 0)) &&
                    (iVar11 = func_0x0c434c78(), iVar11 != 0)))) goto code_r0x0c129fb4;
                if (((*(int *)(iVar4 + 0x98) == 0) != (*(int *)(iVar8 + 0x98) == 0)) ||
                   (((*(int *)(iVar4 + 0x98) != 0 && (*(int *)(iVar8 + 0x98) != 0)) &&
                    (iVar11 = func_0x0c434c78(), iVar11 != 0)))) goto code_r0x0c129fb4;
              }
              if ((((*(byte *)(iVar4 + 0x209) ^ *(byte *)(iVar8 + 0x209)) & 6) != 0) ||
                 ((bVar2 = *(byte *)(iVar4 + 0x208), (int)((uint)bVar2 << 0x1f) < 0 &&
                  (((cVar1 = *(char *)(iVar8 + 0xb0), cVar1 != *(char *)(iVar4 + 0xb0) ||
                    (*(int *)(iVar4 + 0xac) != *(int *)(iVar8 + 0xac))) ||
                   (((iVar11 = screen_state_on_cb(*(undefined4 *)(iVar4 + 0xa4),
                                                  *(undefined4 *)(iVar8 + 0xa4)), iVar11 == 0 ||
                     ((int)((uint)(bVar2 ^ *(byte *)(iVar8 + 0x208)) << 0x1c) < 0)) ||
                    ((cVar1 == '\x02' &&
                     ((((*(int *)(*(int *)(iVar4 + 0x230) + 0x4c) << 0x1f < 0 &&
                        ((iVar11 = btmsg_mass_file_qapp_cb(iVar4 + 0x1c8,iVar8 + 0x1c8), iVar11 == 0
                         || (*(char *)(iVar8 + 0x170) != '\x02')))) ||
                       (iVar11 = btmsg_mass_file_qapp_cb(iVar7,iVar8 + 0x18c), iVar11 == 0)) ||
                      (*(char *)(iVar8 + 0x158) != '\x02')))))))))))) goto code_r0x0c129fb4;
              if (uVar22 == 0) {
                if (*(int *)(iVar8 + 0x25c) != 0) goto code_r0x0c129fb4;
              }
              else if ((*(int *)(iVar8 + 0x25c) != 0) &&
                      (*(int *)(**(int **)(iVar8 + 0x250) + 0x6c) != param_3[0x1b]))
              goto code_r0x0c129fb4;
              if ((((*(int *)(iVar4 + 0x2b8) != 0) || (*(short *)(iVar4 + 0x2d8) != 0)) &&
                  (((*(short *)(iVar8 + 0x2d8) != *(short *)(iVar4 + 0x2d8) ||
                    (*(int *)(iVar8 + 700) != *(int *)(iVar4 + 700))) ||
                   ((*(int *)(iVar4 + 0x2b8) != 0 &&
                    ((*(int *)(iVar8 + 0x2b8) == 0 || (iVar11 = func_0x0c434c78(), iVar11 != 0))))))
                  )) || ((-1 < *(int *)(*(int *)(iVar4 + 0x230) + 0x4c) << 0x18 &&
                         ((((iVar11 = func_0x0c434c78(*(undefined4 *)(iVar4 + 0xec),
                                                      *(undefined4 *)(iVar8 + 0xec)), iVar11 != 0 ||
                            (iVar11 = func_0x0c434c78(*(undefined4 *)(iVar4 + 0xf0),
                                                      *(undefined4 *)(iVar8 + 0xf0)), iVar11 != 0))
                           || (iVar11 = message_btn_cb(*(undefined4 *)(iVar4 + 0xf8),
                                                       *(undefined4 *)(iVar8 + 0xf8)), iVar11 == 0))
                          || (iVar11 = message_btn_cb(*(undefined4 *)(iVar4 + 0xfc),
                                                      *(undefined4 *)(iVar8 + 0xfc)), iVar11 == 0)))
                         ))) goto code_r0x0c129fb4;
              puVar9 = *(undefined4 **)(iVar4 + 0x230);
              uVar16 = puVar9[0x11];
              if (((((uVar16 & 3) != 0) && (0x13 < *(byte *)(iVar8 + 0x2df))) &&
                  (*(byte *)(param_3 + 0x2eb) < 3)) || (puVar9[0x12] == 0x30))
              goto code_r0x0c129fb4;
              uVar18 = puVar9[0x13];
              if (((uVar18 & 1) != 0) || ((*(byte *)(iVar4 + 0x208) & 9) != 1)) {
                puVar15 = *(undefined4 **)(iVar8 + 0x230);
                iVar11 = free_incoming_data(*puVar9,*puVar15);
                if ((((iVar11 == 0) &&
                     ((uVar16 != puVar15[0x12] ||
                      (-1 < (int)((uint)*(byte *)(iVar8 + 0x20b) << 0x1e))))) ||
                    ((bVar2 = *(byte *)(iVar4 + 0x209), (int)((uint)bVar2 << 0x1e) < 0 &&
                     (iVar11 = free_incoming_data(*(undefined4 *)(iVar4 + 0x74),
                                                  *(undefined4 *)(iVar8 + 0x74)), iVar11 == 0)))) ||
                   ((((((int)((uint)bVar2 << 0x1d) < 0 &&
                       (*(int *)(iVar4 + 0x2d4) != *(int *)(iVar8 + 0x2d4))) ||
                      (iVar11 = free_incoming_data(*(undefined4 *)(iVar4 + 0x5c),
                                                   *(undefined4 *)(iVar8 + 0x5c)), iVar11 == 0)) ||
                     (*(int *)(iVar4 + 0x2d0) != *(int *)(iVar8 + 0x2d0))) ||
                    (((uVar18 & 1) != 0 &&
                     ((uVar16 = btmsg_mass_file_qapp_cb(iVar7,iVar8 + 0x18c), uVar16 == 0 ||
                      (uVar14 = uVar16, *(char *)(iVar8 + 0x158) != '\x02'))))))))
                goto code_r0x0c129fb4;
              }
              if (uVar13 == 0) {
                uVar14 = uVar5;
                if (*(char *)(iVar8 + 0x268) != '\0') goto code_r0x0c129fb4;
              }
              else {
                iVar11 = func_0x0c434c78(*(undefined4 *)(iVar4 + 0xec),*(undefined4 *)(iVar8 + 0xec)
                                        );
                if ((iVar11 != 0) ||
                   (iVar11 = func_0x0c434c78(*(undefined4 *)(iVar4 + 0xf0),
                                             *(undefined4 *)(iVar8 + 0xf0)), iVar11 != 0)) {
                  uVar14 = uVar5;
                  if (*(char *)(iVar8 + 0x268) == '\0') {
                    piStack_88 = (int *)iVar8;
                  }
                  goto code_r0x0c129fb4;
                }
              }
              if (uStack_94 == 0) {
                uVar14 = uVar5;
                if (*(char *)(iVar8 + 0x269) != '\0') goto code_r0x0c129fb4;
                if (uVar13 == 0) {
                  piStack_88 = (int *)iVar8;
                  if ((uVar22 != 0) && (iStack_9c != 0)) {
                    FUN_0c12d600(param_3,0x2c655051);
                  }
                  goto code_r0x0c12a2f8;
                }
code_r0x0c12a384:
                piStack_88 = (int *)iVar8;
                if (*(char *)(iVar8 + 0x268) != '\0') goto code_r0x0c12a2f8;
                uVar14 = uVar5;
                if (uStack_94 == 0) goto code_r0x0c129fb4;
              }
              else {
                uVar14 = uVar5;
                if ((((*(int *)(iVar8 + 0xb4) == 0) || (*(int *)(iVar8 + 0xb8) == 0)) ||
                    (iVar11 = func_0x0c434c78(*(undefined4 *)(iVar4 + 0xb4)), iVar11 != 0)) ||
                   (iVar11 = func_0x0c434c78(*(undefined4 *)(iVar4 + 0xb8),
                                             *(undefined4 *)(iVar8 + 0xb8)), iVar11 != 0))
                goto code_r0x0c129fb4;
                if (uVar13 != 0) goto code_r0x0c12a384;
              }
              piStack_88 = (int *)iVar8;
              uVar14 = uVar5;
              if (*(char *)(iVar8 + 0x269) == '\0') goto code_r0x0c129fb4;
code_r0x0c12a2f8:
              logo_label1(param_3,piStack_88);
              if (param_3[0x1d] != 0) {
                page_clicked_cb(param_3,5);
              }
              FUN_0c1341d0(param_3,iVar4,piStack_88);
              uVar10 = 0x2c79b8a2;
              if ((*(byte *)((int)piStack_88 + 0x208) & 0x20) == 0) {
                uVar10 = 0x2c655f9d;
              }
              if (*(int *)((int)piStack_88 + 0x84) == 0) {
                if (*(int *)((int)piStack_88 + 0xa4) == 0) {
                  uVar21 = *(undefined4 *)((int)piStack_88 + 0x60);
                }
                else {
                  uVar21 = *(undefined4 *)((int)piStack_88 + 0xa8);
                }
              }
              else {
                uVar21 = *(undefined4 *)((int)piStack_88 + 0x88);
              }
              FUN_0c12d600(param_3,0x2c6550ac,*(undefined4 *)((int)piStack_88 + 0x40),uVar10,uVar21)
              ;
code_r0x0c12a530:
              FUN_0c47578c(param_3,piStack_88);
              uVar5 = pressure_btn(param_3);
              if (uVar5 != 0) {
                if (uVar5 != 0x59) goto code_r0x0c129994;
                goto code_r0x0c12a6a2;
              }
              bVar2 = *(byte *)((int)piStack_88 + 0x208);
              *(int *)((int)piStack_88 + 0x260) = param_3[0x59];
              *(int *)((int)piStack_88 + 0x264) = param_3[0x6e];
              if (*(char *)((int)piStack_88 + 0x208) < '\0') {
                uStack_7c = 0;
                goto code_r0x0c12a70c;
              }
              iVar8 = *(int *)((int)piStack_88 + 0x2b4);
              if (iVar8 != 0) {
code_r0x0c12a584:
                *(undefined1 *)((int)piStack_88 + 0x2dd) = 6;
                piVar20 = (int *)(*pcRam200a19c8)(1,0x18);
                iVar4 = (int)piStack_88;
                if (piVar20 == (int *)0x0) goto code_r0x0c1298a6;
                bVar2 = *(byte *)((int)piStack_88 + 0x20b);
                iVar4 = (*pcRam200a19c8)(1,0x8e);
                uVar19 = bVar2 & 1;
                if (iVar4 == 0) {
                  uVar19 = 0;
                }
                else {
                  *(int *)(iVar4 + 0x18) = iVar4 + 0x20;
                  *(undefined2 *)(iVar4 + 0x20) = 1;
                  iVar7 = func_0x0c434888(iVar8);
                  if (iVar7 + 1U < 0x6d) {
                    *(undefined4 *)(iVar4 + 4) = 1;
                    *(undefined4 *)(iVar4 + 8) = 1;
                    *(int *)(iVar4 + 0x10) = iVar7 + 3;
                    if ((bVar2 & 1) == 0) {
                      func_0x0c4349f0(iVar4 + 0x22,iVar8);
                    }
                    else {
                      func_0x0c4349f0(iVar4 + 0x23,iVar8,iVar7);
                      uVar19 = 0;
                    }
                  }
                  else {
                    (*pcRam200a19cc)(iVar4);
                    uVar19 = uStack_7c;
                    iVar4 = 0;
                  }
                }
                *piVar20 = iVar4;
                if (iVar4 == 0) {
                  if (uVar19 != 0) {
                    FUN_0c12f298(param_3,0x2c6551a7,iVar8);
                  }
                  (*pcRam200a19cc)(piVar20);
                  if (uVar19 == 0) {
                    uVar5 = 0x1b;
                  }
                  else {
                    uVar5 = 6;
                  }
                  goto code_r0x0c129994;
                }
                piVar20[4] = piVar20[4] + 1;
                *(int **)((int)piStack_88 + 0x44) = piVar20;
code_r0x0c12a708:
                uStack_7c = 0;
code_r0x0c12a70c:
                if (*(uint *)((int)piStack_88 + 0x25c) < 2) {
                  uVar5 = uVar6;
                  if (uStack_7c == 0) {
                    uVar5 = alarm_close_alarm_cb(param_3,&cStack_5f);
                    goto code_r0x0c1299dc;
                  }
                }
                else {
                  cStack_5f = '\x01';
                  uVar5 = uVar6;
                }
                goto code_r0x0c12a71c;
              }
              iVar8 = *(int *)((int)piStack_88 + 0x84);
              if ((iVar8 != 0) && (iVar4 = FUN_0c066608(0x2c65519c,iVar8,10), iVar4 == 0)) {
                iVar8 = iVar8 + 9;
                goto code_r0x0c12a584;
              }
              uVar5 = bVar2 & 0x20;
              if ((bVar2 & 0x20) == 0) {
                uStack_40 = uVar5;
                FUN_0c1242f4(param_3,uVar5,1);
                if ((int)((uint)*(byte *)((int)piStack_88 + 0x209) << 0x1e) < 0) {
                  iVar4 = (int)piStack_88 + 0x6c;
                }
                else {
                  iVar4 = (int)piStack_88 + 0x54;
                }
                puVar9 = (undefined4 *)((int)piStack_88 + 0x2d4);
                if ((*(byte *)((int)piStack_88 + 0x209) & 4) == 0) {
                  puVar9 = (undefined4 *)((int)piStack_88 + 0x2d0);
                }
                *(undefined4 *)((int)piStack_88 + 0x2cc) = *puVar9;
                iVar8 = (*pcRam200a1a04)(*(undefined4 *)(iVar4 + 8));
                *(int *)((int)piStack_88 + 100) = iVar8;
                if (iVar8 == 0) {
                  uVar5 = 0x1b;
                  uStack_7c = 0;
                }
                else {
                  if (extraout_r1_01 < 0) {
                    iVar8 = -2;
                  }
                  else {
                    iVar8 = FUN_0c130b6c(param_3,iVar8,*(undefined4 *)((int)piStack_88 + 0x2cc),1,
                                         &uStack_40);
                  }
                  uVar19 = uStack_40;
                  *(uint *)((int)piStack_88 + 0x44) = uStack_40;
                  if (iVar8 != 1) {
                    if (iVar8 == -2) {
                      uVar10 = *(undefined4 *)(iVar4 + 0xc);
                      FUN_0c1309d0(&uStack_50);
                      uVar19 = uStack_50 - param_3[0x1c4];
                      iVar4 = (iStack_4c - param_3[0x1c5]) -
                              (uint)(uStack_50 < (uint)param_3[0x1c4]);
                      if ((int)((0x20c49b - iVar4) - (uint)(0xa5e353f6 < uVar19)) < 0 ==
                          (SBORROW4(0x20c49b,iVar4) !=
                          SBORROW4(0x20c49b - iVar4,(uint)(0xa5e353f6 < uVar19)))) {
                        if ((int)((iVar4 + 0x20c49c) - (uint)(uVar19 < 0x5a1cac0a)) < 0 ==
                            (SBORROW4(iVar4,-0x20c49c) !=
                            SBORROW4(iVar4 + 0x20c49c,(uint)(uVar19 < 0x5a1cac0a)))) {
                          uVar5 = (iStack_48 - param_3[0x1c6]) / 1000;
                          uVar22 = (uint)((ulonglong)uVar19 * 1000);
                          iVar8 = uVar5 + uVar22;
                          iVar4 = iVar4 * 1000 + (int)((ulonglong)uVar19 * 1000 >> 0x20) +
                                  ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar22);
                        }
                        else {
                          iVar8 = 0;
                          iVar4 = -0x80000000;
                        }
                      }
                      else {
                        iVar8 = -1;
                        iVar4 = 0x7fffffff;
                      }
                      FUN_0c12f298(param_3,0x2c6551e3,uVar10,iVar4,iVar8,iVar4);
                      uVar5 = 0x1c;
                      uStack_7c = 0;
                    }
                    else if (uStack_40 == 0) {
                      FUN_0c12f298(param_3,0x2c655219,*(undefined4 *)(iVar4 + 0xc));
                      uVar5 = 6;
                      uStack_7c = uVar19;
                    }
                    else {
                      uStack_7c = 0;
                    }
                  }
                }
                if (uVar5 != 0) goto code_r0x0c12a7fa;
                goto code_r0x0c12a70c;
              }
              uStack_40 = 0;
              FUN_0c1242f4(param_3,0,1);
              if ((int)((uint)*(byte *)((int)piStack_88 + 0x208) << 0x1e) < 0) {
                iVar4 = (int)piStack_88 + 0x7c;
              }
              else {
                iVar4 = (int)piStack_88 + 0x9c;
              }
              iVar8 = (*pcRam200a1a04)(*(undefined4 *)(iVar4 + 8));
              *(int *)((int)piStack_88 + 100) = iVar8;
              if (iVar8 == 0) {
                uVar5 = 0x1b;
                uStack_7c = 0;
                goto code_r0x0c12a7fa;
              }
              if (extraout_r1_00 < 0) {
                iVar8 = -2;
              }
              else {
                iVar8 = FUN_0c130b6c(param_3,iVar8,*(undefined4 *)((int)piStack_88 + 0x2cc),1,
                                     &uStack_40);
              }
              uVar19 = uStack_40;
              *(uint *)((int)piStack_88 + 0x44) = uStack_40;
              if (iVar8 == 1) goto code_r0x0c12a70c;
              if (iVar8 != -2) {
                if (uStack_40 == 0) {
                  uVar5 = 5;
                  FUN_0c12f298(param_3,0x2c6551c7,*(undefined4 *)(iVar4 + 0xc));
                  uStack_7c = uVar19;
                  goto code_r0x0c12a7fa;
                }
                goto code_r0x0c12a708;
              }
              uVar5 = 0x1c;
              uStack_7c = 0;
            }
            else {
              piStack_58 = (int *)((uint)piStack_58 & 0xffffff00);
              uStack_40 = uStack_40 & 0xffffff00;
              iVar8 = param_3[0x2fa];
              if (iVar8 != 0) {
                piVar20 = param_3 + 0x2fa;
              }
              if (param_3[0x145] == 0) {
                iVar7 = FUN_0c4517fc(*(undefined4 *)(iVar4 + 0x5c),piVar20,iVar4 + 0xf0,&piStack_58,
                                     &uStack_40);
              }
              else {
                iVar7 = unregister_guesture_action
                                  (*(undefined4 *)(iVar4 + 0x5c),piVar20,iVar4 + 0xf0,&piStack_58,
                                   &uStack_40,param_3[0x145]);
              }
              if (0 < iVar7) {
                FUN_0c12d600(param_3,0x2c654ee9,*(undefined4 *)(iVar4 + 0x5c),param_3[0x145]);
code_r0x0c12994a:
                if (iVar8 != 0) {
                  (*pcRam200a19cc)(*(undefined4 *)(iVar4 + 0xec));
                  *(undefined4 *)(iVar4 + 0xec) = 0;
                  iVar8 = (*pcRam200a1a04)(*piVar20);
                  *(int *)(iVar4 + 0xec) = iVar8;
                  if (iVar8 == 0) goto code_r0x0c1298a6;
                }
                if ((*piVar20 == 0) && (*(int *)(iVar4 + 0xf0) != 0)) {
                  iVar8 = (*pcRam200a1a04)(0x2c62996e);
                  *piVar20 = iVar8;
                  if (iVar8 == 0) goto code_r0x0c1298a6;
                }
                goto code_r0x0c12983c;
              }
              if (iVar7 == 0) {
                *(byte *)(iVar4 + 0x20a) = *(byte *)(iVar4 + 0x20a) | 4;
                goto code_r0x0c12994a;
              }
              FUN_0c12f298(param_3,0x2c654f1e);
              uVar5 = 0x1a;
code_r0x0c129994:
              uStack_7c = 0;
            }
code_r0x0c12a7fa:
            FUN_0c124d4c(param_3);
            alarm_list_data_refresh(param_3,piStack_88,1);
            insert_item_to_list(param_3,piStack_88,1);
          }
          else {
code_r0x0c1299dc:
            if (uVar5 == 0x59) goto code_r0x0c12a6a2;
            if (uVar5 != 0) goto code_r0x0c129994;
            uStack_7c = 0;
          }
        }
code_r0x0c12a71c:
        bStack_62 = (byte)uVar5;
        if (uVar5 != 0x59) {
          if ((int)((uint)*(byte *)((int)param_3 + 0xc8d) << 0x1a) < 0) {
            FUN_0c12d600(param_3,0x2c655234);
            FUN_0c1259e2(param_3[0x1b]);
          }
          if (uVar5 == 0) {
            if (uStack_7c == 0) {
              if (cStack_5f != '\0') goto code_r0x0c12a9d2;
              iVar4 = FUN_0c475700(*(undefined4 *)(param_3[3] + 0x2ac));
              if (iVar4 == 0) {
                uVar10 = 4;
              }
              else {
                uVar10 = 5;
              }
              goto code_r0x0c12a9d4;
            }
            uVar10 = 3;
            goto code_r0x0c12a9c2;
          }
          break;
        }
        iVar4 = 0;
        FUN_0c123590(param_3,1);
        draw_ring(param_1 + 0x24,*(undefined4 *)(param_1 + 0x28),param_3,param_3 + 4);
        bStack_62 = 0;
        goto code_r0x0c12a748;
      case '\x03':
        uStack_40 = 0;
        iVar4 = param_3[3];
        if ((int)((uint)*(byte *)(iVar4 + 0x208) << 0x1f) < 0) {
          uVar10 = *(undefined4 *)(iVar4 + 0xa4);
        }
        else if ((int)((uint)*(byte *)(iVar4 + 0x209) << 0x1e) < 0) {
          uVar10 = *(undefined4 *)(iVar4 + 0x74);
        }
        else {
          uVar10 = *(undefined4 *)(iVar4 + 0x5c);
        }
        uStack_40 = smart_remind(param_3,uVar10,*(undefined4 *)(iVar4 + 0x2cc));
        if (uStack_40 == 0) {
code_r0x0c12aa16:
          bStack_62 = FUN_0c130a10(param_3,&uStack_40);
        }
        else {
          param_3[0x246] = uStack_40;
          *(byte *)(param_3 + 0x24b) = *(byte *)(param_3 + 0x24b) | 1;
          bStack_62 = 0;
          FUN_0c12d600(param_3,0x2c65525a,uVar10);
          if (uStack_40 == 0) goto code_r0x0c12aa16;
        }
        iVar4 = FUN_0c12569c(param_1,param_3);
        if (iVar4 != 0) {
          return iVar4;
        }
        iVar4 = 0;
        if (uStack_40 != 0) {
          iVar8 = param_3[3];
          if (param_3[0x246] != 0) {
            *(int *)(iVar8 + 0x44) = param_3[0x246];
            param_3[0x246] = 0;
          }
          iVar7 = alarm_close_alarm_cb(param_3,&cStack_5f);
          if (iVar7 != 0) {
            FUN_0c124d4c(param_3);
            alarm_list_data_refresh(param_3,iVar8,1);
            insert_item_to_list(param_3,iVar8,1);
          }
          bStack_62 = (byte)iVar7;
          if (iVar7 == 0) {
            if (cStack_5f == '\0') {
              iVar4 = FUN_0c475700(*(undefined4 *)(param_3[3] + 0x2ac));
              if (iVar4 == 0) {
                uVar10 = 4;
              }
              else {
                uVar10 = 5;
              }
            }
            else {
              uVar10 = 8;
            }
            FUN_0c123590(param_3,uVar10);
            iVar4 = -1;
          }
          else {
            param_3[3] = 0;
          }
        }
        if (bStack_62 != 0) {
code_r0x0c12aa86:
          cStack_5d = '\x01';
        }
        goto code_r0x0c12a748;
      case '\x04':
        iVar4 = FUN_0c4559fc(param_3,param_3[3],&cStack_5e);
        bStack_62 = (byte)iVar4;
        if (cStack_5e != '\0') {
          if (iVar4 != 0) goto code_r0x0c12ab8e;
          iVar4 = param_3[3];
          if (((*(char *)(iVar4 + 0xb0) != '\x02') || (*(char *)(iVar4 + 0x206) != '\0')) &&
             (iVar8 = FUN_0c475700(*(undefined4 *)(iVar4 + 0x2ac)), iVar8 == 0)) {
            if ((*(byte *)(iVar4 + 0x208) & 8) == 0) {
              uVar10 = 6;
            }
            else {
              uVar10 = 5;
            }
            goto code_r0x0c12a9d4;
          }
          uVar10 = 5;
          goto code_r0x0c12a9c2;
        }
        if (iVar4 == 0) break;
code_r0x0c12ab8e:
        uVar10 = 1;
code_r0x0c12ab90:
        FUN_0c125a24(param_3,iVar4,uVar10);
code_r0x0c12ab96:
        cStack_5d = '\x01';
        break;
      case '\x05':
        iVar4 = wrist_up_show_notification(param_3,&cStack_5f);
        iVar8 = param_3[3];
        bStack_62 = (byte)iVar4;
        if ((int)((uint)*(byte *)(iVar8 + 0x208) << 0x1b) < 0) {
          bStack_62 = 0;
          FUN_0c125a24(param_3,0);
          uVar10 = 2;
        }
        else {
          if (iVar4 != 0) goto code_r0x0c12ab96;
          if (((*(char *)(iVar8 + 0xb0) == '\x02') && (*(char *)(iVar8 + 0x206) == '\0')) ||
             ((*(int *)(iVar8 + 0x2ac) != 0 && (*(byte *)(*(int *)(iVar8 + 0x2ac) + 0x1f0) < 2))))
          break;
          uVar10 = 6;
        }
        goto code_r0x0c12a9d4;
      case '\x06':
        iVar8 = param_3[3];
        cStack_5f = '\0';
        if (*(char *)(iVar8 + 0x204) == '\0') {
          if ((*(byte *)(iVar8 + 0x209) & 0x40) == 0) goto code_r0x0c12abfe;
        }
        else if ((*(byte *)(iVar8 + 0x209) & 0x40) == 0) {
code_r0x0c12abfe:
          iVar4 = FUN_0c456a8c(param_3);
          if (iVar4 != 0) {
code_r0x0c12ac62:
            uVar10 = 1;
            bStack_62 = (byte)iVar4;
            goto code_r0x0c12ab90;
          }
          if (((*(char *)(iVar8 + 0xb0) != '\x02') || (*(char *)(iVar8 + 0x206) != '\0')) &&
             (((*(byte *)(iVar8 + 0x208) & 9) != 9 ||
              (iVar4 = FUN_0c475700(*(undefined4 *)(iVar8 + 0x2ac)), iVar4 == 0)))) {
            pcVar17 = *(code **)(*(int *)(iVar8 + 0x230) + 0x14);
            if (pcVar17 == (code *)0x0) {
              cStack_5f = '\x01';
            }
            else {
              iVar4 = (*pcVar17)(param_3,&cStack_5f);
              if (iVar4 != 0) goto code_r0x0c12ac62;
            }
            *(byte *)(iVar8 + 0x209) = *(byte *)(iVar8 + 0x209) | 0x40;
          }
          bStack_62 = 0;
          if (cStack_5f != '\0') goto code_r0x0c12a9d2;
        }
        else if (*(int *)(*(int *)(iVar8 + 0x230) + 0x18) == 0) goto code_r0x0c12abec;
        bStack_62 = 0;
        uVar10 = 7;
        goto code_r0x0c12a9c2;
      case '\a':
        if ((param_3[3] == 0) ||
           (pcVar17 = *(code **)(*(int *)(param_3[3] + 0x230) + 0x18), pcVar17 == (code *)0x0)) {
code_r0x0c12abec:
          cStack_5f = '\x01';
          bStack_62 = 0;
        }
        else {
          cStack_5f = '\0';
          iVar8 = (*pcVar17)(param_3,&cStack_5f);
          bStack_62 = (byte)iVar8;
          if (iVar8 != 0) {
            uVar10 = 1;
code_r0x0c12ae5c:
            iVar4 = 0;
            FUN_0c125a24(param_3,iVar8,uVar10);
            goto code_r0x0c12aa86;
          }
          if (cStack_5f == '\0') break;
        }
code_r0x0c12a9d2:
        uVar10 = 8;
        goto code_r0x0c12a9d4;
      case '\b':
        if (param_3[0x6c] != 0) {
          FUN_0c125ee4(param_3,1);
          iVar4 = (*(code *)param_3[0x6c])
                            (param_3[0x6d],param_3 + 0x336,param_3 + 0x344,param_3[0x342],
                             param_3[0x350]);
          uVar10 = FUN_0c125ee4(param_3,0);
          if (iVar4 == 0) goto code_r0x0c12ace8;
          FUN_0c12f298(uVar10,0x2c65527f);
          iVar4 = 0x2a;
          bStack_62 = 0x2a;
code_r0x0c12ace4:
          uVar10 = 0;
          goto code_r0x0c12ab90;
        }
code_r0x0c12ace8:
        iVar4 = param_3[3];
        if (*(char *)((int)param_3 + 0x669) == '\x01') {
          if ((int)((uint)*(byte *)(iVar4 + 0x208) << 0x19) < 0) {
            *(byte *)(iVar4 + 0x208) = *(byte *)(iVar4 + 0x208) & 0xbf;
          }
          FUN_0c123590(param_3,0xe);
          bStack_62 = 0;
          goto code_r0x0c1296ac;
        }
        pcVar17 = *(code **)(*(int *)(iVar4 + 0x230) + 8);
        if (pcVar17 == (code *)0x0) {
          bStack_62 = 0;
        }
        else {
          iVar4 = (*pcVar17)(param_3,&cStack_60);
          bStack_62 = (byte)iVar4;
          if (iVar4 != 0) {
            if (iVar4 == 0x37) {
              if (*(char *)(param_3[3] + 0x208) < '\0') {
                uStack_40 = 0;
                iVar4 = FUN_0c126054(param_3,&uStack_40);
                if (iVar4 != 0) {
                  bStack_62 = (byte)iVar4;
                  cStack_5d = '\x01';
                }
                iVar4 = FUN_0c125a24(param_3,bStack_62,0);
                if (uStack_40 == 0) {
                  cStack_5d = '\x01';
                  bVar2 = bStack_62;
                }
                else if ((iVar4 == 0) || (iVar4 == 0x37)) {
                  iVar4 = FUN_0c129160(param_3,uStack_40,2);
                  bVar2 = (byte)iVar4;
                  if (iVar4 == 0) {
                    FUN_0c123590(param_3,2);
                    bStack_62 = (byte)iVar4;
                    goto code_r0x0c12ad9a;
                  }
                }
                else {
                  bVar2 = (byte)iVar4;
                }
                goto code_r0x0c12adbe;
              }
            }
            else if (param_3[3] == 0) goto code_r0x0c12ab96;
            goto code_r0x0c12ace4;
          }
        }
        if (cStack_60 == '\0') {
          uVar10 = 9;
          iVar4 = 0;
          goto code_r0x0c12ad2a;
        }
        if (-1 < (int)((uint)*(byte *)(param_3[3] + 0x209) << 0x1a)) {
          uVar10 = 0xb;
          goto code_r0x0c12a9d4;
        }
        uVar10 = 10;
code_r0x0c12a9c2:
        FUN_0c123590(param_3,uVar10);
        break;
      case '\t':
        if ((param_3[3] == 0) ||
           (pcVar17 = *(code **)(*(int *)(param_3[3] + 0x230) + 0x1c), pcVar17 == (code *)0x0)) {
          cStack_60 = '\x01';
          bStack_62 = 0;
        }
        else {
          cStack_60 = '\0';
          iVar8 = (*pcVar17)(param_3,&cStack_60);
          bStack_62 = (byte)iVar8;
          if (iVar8 != 0) {
code_r0x0c12ae5a:
            uVar10 = 0;
            goto code_r0x0c12ae5c;
          }
          if (cStack_60 == '\0') break;
        }
        if ((*(byte *)(param_3[3] + 0x209) & 0x20) == 0) {
          uVar10 = 0xb;
        }
        else {
          uVar10 = 10;
        }
        goto code_r0x0c12a9d4;
      case '\n':
        iStack_5c = 0;
        pcVar17 = *(code **)(*(int *)(param_3[3] + 0x230) + 0x10);
        if (pcVar17 == (code *)0x0) {
          bStack_62 = 0;
        }
        else {
          iVar8 = (*pcVar17)(param_3,&iStack_5c);
          bStack_62 = (byte)iVar8;
          if (iVar8 != 0) goto code_r0x0c12ae5a;
        }
        if (iStack_5c != 0) {
          if (iStack_5c == 1) {
            uVar10 = 0xb;
          }
          else {
            uVar10 = 9;
          }
          goto code_r0x0c12a9d4;
        }
        break;
      case '\v':
        if ((int)((uint)*(byte *)(param_3[3] + 0x20a) << 0x1b) < 0) {
          FUN_0c1259e2(param_1);
        }
        if ((*(int *)(param_3[3] + 0x248) != -1) || (*(int *)(param_3[3] + 0x24c) != -1)) {
          uVar10 = 0xc;
          goto code_r0x0c12a9d4;
        }
        uVar10 = 0xe;
        iVar4 = -1;
code_r0x0c12ad2a:
        FUN_0c123590(param_3,uVar10);
        goto code_r0x0c12a748;
      case '\f':
        iVar4 = (int)*(longlong *)(param_3 + 0x80);
        lVar25 = *(longlong *)(param_3 + 0x80);
        uStack_40 = 0;
        piStack_58 = (int *)((uint)piStack_58 & 0xffffff00);
        if (iVar4 != 0 || param_3[0x81] != 0) {
          lVar25 = FUN_0c475628(param_3[0x1a8],param_3[0x1a9],param_3[0x1d4],param_3[0x1d5],iVar4,
                                param_3[0x81],param_3[0x1d0],param_3[0x1d1],param_3[0x1d2]);
        }
        iVar4 = (int)((ulonglong)lVar25 >> 0x20);
        uVar19 = (uint)lVar25;
        iVar8 = (int)*(longlong *)(param_3 + 0x82);
        lVar26 = *(longlong *)(param_3 + 0x82);
        if (iVar8 == 0 && param_3[0x83] == 0) {
          bVar24 = lVar25 == 0;
        }
        else {
          lVar26 = FUN_0c475628(param_3[0x1a6],param_3[0x1a7],param_3[0x1da],param_3[0x1db],iVar8,
                                param_3[0x83],param_3[0x1d6],param_3[0x1d7],param_3[0x1d8]);
          bVar24 = (uVar19 == 0 && (int)lVar26 == 0) &&
                   (iVar4 == 0 && (int)((ulonglong)lVar26 >> 0x20) == 0);
        }
        iVar8 = (int)((ulonglong)lVar26 >> 0x20);
        if (bVar24) {
          uVar27 = FUN_0c1275f0(param_3[3],param_3,&cStack_61,&piStack_58);
          uVar10 = (undefined4)((ulonglong)uVar27 >> 0x20);
          bStack_62 = (byte)uVar27;
          if ((cStack_61 == '\0') && ((int)uVar27 != 0x38)) {
code_r0x0c12b0b6:
            bVar24 = false;
          }
          else {
            uVar28 = FUN_0c126054(param_3,&uStack_40);
            uVar10 = (undefined4)((ulonglong)uVar28 >> 0x20);
            if ((int)uVar28 == 0) {
              if (uStack_40 == 0) goto code_r0x0c12b0b6;
              bVar24 = true;
              cStack_61 = '\x01';
              bStack_62 = (byte)uVar28;
            }
            else {
              if ((int)uVar27 != 0) goto code_r0x0c12b0b6;
              bVar24 = false;
              bStack_62 = (byte)uVar28;
            }
          }
          uVar19 = (uint)bStack_62;
          if (uVar19 != 0) goto code_r0x0c12ae9c;
          if (cStack_61 == '\0') {
            if ((char)piStack_58 == '\0') break;
            FUN_0c125168(param_3,uVar10,0,0,8);
            iVar4 = 0;
          }
          else {
            if (param_3[0x46] == 0) {
              if (!bVar24) {
                if (param_3[0x45] != 0) {
                  (*pcRam200a19cc)(uStack_40);
                  uStack_40 = param_3[0x45];
                  param_3[0x45] = 0;
                  iVar4 = FUN_0c129160(param_3,uStack_40,1);
                  bStack_62 = (byte)iVar4;
                  (*pcRam200a19cc)(uStack_40);
                  if (iVar4 != 0) {
                    cStack_5d = '\x01';
                    iVar4 = FUN_0c125a24(param_3,iVar4);
                    bStack_62 = (byte)iVar4;
                    if (iVar4 != 0) break;
                  }
                }
                uVar10 = 0xe;
                goto code_r0x0c12a9d4;
              }
code_r0x0c12b18c:
              uVar10 = 2;
            }
            else {
              if (bVar24) goto code_r0x0c12b18c;
              uVar10 = 3;
              (*pcRam200a19cc)(uStack_40);
              uStack_40 = param_3[0x46];
              param_3[0x46] = 0;
            }
            FUN_0c125a24(param_3,0);
            iVar4 = FUN_0c129160(param_3,uStack_40,uVar10);
            bStack_62 = (byte)iVar4;
            bVar2 = bStack_62;
            if (iVar4 == 0) {
              FUN_0c123590(param_3,2);
code_r0x0c12ad9a:
              iVar4 = -1;
            }
            else {
code_r0x0c12adbe:
              bStack_62 = bVar2;
              iVar4 = 0;
            }
            (*pcRam200a19cc)(uStack_40);
          }
          goto code_r0x0c12a748;
        }
        FUN_0c13bd40(param_3,param_2[3],*param_2,param_2[1],param_2[2],param_2[3]);
        FUN_0c123590(param_3,0xd);
        bVar24 = uVar19 < (uint)lVar26;
        uVar10 = extraout_r1_02;
        if ((int)((iVar4 - iVar8) - (uint)bVar24) < 0 ==
            (SBORROW4(iVar4,iVar8) != SBORROW4(iVar4 - iVar8,(uint)bVar24))) {
code_r0x0c12afaa:
          lVar26 = lVar25;
        }
code_r0x0c12afae:
        FUN_0c125168(param_3,uVar10,(int)lVar26,(int)((ulonglong)lVar26 >> 0x20),0xb);
        break;
      case '\r':
        iVar4 = rpk_install_status(param_3);
        if (iVar4 == 0) {
          uVar19 = FUN_0c12f4fc(param_3,param_2[3],*param_2,param_2[1],param_2[2],param_2[3]);
          bStack_62 = (byte)uVar19;
          if (uVar19 == 0) {
            iVar4 = (int)*(longlong *)(param_3 + 0x80);
            lVar25 = *(longlong *)(param_3 + 0x80);
            if (iVar4 != 0 || param_3[0x81] != 0) {
              lVar25 = FUN_0c475628(param_3[0x1a8],param_3[0x1a9],param_3[0x1d4],param_3[0x1d5],
                                    iVar4,param_3[0x81],param_3[0x1d0],param_3[0x1d1],param_3[0x1d2]
                                   );
            }
            iVar8 = (int)((ulonglong)lVar25 >> 0x20);
            uVar19 = (uint)lVar25;
            iVar4 = (int)*(longlong *)(param_3 + 0x82);
            lVar26 = *(longlong *)(param_3 + 0x82);
            if (iVar4 == 0 && param_3[0x83] == 0) {
              bVar24 = lVar25 == 0;
            }
            else {
              lVar26 = FUN_0c475628(param_3[0x1a6],param_3[0x1a7],param_3[0x1da],param_3[0x1db],
                                    iVar4,param_3[0x83],param_3[0x1d6],param_3[0x1d7],param_3[0x1d8]
                                   );
              bVar24 = (uVar19 == 0 && (int)lVar26 == 0) &&
                       ((int)((ulonglong)lVar26 >> 0x20) == 0 && iVar8 == 0);
            }
            iVar4 = (int)((ulonglong)lVar26 >> 0x20);
            if (!bVar24) {
              bVar24 = uVar19 < (uint)lVar26;
              uVar10 = 0xb;
              if ((int)((iVar8 - iVar4) - (uint)bVar24) < 0 ==
                  (SBORROW4(iVar8,iVar4) != SBORROW4(iVar8 - iVar4,(uint)bVar24)))
              goto code_r0x0c12afaa;
              goto code_r0x0c12afae;
            }
            FUN_0c123590(param_3,0xc);
            FUN_0c13bd40(param_3,param_2[3],*param_2,param_2[1],param_2[2],param_2[3]);
            break;
          }
        }
        else {
          uVar19 = 0x2a;
          bStack_62 = 0x2a;
        }
code_r0x0c12ae9c:
        if ((-1 < *(int *)(*(int *)(param_3[3] + 0x230) + 0x4c) << 0x1e) && (uVar19 != 0x5c)) {
          FUN_0c1244dc(param_3[3],2);
        }
        FUN_0c125a24(param_3,uVar19,1);
        break;
      case '\x0e':
        if (param_3[3] != 0) {
          if ((int)((uint)*(byte *)(param_3[3] + 0x20a) << 0x1b) < 0) {
            FUN_0c1259e2(param_1);
          }
          bVar2 = bStack_62;
          bVar3 = FUN_0c125a24(param_3,bStack_62,0);
          if (bVar2 == 0) {
            bStack_62 = bVar3;
          }
        }
        uVar10 = 0xf;
code_r0x0c12a9d4:
        FUN_0c123590(param_3,uVar10);
code_r0x0c1296ac:
        iVar4 = -1;
        goto code_r0x0c12a748;
      case '\x10':
        *(byte *)((int)param_3 + 0x29) = bStack_62;
        goto LAB_0c12b1e0;
      default:
        return 4;
      }
      iVar4 = 0;
code_r0x0c12a748:
      if (((param_3[3] != 0) && (*(byte *)(param_3 + 10) - 2 < 6)) && (iVar4 != -1)) {
        if (*(char *)(param_1 + 0xe5) == '\0') {
          FUN_0c125d0c(param_3,param_2,&cStack_5d,&bStack_62,1);
          iVar4 = 0;
        }
        else {
code_r0x0c1295ec:
          iVar4 = 0;
        }
      }
      bVar2 = bStack_62;
      if (*(byte *)(param_3 + 10) < 0xf) {
        if (bStack_62 == 0) {
          if ((param_3[3] == 0) || (iVar8 = rpk_install_status(param_3), iVar8 == 0))
          goto LAB_0c12963e;
          bStack_62 = 0x2a;
          FUN_0c1244dc(param_3[3],2);
          if (*(byte *)(param_3 + 10) < 0xe) {
            uVar10 = 0xe;
          }
          else {
            uVar10 = 0xf;
          }
        }
        else {
          FUN_0c1259e2(param_1);
          iVar4 = param_3[3];
          if ((iVar4 != 0) && (cStack_5d != '\0')) {
            FUN_0c124d4c(param_3);
            alarm_list_data_refresh(param_3,iVar4,1);
            insert_item_to_list(param_3,iVar4,bVar2 == 0x1c);
          }
          uVar10 = 0xf;
        }
        FUN_0c123590(param_3,uVar10);
        iVar4 = -1;
      }
LAB_0c12963e:
      if ((char)param_3[10] == '\x0f') {
        if ((code *)param_3[0x195] == (code *)0x0) {
          *(byte *)(param_3 + 0x10) = bStack_62;
          *(undefined1 *)(param_3 + 0xe) = 1;
          param_3[0xf] = (int)param_3;
          draw_ring(param_1 + 0x14,*(undefined4 *)(param_1 + 0x18),param_3 + 0xb);
          iVar4 = 0;
        }
        else {
          (*(code *)param_3[0x195])(param_3);
        }
        FUN_0c123590(param_3,0x10);
      }
    } while ((iVar4 == -1) || (*(char *)(param_1 + 0xe5) != '\0'));
    *(byte *)((int)param_3 + 0x29) = bStack_62;
LAB_0c12b1e0:
    iVar4 = 0;
  }
  return iVar4;
}


