// FUN_0c4d481c @ 0xc4d481c  (thumb)

undefined4 FUN_0c4d481c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined2 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined2 *puVar12;
  int iVar13;
  undefined8 uVar14;
  
  iVar13 = param_1 + 0x560;
  FUN_0c0ec354(*(undefined4 *)(param_1 + 0x654));
  puVar5 = (undefined4 *)miwear_gatt_notify(iVar13,param_2);
  uVar14 = hula_hoop(param_4 + 2);
  puVar6 = (undefined2 *)uVar14;
  if (puVar6 == (undefined2 *)0x0) {
    iVar13 = FUN_0c4ca1c8(0x2c7b12f8,(int)((ulonglong)uVar14 >> 0x20),param_4 + 2);
    if (iVar13 != 0) {
      uVar10 = FUN_0c4d5244(puVar5);
      draw_alipay_select_list(0x2c7b5a08,uVar10);
    }
LAB_0c4d4c16:
    activity_widget_create(*(undefined4 *)(param_1 + 0x654));
  }
  else {
    func_0x0c4349c0(puVar6,0);
    *puVar6 = (short)param_4;
    func_0x0c4349f0(puVar6 + 1,param_3,param_4);
    uVar7 = FUN_0c4ca1c8(0x2c7b12f8);
    if (3 < uVar7) {
      uVar2 = *puVar6;
      uVar3 = puVar6[2];
      uVar4 = puVar6[1];
      uVar10 = FUN_0c4d5244(puVar5);
      draw_alipay_select_list(0x2c7b5a2c,uVar2,uVar3,uVar4,param_2,uVar10);
    }
    puVar8 = (undefined4 *)hula_hoop(0xc);
    if (puVar8 == (undefined4 *)0x0) {
      iVar13 = FUN_0c4ca1c8(0x2c7b12f8);
      if (iVar13 != 0) {
        draw_alipay_select_list(0x2c7b5a8c);
      }
      FUN_0c0e0aa0(puVar6);
      activity_widget_create(*(undefined4 *)(param_1 + 0x654));
      return 0xffffffff;
    }
    func_0x0c4349c0(puVar8,0,0xc);
    if (puVar6[2] == 1) {
      uVar7 = FUN_0c4ca1c8(0x2c7b12f8);
      if (3 < uVar7) {
        draw_alipay_select_list(0x2c7b5aac);
      }
      if (*(char *)(puVar6 + 3) == '\0') {
        *puVar8 = puVar6;
        FUN_0c4d52c0(puVar5,puVar8);
        iVar9 = FUN_0c4d51e8(puVar5);
        if (iVar9 == -1) {
          uVar7 = FUN_0c4ca1c8(0x2c7b12f8);
          if (3 < uVar7) {
            draw_alipay_select_list(0x2c7b5b1c);
          }
          puVar12 = puVar6 + 4;
          nfc_bridge_app_msgq_init(0x2c7b5b68,puVar12,0x10);
          common_utils_get_widget_canvas_cont(puVar5 + 0xd,&UNK_0c554015,0);
          complete_page_create(puVar5[0xd],45000,puVar5);
          uVar10 = FUN_0c4c7f58();
          puVar5[0xc] = 0;
          *(undefined1 *)((int)puVar5 + 0x39) = 0;
          *puVar5 = 0xfffffffe;
          puVar5[1] = uVar10;
          *(undefined2 *)((int)puVar5 + 0x3a) = 1;
          *(undefined2 *)(puVar5 + 0xf) = puVar6[1];
          FUN_0c4c7f7c(puVar5);
          uVar7 = FUN_0c4ca1c8(0x2c7b12f8);
          if (3 < uVar7) {
            draw_alipay_select_list(0x2c7b5b7c,puVar5[1]);
          }
          uVar10 = notification_reply_sms_data_init();
          puVar5[8] = uVar10;
          func_0x0c4349f0((int)puVar5 + 0x51,puVar12,0x10);
          wrist_enable(puVar5 + 0x19);
          bVar1 = *(byte *)(puVar6 + 3);
          puVar5[0x13] = *(undefined4 *)(puVar6 + 0xc);
          uVar7 = FUN_0c4ca1c8(0x2c7b12f8);
          if (3 < uVar7) {
            draw_alipay_select_list(0x2c7b5bb4,*(undefined4 *)(puVar6 + 0xc));
          }
          uVar10 = FUN_0c0e9638(1,*(undefined1 *)((int)puVar6 + 7),puVar12,0x10,
                                *(undefined4 *)(puVar6 + 0xc),puVar5[1],puVar5[0x19],bVar1 >> 4,
                                &UNK_0c554359);
          activity_widget_create(*(undefined4 *)(param_1 + 0x654));
          return uVar10;
        }
        if (puVar5[0x11] == 0) {
          iVar11 = FUN_0c4d5224(puVar5);
          if (iVar11 == 3) {
            FUN_0c4d5204(puVar5,0);
            uVar7 = FUN_0c4ca1c8(0x2c7b12f8);
            if (2 < uVar7) {
              draw_alipay_select_list(0x2c7b5c84);
            }
            complete_page_create(puVar5[0xd],45000,puVar5);
            uVar10 = notification_reply_sms_data_init();
            puVar5[8] = uVar10;
            *(undefined2 *)((int)puVar5 + 0x3a) = 1;
            *(undefined2 *)(puVar5 + 0xf) = puVar6[1];
            activity_widget_create(*(undefined4 *)(param_1 + 0x654));
            if ((puVar5[0x1d] != iVar13) && (iVar11 = FUN_0c4ca1c8(0x2c7b12f8), iVar11 != 0)) {
              draw_alipay_select_list(0x2c7b5cc0,puVar5[0x1d],iVar13);
            }
            iVar13 = FUN_0c4d4040(puVar5,puVar8);
            if (iVar13 == 0) {
              uVar7 = FUN_0c4ca1c8(0x2c7b12f8);
              if (uVar7 < 4) {
                return 0;
              }
              draw_alipay_select_list(0x2c7b5d68,*puVar5,0);
              return 0;
            }
            iVar11 = FUN_0c4ca1c8(0x2c7b12f8);
            if (iVar11 != 0) {
              draw_alipay_select_list(0x2c7b5cec,iVar13);
            }
            FUN_0c4d5744(puVar5,iVar9);
            return 0xffffffff;
          }
          iVar13 = FUN_0c4ca1c8(0x2c7b12f8);
          if (iVar13 != 0) {
            draw_alipay_select_list(0x2c7b5c54,*(undefined1 *)((int)puVar5 + 0x39));
          }
        }
        else {
          iVar13 = FUN_0c4ca1c8(0x2c7b12f8);
          if (iVar13 != 0) {
            draw_alipay_select_list(0x2c7b5bec,puVar5[0x11]);
          }
        }
        FUN_0c4d4fc0(puVar5,puVar8);
        activity_widget_create(*(undefined4 *)(param_1 + 0x654));
        return 0xffffffff;
      }
      iVar13 = FUN_0c4ca1c8(0x2c7b12f8);
      if (iVar13 != 0) {
        draw_alipay_select_list(0x2c7b5adc,*(undefined1 *)(puVar6 + 3));
      }
    }
    else {
      iVar13 = FUN_0c4d5224(puVar5);
      if (iVar13 == 3) {
        iVar13 = FUN_0c4ca1c8(0x2c7b12f8);
        if (iVar13 != 0) {
          draw_alipay_select_list(0x2c7b5ddc,puVar6[2]);
        }
      }
      else {
        iVar13 = FUN_0c4d51e8(puVar5);
        if (iVar13 == -1) {
          iVar13 = FUN_0c4ca1c8(0x2c7b12f8);
          if (iVar13 != 0) {
            draw_alipay_select_list(0x2c7b5e4c,puVar6[2]);
          }
          FUN_0c0e0aa0(puVar6);
          FUN_0c0e0aa0(puVar8);
          activity_widget_create(*(undefined4 *)(param_1 + 0x654));
          return 0xffffffff;
        }
        if (puVar6[1] == *(short *)(puVar5 + 0xf)) {
          uVar7 = FUN_0c4ca1c8(0x2c7b12f8);
          if (3 < uVar7) {
            draw_alipay_select_list(0x2c7b5eec,puVar6[2],iVar13);
          }
          if ((uint)(ushort)puVar6[2] == *(ushort *)((int)puVar5 + 0x3a) + 1) {
            *(undefined2 *)((int)puVar5 + 0x3a) = puVar6[2];
            iVar9 = FUN_0c4d5338(puVar5);
            if (iVar9 == 0) {
              iVar9 = FUN_0c4d5224(puVar5);
              if (iVar9 == 1) {
                *puVar8 = puVar6;
                FUN_0c4d52c0(puVar5,puVar8);
                if ((ushort)puVar6[1] <= (ushort)puVar6[2]) {
                  uVar10 = notification_reply_sms_data_init();
                  puVar5[9] = uVar10;
                }
                complete_page_create(puVar5[0xd],45000,puVar5);
                activity_widget_create(*(undefined4 *)(param_1 + 0x654));
                uVar7 = FUN_0c4ca1c8(0x2c7b12f8);
                if (3 < uVar7) {
                  draw_alipay_select_list(0x2c7b5fb0);
                }
                iVar9 = FUN_0c4d4040(puVar5,puVar8);
                if (iVar9 != 0) {
                  iVar11 = FUN_0c4ca1c8(0x2c7b12f8);
                  if (iVar11 != 0) {
                    draw_alipay_select_list(0x2c7b56ac,iVar9);
                  }
                  FUN_0c4d5744(puVar5,iVar13);
                  return 0xffffffff;
                }
                uVar7 = FUN_0c4ca1c8(0x2c7b12f8);
                if (3 < uVar7) {
                  draw_alipay_select_list(0x2c7b5fe8,*puVar5,0);
                }
              }
              else {
                FUN_0c0e0aa0(puVar6);
                FUN_0c0e0aa0(puVar8);
                uVar7 = FUN_0c4ca1c8(0x2c7b12f8);
                if (3 < uVar7) {
                  uVar10 = FUN_0c4d5224(puVar5);
                  draw_alipay_select_list(0x2c7b6028,uVar10);
                }
              }
            }
            else {
              *puVar8 = puVar6;
              FUN_0c4d52c0(puVar5,puVar8);
              if ((ushort)puVar6[1] <= (ushort)puVar6[2]) {
                uVar10 = notification_reply_sms_data_init();
                puVar5[9] = uVar10;
              }
              complete_page_create(puVar5[0xd],45000,puVar5);
              uVar7 = FUN_0c4ca1c8(0x2c7b12f8);
              if (3 < uVar7) {
                draw_alipay_select_list(0x2c7b607c);
              }
            }
            activity_widget_create(*(undefined4 *)(param_1 + 0x654));
            return 0;
          }
          iVar9 = FUN_0c4ca1c8(0x2c7b12f8);
          if (iVar9 != 0) {
            draw_alipay_select_list(0x2c7b5f2c,*(ushort *)((int)puVar5 + 0x3a) + 1,puVar6[2]);
          }
          FUN_0c0e0aa0(puVar6);
          FUN_0c0e0aa0(puVar8);
          FUN_0c4d5930(*(undefined4 *)(param_1 + 0x658),(int)puVar5 + 0x51,
                       *(undefined1 *)(puVar5 + 0xe));
          uVar7 = FUN_0c4ca1c8(0x2c7b12f8);
          if (2 < uVar7) {
            draw_alipay_select_list(0x2c7b5f7c);
          }
          FUN_0c4d5744(puVar5,iVar13,6);
          goto LAB_0c4d4c16;
        }
        iVar13 = FUN_0c4ca1c8(0x2c7b12f8);
        if (iVar13 != 0) {
          draw_alipay_select_list(0x2c7b5e8c,*(undefined2 *)(puVar5 + 0xf),puVar6[2]);
        }
      }
    }
    FUN_0c0e0aa0(puVar6);
    FUN_0c0e0aa0(puVar8);
    activity_widget_create(*(undefined4 *)(param_1 + 0x654));
  }
  return 0xffffffff;
}


