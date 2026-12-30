// miwear_remove_notification_by_hdl @ 0xc4d0024  (thumb)

/* WARNING: Type propagation algorithm not settling */

void miwear_remove_notification_by_hdl(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined1 auStack_48 [36];
  
  iVar3 = FUN_0c4cd4ac();
  if (iVar3 == 0) {
    iVar3 = FUN_0c4ca1c8(0x2c7b351c);
    if (iVar3 == 0) {
      return;
    }
    uVar10 = 0x2c7b3634;
  }
  else {
    iVar9 = *(int *)(iVar3 + 0x330);
    puVar11 = (undefined4 *)(iVar3 + 0x330);
    if (iVar9 != 0) {
      iVar4 = FUN_0c4c7288(puVar11);
      uVar5 = FUN_0c4ca1c8(0x2c7b351c);
      if (3 < uVar5) {
        draw_alipay_select_list(0x2c7b3820,0x2c7b4114,iVar4);
      }
      if (iVar4 - 4U < 2) {
        uVar5 = FUN_0c4ca1c8(0x2c7b351c);
        if (4 < uVar5) {
          iVar7 = notification_reply_sms_data_init();
          draw_alipay_select_list(0x2c7b38a0,0x2c7b3888,iVar7 - iRam200ee4d4);
        }
        miwear_rcvr_unlock_data(iVar9,15000);
        if (iVar4 == 4) {
          uVar5 = FUN_0c4ca1c8(0x2c7b351c);
          if (4 < uVar5) {
            nfc_bridge_app_msgq_init(0x2c7b38cc,iVar9 + 0x18,0x10);
          }
          uVar5 = FUN_0c4ca1c8(0x2c7b351c);
          if (4 < uVar5) {
            nfc_bridge_app_msgq_init(0x2c7b38e0,iVar9 + 0x78,0x40);
          }
          uVar5 = FUN_0c4ca1c8(0x2c7b351c);
          if (4 < uVar5) {
            nfc_bridge_app_msgq_init(0x2c7b38f8,iVar9 + 0xbc,0x20);
          }
          uVar5 = FUN_0c4ca1c8(0x2c7b351c);
          if (4 < uVar5) {
            nfc_bridge_app_msgq_init(0x2c7b3910,param_2,0x20);
          }
          iVar4 = FUN_0c06674e(param_2,iVar9 + 0xbc,0x20);
          if (iVar4 == 0) {
            iRam200ee4d4 = notification_reply_sms_data_init();
            FUN_0c0e899c(0,auStack_48,iVar9 + 0x38);
            uVar5 = FUN_0c4ca1c8(0x2c7b351c);
            if (4 < uVar5) {
              iVar4 = notification_reply_sms_data_init();
              draw_alipay_select_list(0x2c7b38a0,0x2c7b3948,iVar4 - iRam200ee4d4);
            }
            iRam200ee4d4 = notification_reply_sms_data_init();
            iVar4 = iVar9 + 0xdc;
            activities_sedentary_reminder(0,auStack_48,iVar9 + 0x78,iVar4);
            uVar5 = FUN_0c4ca1c8(0x2c7b351c);
            if (4 < uVar5) {
              iVar7 = notification_reply_sms_data_init();
              draw_alipay_select_list(0x2c7b38a0,0x2c7b3958,iVar7 - iRam200ee4d4);
            }
            uVar5 = FUN_0c4ca1c8(0x2c7b351c);
            if (4 < uVar5) {
              nfc_bridge_app_msgq_init(0x2c7b3960,iVar4,0x20);
            }
            iRam200ee4d4 = notification_reply_sms_data_init();
            uVar2 = func_0x0c434888(0x2c7b3978);
            app_phone_data_init(iVar4,0x20,0x2c7b4174,0xc,0x2c7b3978,uVar2,iVar9 + 0x102,0x40);
            uVar5 = FUN_0c4ca1c8(0x2c7b351c);
            if (4 < uVar5) {
              iVar4 = notification_reply_sms_data_init();
              draw_alipay_select_list(0x2c7b38a0,0x2c7afba8,iVar4 - iRam200ee4d4);
            }
            uVar5 = FUN_0c4ca1c8(0x2c7b351c);
            if (4 < uVar5) {
              nfc_bridge_app_msgq_init(0x2c7b3984,iVar9 + 0x102,0x10);
            }
            uVar5 = FUN_0c4ca1c8(0x2c7b351c);
            if (4 < uVar5) {
              nfc_bridge_app_msgq_init(0x2c7b39a8,iVar9 + 0x112,0x10);
            }
            uVar5 = FUN_0c4ca1c8(0x2c7b351c);
            if (4 < uVar5) {
              nfc_bridge_app_msgq_init(0x2c7b39cc,iVar9 + 0x122,0x10);
            }
            uVar5 = FUN_0c4ca1c8(0x2c7b351c);
            if (4 < uVar5) {
              nfc_bridge_app_msgq_init(0x2c7b39f0,iVar9 + 0x132,0x10);
            }
            iRam200ee4d4 = notification_reply_sms_data_init();
            func_0x0c4349f0(iVar3 + 0x350,iVar9 + 0x28,0x10);
            func_0x0c4349f0(iVar3 + 0x360,iVar9 + 0x38,0x40);
            FUN_0c4c71e4(puVar11,5);
            FUN_0c4c72f4(puVar11,0xc);
            return;
          }
          iVar4 = FUN_0c4ca1c8(0x2c7b351c);
          if (iVar4 != 0) {
            draw_alipay_select_list(0x2c7b3918);
          }
          auStack_48[0] = 7;
        }
        else {
          uVar5 = FUN_0c4ca1c8(0x2c7b351c);
          if (4 < uVar5) {
            nfc_bridge_app_msgq_init(0x2c7b3a10,iVar9 + 0x28,0x10);
          }
          uVar5 = FUN_0c4ca1c8(0x2c7b351c);
          if (4 < uVar5) {
            nfc_bridge_app_msgq_init(0x2c7b3a28,iVar9 + 0x38,0x40);
          }
          uVar5 = FUN_0c4ca1c8(0x2c7b351c);
          if (4 < uVar5) {
            nfc_bridge_app_msgq_init(0x2c7b3910,param_2,0x20);
          }
          piVar6 = (int *)FUN_0c4c6c44();
          if (piVar6 != (int *)0x0) {
            func_0x0c4349f0(*piVar6 + 2,iVar9 + 0x38,0x40);
            func_0x0c4349f0(piVar6[1] + 2,param_2,0x20);
            FUN_0c4c6878(param_1,0x12,0xe,piVar6);
            FUN_0c4c6c84(piVar6);
            FUN_0c0ec354(*(undefined4 *)(iVar3 + 0x344));
            bVar1 = *(byte *)(iVar3 + 0x348);
            activity_widget_create(*(undefined4 *)(iVar3 + 0x344));
            if ((bVar1 & 0xf0) == 0) {
              return;
            }
            puVar8 = (undefined4 *)(iVar3 + 0x334);
            if ((bVar1 & 0xf0) == 0x10) {
              puVar8 = puVar11;
            }
            puVar8 = (undefined4 *)*puVar8;
            FUN_0c0ec354(puVar8[1]);
            uVar10 = *puVar8;
            *puVar8 = 6;
            activity_widget_create(puVar8[1]);
            if (puVar8[3] == 0) {
              uVar5 = FUN_0c4ca1c8(0x2c7af8bc);
              if (uVar5 < 3) {
                return;
              }
              uVar10 = 0x2c7af930;
            }
            else {
              uVar5 = FUN_0c4ca1c8(0x2c7af8bc);
              if (uVar5 < 3) {
                return;
              }
              (*(code *)puVar8[3])(uVar10);
              (*(code *)puVar8[3])(6);
              uVar10 = 0x2c7af908;
            }
            goto code_r0x0c0ec318;
          }
          iVar4 = FUN_0c4ca1c8(0x2c7b351c);
          if (iVar4 != 0) {
            draw_alipay_select_list(0x2c7b3a40);
          }
          auStack_48[0] = 100;
        }
      }
      else {
        iVar7 = FUN_0c4ca1c8(0x2c7b351c);
        if (iVar7 != 0) {
          draw_alipay_select_list(0x2c7b3848,4,5,iVar4);
        }
        auStack_48[0] = 8;
      }
      FUN_0c4c6878(param_1,0x12,3,auStack_48);
      *(undefined1 *)(iVar3 + 0x350) = 8;
      FUN_0c4c72f4(puVar11,4);
      FUN_0c4c72bc(puVar11);
      FUN_0c4c7188(puVar11,0);
      if (*(int *)(iVar9 + 0xb8) != 0) {
        FUN_0c0e0aa0();
        *(undefined4 *)(iVar9 + 0xb8) = 0;
      }
      return;
    }
    iVar3 = FUN_0c4ca1c8(0x2c7b351c);
    if (iVar3 == 0) {
      return;
    }
    uVar10 = 0x2c7b3660;
  }
code_r0x0c0ec318:
  FUN_0c06aeb8(6,uVar10);
  return;
}


