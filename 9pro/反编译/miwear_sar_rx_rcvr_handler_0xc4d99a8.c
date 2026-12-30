// miwear_sar_rx_rcvr_handler @ 0xc4d99a8  (thumb)

uint miwear_sar_rx_rcvr_handler(int param_1,int param_2,int param_3,uint param_4,ushort param_5)

{
  ushort uVar1;
  undefined2 uVar2;
  short *psVar3;
  int iVar4;
  undefined4 *puVar5;
  ushort *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int unaff_r4;
  uint uVar12;
  ushort *puVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined *puStack_38;
  uint uStack_34;
  uint uStack_30;
  short *psStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  uVar14 = (uint)param_5;
  uVar2 = *(undefined2 *)(param_1 + 0xe);
  uVar11 = FUN_0c4ca1c8(0x2c7b9124);
  if (4 < uVar11) {
    uStack_28 = uVar14;
    uVar11 = draw_alipay_select_list(0x2c7b9134,0x2c7b9618,uVar2,param_2);
  }
  if (param_3 == 1) {
    if ((*(ushort *)(param_1 + 0x10) & 0x100) == 0) {
      uVar12 = 4;
      if (uVar14 < 5) goto LAB_0c4d9a62;
    }
    else {
      if (param_2 == 2) {
        uVar12 = 6;
      }
      else {
        uVar12 = 4;
      }
      if (uVar14 <= uVar12) {
LAB_0c4d9a62:
        iVar4 = FUN_0c4ca1c8(0x2c7b9124);
        if (iVar4 == 0) {
          return 0;
        }
        uVar9 = 0x2c7b91b4;
        goto code_r0x0c0ec318;
      }
    }
    uStack_28 = param_4;
    iVar4 = miwear_unlock_add_confirm_by_hdl(param_1,param_4,uVar14);
    if (iVar4 != 0) {
      iVar4 = FUN_0c4ca1c8(0x2c7b9124);
      if (iVar4 == 0) {
        return 0;
      }
      uVar9 = 0x2c7b91f4;
code_r0x0c0ec318:
      uVar14 = FUN_0c06aeb8(6,uVar9);
      return uVar14;
    }
    uVar11 = FUN_0c4ca1c8(0x2c7b9124);
    if (4 < uVar11) {
      uVar11 = draw_alipay_select_list(0x2c7b922c,0x2c7b9618,uVar14,0);
    }
    uVar14 = uVar14 - uVar12 & 0xffff;
    if (param_2 != 5) {
      if (param_2 == 7) {
        uVar11 = FUN_0c4ca1c8(0x2c7b9124);
        if (4 < uVar11) {
          draw_alipay_select_list(0x2c7b9184,uVar14);
        }
LAB_0c4cc74c:
        uVar14 = FUN_0c4cd6ec(2,&stack0xffffffe8);
        return uVar14;
      }
joined_r0x0c4d9ab2:
      if (param_2 != 2) {
        return uVar11;
      }
      uVar1 = *(ushort *)(param_1 + 0xe);
      psStack_2c = (short *)0x0;
      puStack_38 = (undefined *)(uint)uVar1;
      uStack_34 = param_4;
      uStack_30 = uVar14;
      psVar3 = (short *)hula_hoop(0x150);
      if (psVar3 == (short *)0x0) {
        uVar14 = FUN_0c4ca1c8(0x2c7b1f6c);
        if (uVar14 != 0) {
          uVar14 = draw_alipay_select_list(0x2c7b1fb0);
        }
      }
      else {
        func_0x0c5119c4(&uStack_28,param_4,uVar14);
        iVar4 = func_0x0c512758(&uStack_28,0x2c7cd844,psVar3);
        if (iVar4 == 0) {
          iVar4 = FUN_0c4ca1c8(0x2c7b1f6c);
          if (iVar4 != 0) {
            if (unaff_r4 == 0) {
              unaff_r4 = 0x2c7afa4c;
            }
            draw_alipay_select_list(0x2c7b1fdc,0x2c7b2340,unaff_r4);
          }
        }
        else {
          iVar4 = FUN_0c4d5bf0(uVar1,psVar3);
          if (iVar4 == 0) {
            uVar14 = FUN_0c4ca1c8(0x2c7b1f6c);
            if (3 < uVar14) {
              draw_alipay_select_list(0x2c7b2008);
            }
          }
          else {
            iVar4 = FUN_0c4d7cc0(uVar1,psVar3);
            if (iVar4 == 0) {
              uVar14 = FUN_0c4ca1c8(0x2c7b1f6c);
              if (3 < uVar14) {
                draw_alipay_select_list(0x2c7b2030);
              }
            }
            else if ((char)*psVar3 == '\x16') {
              uVar14 = FUN_0c4ca1c8(0x2c7b1f6c);
              if (3 < uVar14) {
                draw_alipay_select_list(0x2c7b2054);
              }
              FUN_0c4d4dbc(param_1,psVar3);
            }
            else if ((char)*psVar3 == '\x01') {
              uVar14 = FUN_0c4ca1c8(0x2c7b1f6c);
              if (3 < uVar14) {
                draw_alipay_select_list(0x2c7b2078);
              }
              FUN_0c4c6658(uVar1,psVar3);
            }
            else {
              if (*psVar3 == 0xd02) {
                uVar14 = FUN_0c4ca1c8(0x2c7b1f6c);
                if (2 < uVar14) {
                  draw_alipay_select_list(0x2c7b209c);
                }
                miwear_ancs_notification_source_receive(uVar1);
              }
              uVar14 = FUN_0c4ca1c8(0x2c7b1f6c);
              if (3 < uVar14) {
                draw_alipay_select_list(0x2c7b20d4);
              }
              psStack_2c = psVar3;
              FUN_0c4cd6ec(0,&puStack_38);
            }
          }
          func_0x0c5128a4(0x2c7cd844,psVar3);
        }
        uVar14 = FUN_0c0e0aa0(psVar3);
      }
      return uVar14;
    }
  }
  else if (param_2 != 5) {
    if (param_2 == 7) {
      uVar11 = FUN_0c4ca1c8(0x2c7b9124);
      if (4 < uVar11) {
        draw_alipay_select_list(0x2c7b9184,uVar14);
      }
      goto LAB_0c4cc74c;
    }
    goto joined_r0x0c4d9ab2;
  }
  iVar4 = param_1 + 0x560;
  FUN_0c0ec354(*(undefined4 *)(param_1 + 0x654));
  puVar5 = (undefined4 *)miwear_gatt_notify(iVar4,1);
  psStack_2c = (short *)(uVar14 + 2);
  uVar15 = hula_hoop(psStack_2c);
  puVar6 = (ushort *)uVar15;
  if (puVar6 == (ushort *)0x0) {
    iVar4 = FUN_0c4ca1c8(0x2c7b12f8,(int)((ulonglong)uVar15 >> 0x20),psStack_2c);
    if (iVar4 != 0) {
      uVar9 = FUN_0c4d5244(puVar5);
      draw_alipay_select_list(0x2c7b5a08,uVar9);
    }
LAB_0c4d4c16:
    activity_widget_create(*(undefined4 *)(param_1 + 0x654));
  }
  else {
    func_0x0c4349c0(puVar6,0);
    *puVar6 = (ushort)uVar14;
    func_0x0c4349f0(puVar6 + 1,param_4,uVar14);
    uVar14 = FUN_0c4ca1c8(0x2c7b12f8);
    if (3 < uVar14) {
      uStack_24 = (uint)*puVar6;
      uStack_28 = (uint)puVar6[2];
      psStack_2c = (short *)(uint)puVar6[1];
      uVar9 = FUN_0c4d5244(puVar5);
      draw_alipay_select_list(0x2c7b5a2c,uStack_24,uStack_28,psStack_2c,1,uVar9);
    }
    puVar7 = (undefined4 *)hula_hoop(0xc);
    if (puVar7 == (undefined4 *)0x0) {
      iVar4 = FUN_0c4ca1c8(0x2c7b12f8);
      if (iVar4 != 0) {
        draw_alipay_select_list(0x2c7b5a8c);
      }
      FUN_0c0e0aa0(puVar6);
      activity_widget_create(*(undefined4 *)(param_1 + 0x654));
      return 0xffffffff;
    }
    func_0x0c4349c0(puVar7,0,0xc);
    if (puVar6[2] == 1) {
      uVar14 = FUN_0c4ca1c8(0x2c7b12f8);
      if (3 < uVar14) {
        draw_alipay_select_list(0x2c7b5aac);
      }
      if ((char)puVar6[3] == '\0') {
        *puVar7 = puVar6;
        FUN_0c4d52c0(puVar5,puVar7);
        iVar8 = FUN_0c4d51e8(puVar5);
        if (iVar8 == -1) {
          uVar14 = FUN_0c4ca1c8(0x2c7b12f8);
          if (3 < uVar14) {
            draw_alipay_select_list(0x2c7b5b1c);
          }
          puVar13 = puVar6 + 4;
          nfc_bridge_app_msgq_init(0x2c7b5b68,puVar13,0x10);
          common_utils_get_widget_canvas_cont(puVar5 + 0xd,&UNK_0c554015,0);
          complete_page_create(puVar5[0xd],45000,puVar5);
          uVar9 = FUN_0c4c7f58();
          puVar5[0xc] = 0;
          *(undefined1 *)((int)puVar5 + 0x39) = 0;
          *puVar5 = 0xfffffffe;
          puVar5[1] = uVar9;
          *(undefined2 *)((int)puVar5 + 0x3a) = 1;
          *(ushort *)(puVar5 + 0xf) = puVar6[1];
          FUN_0c4c7f7c(puVar5);
          uVar14 = FUN_0c4ca1c8(0x2c7b12f8);
          if (3 < uVar14) {
            draw_alipay_select_list(0x2c7b5b7c,puVar5[1]);
          }
          uVar9 = notification_reply_sms_data_init();
          puVar5[8] = uVar9;
          func_0x0c4349f0((int)puVar5 + 0x51,puVar13,0x10);
          wrist_enable(puVar5 + 0x19);
          uVar1 = puVar6[3];
          puVar5[0x13] = *(undefined4 *)(puVar6 + 0xc);
          uVar14 = FUN_0c4ca1c8(0x2c7b12f8);
          if (3 < uVar14) {
            draw_alipay_select_list(0x2c7b5bb4,*(undefined4 *)(puVar6 + 0xc));
          }
          puStack_38 = &UNK_0c554359;
          uVar14 = FUN_0c0e9638(1,*(undefined1 *)((int)puVar6 + 7),puVar13,0x10,
                                *(undefined4 *)(puVar6 + 0xc),puVar5[1],puVar5[0x19],
                                (byte)uVar1 >> 4);
          activity_widget_create(*(undefined4 *)(param_1 + 0x654));
          return uVar14;
        }
        if (puVar5[0x11] == 0) {
          iVar10 = FUN_0c4d5224(puVar5);
          if (iVar10 == 3) {
            FUN_0c4d5204(puVar5,0);
            uVar14 = FUN_0c4ca1c8(0x2c7b12f8);
            if (2 < uVar14) {
              draw_alipay_select_list(0x2c7b5c84);
            }
            complete_page_create(puVar5[0xd],45000,puVar5);
            uVar9 = notification_reply_sms_data_init();
            puVar5[8] = uVar9;
            *(undefined2 *)((int)puVar5 + 0x3a) = 1;
            *(ushort *)(puVar5 + 0xf) = puVar6[1];
            activity_widget_create(*(undefined4 *)(param_1 + 0x654));
            if ((puVar5[0x1d] != iVar4) && (iVar10 = FUN_0c4ca1c8(0x2c7b12f8), iVar10 != 0)) {
              draw_alipay_select_list(0x2c7b5cc0,puVar5[0x1d],iVar4);
            }
            iVar4 = FUN_0c4d4040(puVar5,puVar7);
            if (iVar4 == 0) {
              uVar14 = FUN_0c4ca1c8(0x2c7b12f8);
              if (uVar14 < 4) {
                return 0;
              }
              draw_alipay_select_list(0x2c7b5d68,*puVar5,0);
              return 0;
            }
            iVar10 = FUN_0c4ca1c8(0x2c7b12f8);
            if (iVar10 != 0) {
              draw_alipay_select_list(0x2c7b5cec,iVar4);
            }
            FUN_0c4d5744(puVar5,iVar8);
            return 0xffffffff;
          }
          iVar4 = FUN_0c4ca1c8(0x2c7b12f8);
          if (iVar4 != 0) {
            draw_alipay_select_list(0x2c7b5c54,*(undefined1 *)((int)puVar5 + 0x39));
          }
        }
        else {
          iVar4 = FUN_0c4ca1c8(0x2c7b12f8);
          if (iVar4 != 0) {
            draw_alipay_select_list(0x2c7b5bec,puVar5[0x11]);
          }
        }
        FUN_0c4d4fc0(puVar5,puVar7);
        activity_widget_create(*(undefined4 *)(param_1 + 0x654));
        return 0xffffffff;
      }
      iVar4 = FUN_0c4ca1c8(0x2c7b12f8);
      if (iVar4 != 0) {
        draw_alipay_select_list(0x2c7b5adc,(char)puVar6[3]);
      }
    }
    else {
      iVar4 = FUN_0c4d5224(puVar5);
      if (iVar4 == 3) {
        iVar4 = FUN_0c4ca1c8(0x2c7b12f8);
        if (iVar4 != 0) {
          draw_alipay_select_list(0x2c7b5ddc,puVar6[2]);
        }
      }
      else {
        iVar4 = FUN_0c4d51e8(puVar5);
        if (iVar4 == -1) {
          iVar4 = FUN_0c4ca1c8(0x2c7b12f8);
          if (iVar4 != 0) {
            draw_alipay_select_list(0x2c7b5e4c,puVar6[2]);
          }
          FUN_0c0e0aa0(puVar6);
          FUN_0c0e0aa0(puVar7);
          activity_widget_create(*(undefined4 *)(param_1 + 0x654));
          return 0xffffffff;
        }
        if (puVar6[1] == *(ushort *)(puVar5 + 0xf)) {
          uVar14 = FUN_0c4ca1c8(0x2c7b12f8);
          if (3 < uVar14) {
            draw_alipay_select_list(0x2c7b5eec,puVar6[2],iVar4);
          }
          if ((uint)puVar6[2] == *(ushort *)((int)puVar5 + 0x3a) + 1) {
            *(ushort *)((int)puVar5 + 0x3a) = puVar6[2];
            iVar8 = FUN_0c4d5338(puVar5);
            if (iVar8 == 0) {
              iVar8 = FUN_0c4d5224(puVar5);
              if (iVar8 == 1) {
                *puVar7 = puVar6;
                FUN_0c4d52c0(puVar5,puVar7);
                if (puVar6[1] <= puVar6[2]) {
                  uVar9 = notification_reply_sms_data_init();
                  puVar5[9] = uVar9;
                }
                complete_page_create(puVar5[0xd],45000,puVar5);
                activity_widget_create(*(undefined4 *)(param_1 + 0x654));
                uVar14 = FUN_0c4ca1c8(0x2c7b12f8);
                if (3 < uVar14) {
                  draw_alipay_select_list(0x2c7b5fb0);
                }
                iVar8 = FUN_0c4d4040(puVar5,puVar7);
                if (iVar8 != 0) {
                  iVar10 = FUN_0c4ca1c8(0x2c7b12f8);
                  if (iVar10 != 0) {
                    draw_alipay_select_list(0x2c7b56ac,iVar8);
                  }
                  FUN_0c4d5744(puVar5,iVar4);
                  return 0xffffffff;
                }
                uVar14 = FUN_0c4ca1c8(0x2c7b12f8);
                if (3 < uVar14) {
                  draw_alipay_select_list(0x2c7b5fe8,*puVar5,0);
                }
              }
              else {
                FUN_0c0e0aa0(puVar6);
                FUN_0c0e0aa0(puVar7);
                uVar14 = FUN_0c4ca1c8(0x2c7b12f8);
                if (3 < uVar14) {
                  uVar9 = FUN_0c4d5224(puVar5);
                  draw_alipay_select_list(0x2c7b6028,uVar9);
                }
              }
            }
            else {
              *puVar7 = puVar6;
              FUN_0c4d52c0(puVar5,puVar7);
              if (puVar6[1] <= puVar6[2]) {
                uVar9 = notification_reply_sms_data_init();
                puVar5[9] = uVar9;
              }
              complete_page_create(puVar5[0xd],45000,puVar5);
              uVar14 = FUN_0c4ca1c8(0x2c7b12f8);
              if (3 < uVar14) {
                draw_alipay_select_list(0x2c7b607c);
              }
            }
            activity_widget_create(*(undefined4 *)(param_1 + 0x654));
            return 0;
          }
          iVar8 = FUN_0c4ca1c8(0x2c7b12f8);
          if (iVar8 != 0) {
            draw_alipay_select_list(0x2c7b5f2c,*(ushort *)((int)puVar5 + 0x3a) + 1,puVar6[2]);
          }
          FUN_0c0e0aa0(puVar6);
          FUN_0c0e0aa0(puVar7);
          FUN_0c4d5930(*(undefined4 *)(param_1 + 0x658),(int)puVar5 + 0x51,
                       *(undefined1 *)(puVar5 + 0xe));
          uVar14 = FUN_0c4ca1c8(0x2c7b12f8);
          if (2 < uVar14) {
            draw_alipay_select_list(0x2c7b5f7c);
          }
          FUN_0c4d5744(puVar5,iVar4,6);
          goto LAB_0c4d4c16;
        }
        iVar4 = FUN_0c4ca1c8(0x2c7b12f8);
        if (iVar4 != 0) {
          draw_alipay_select_list(0x2c7b5e8c,*(undefined2 *)(puVar5 + 0xf),puVar6[2]);
        }
      }
    }
    FUN_0c0e0aa0(puVar6);
    FUN_0c0e0aa0(puVar7);
    activity_widget_create(*(undefined4 *)(param_1 + 0x654));
  }
  return 0xffffffff;
}


