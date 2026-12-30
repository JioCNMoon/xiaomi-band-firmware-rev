// FUN_0c4c902c @ 0xc4c902c  (thumb)

void FUN_0c4c902c(int param_1,short *param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined1 uVar7;
  int iVar8;
  int iVar9;
  code *pcVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 uStack_89;
  uint uStack_88;
  undefined1 auStack_84 [20];
  undefined1 auStack_70 [32];
  undefined1 uStack_50;
  undefined3 uStack_4f;
  undefined4 uStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar11 = *(int *)(param_1 + 4);
  uVar2 = FUN_0c4c73a8();
  iVar3 = FUN_0c4c7288(param_1);
  if (iVar3 < 2) {
    if (iVar3 < 0) {
      return;
    }
    if (param_3 != 0x1a) {
      if (param_3 != 0x1b) {
        return;
      }
      iVar3 = FUN_0c4ca1c8(0x2c7b0960);
      if (iVar3 != 0) {
        draw_alipay_select_list(0x2c7b0bb0,0x1b,0x1a);
      }
      uStack_89 = 8;
      FUN_0c4c6878(uVar2,0x1b,3,&uStack_89);
      uVar7 = 8;
      goto LAB_0c4c90ca;
    }
    if (*param_2 == 0x1f) {
      miwear_rcvr_unlock_data(iVar11,10000);
      if (*(char *)(iVar11 + 0x18) == '\0') {
        cVar1 = ' ';
      }
      else {
        cVar1 = *(char *)(iVar11 + 0x99) + ' ';
      }
      iVar3 = hula_hoop(cVar1);
      if (iVar3 == 0) {
        iVar3 = FUN_0c4ca1c8(0x2c7b0960);
        if (iVar3 != 0) {
          draw_alipay_select_list(0x2c7b0994);
        }
      }
      else {
        iVar12 = iVar11 + 0x9a;
        func_0x0c4349f0(iVar12,*(int *)(param_2 + 4) + 2,0x10);
        iRam200ee420 = notification_reply_sms_data_init();
        iVar8 = iVar3 + 0x10;
        iVar9 = iVar11 + 0xbc;
        iVar13 = iVar11 + 0xaa;
        func_0x0c4349f0(iVar3,iVar13);
        func_0x0c4349f0(iVar8,iVar12,0x10);
        app_phone_data_init(iVar11 + 0xfc,0x10,iVar3,0x20,0x2c7b0d70,0xb,iVar9,0x40);
        uVar4 = FUN_0c4ca1c8(0x2c7b0960);
        if (4 < uVar4) {
          iVar5 = notification_reply_sms_data_init();
          draw_alipay_select_list(0x2c7b09c4,0x2c7afba8,iVar5 - iRam200ee420);
        }
        uVar4 = FUN_0c4ca1c8(0x2c7b0960);
        if (4 < uVar4) {
          nfc_bridge_app_msgq_init(0x2c7b09f0,iVar11 + 0xfc,0x10);
        }
        uVar4 = FUN_0c4ca1c8(0x2c7b0960);
        if (4 < uVar4) {
          nfc_bridge_app_msgq_init(0x2c7afbd8,iVar13,0x10);
        }
        uVar4 = FUN_0c4ca1c8(0x2c7b0960);
        if (4 < uVar4) {
          nfc_bridge_app_msgq_init(0x2c7afbf0,iVar12,0x10);
        }
        uVar4 = FUN_0c4ca1c8(0x2c7b0960);
        if (4 < uVar4) {
          nfc_bridge_app_msgq_init(0x2c7afc08,iVar9,0x10);
        }
        uVar4 = FUN_0c4ca1c8(0x2c7b0960);
        if (4 < uVar4) {
          nfc_bridge_app_msgq_init(0x2c7afc28,iVar11 + 0xcc,0x10);
        }
        iRam200ee420 = notification_reply_sms_data_init();
        func_0x0c4349f0(iVar3,iVar12,0x10);
        func_0x0c4349f0(iVar8,iVar13,0x10);
        if (*(char *)(iVar11 + 0x18) != '\0') {
          func_0x0c4349f0(iVar3 + 0x20,iVar11 + 0x19,*(undefined1 *)(iVar11 + 0x99));
          uVar4 = FUN_0c4ca1c8(0x2c7b0960);
          if (4 < uVar4) {
            nfc_bridge_app_msgq_init(0x2c7b0a04,iVar11 + 0x19,*(undefined1 *)(iVar11 + 0x99));
          }
        }
        FUN_0c0e8cf4(iVar9,0x10,iVar3,cVar1,iVar3);
        uVar4 = FUN_0c4ca1c8(0x2c7b0960);
        if (4 < uVar4) {
          iVar5 = notification_reply_sms_data_init();
          draw_alipay_select_list(0x2c7b09c4,0x2c7afc58,iVar5 - iRam200ee420);
        }
        uVar4 = FUN_0c4ca1c8(0x2c7b0960);
        if (4 < uVar4) {
          nfc_bridge_app_msgq_init(0x2c7afd14,iVar3,0x20);
        }
        iVar5 = FUN_0c06674e(*(int *)(param_2 + 6) + 2,iVar3,0x20);
        if (iVar5 == 0) {
          piVar6 = (int *)FUN_0c4c7044();
          if (piVar6 == (int *)0x0) {
            iVar8 = FUN_0c4ca1c8(0x2c7b0960);
            if (iVar8 != 0) {
              draw_alipay_select_list(0x2c7b0a4c);
            }
          }
          else {
            iRam200ee420 = notification_reply_sms_data_init();
            func_0x0c4349f0(iVar3,iVar13,0x10);
            func_0x0c4349f0(iVar8,iVar12,0x10);
            if (*(char *)(iVar11 + 0x18) != '\0') {
              func_0x0c4349f0(iVar3 + 0x20,iVar11 + 0x19,*(undefined1 *)(iVar11 + 0x99));
              uVar4 = FUN_0c4ca1c8(0x2c7b0960);
              if (4 < uVar4) {
                nfc_bridge_app_msgq_init(0x2c7b0a04,iVar11 + 0x19,*(undefined1 *)(iVar11 + 0x99));
              }
            }
            FUN_0c0e8cf4(iVar11 + 0xcc,0x10,iVar3,cVar1,iVar3);
            uVar4 = FUN_0c4ca1c8(0x2c7b0960);
            if (4 < uVar4) {
              iVar8 = notification_reply_sms_data_init();
              draw_alipay_select_list(0x2c7b09c4,0x2c7afc58,iVar8 - iRam200ee420);
            }
            uVar4 = FUN_0c4ca1c8(0x2c7b0960);
            if (4 < uVar4) {
              nfc_bridge_app_msgq_init(0x2c7afd14,iVar3,0x20);
            }
            func_0x0c4349f0(*piVar6 + 2,iVar3,0x20);
            iVar8 = FUN_0c0e7820(auStack_70,0x1f);
            if (iVar8 != 0) {
              FUN_0c0669b4(auStack_70,0x2c7b0a88);
            }
            uStack_4c = uRam2c7b0d00;
            uStack_44 = uRam2c7b0d08;
            uStack_40 = uRam2c7b0d0c;
            uStack_3c = uRam2c7b0d10;
            uStack_38 = uRam2c7b0d14;
            uStack_34 = uRam2c7b0d18;
            uStack_30 = uRam2c7b0d1c;
            uStack_2c = uRam2c7b0d20;
            uStack_88 = 0;
            _uStack_50 = CONCAT31((int3)((uint)uRam2c7b0cfc >> 8),2);
            puStack_48 = auStack_70;
            iVar8 = func_0x0c513950(&uStack_88,0x2c7c5ddc,&uStack_50);
            if (iVar8 == 0) {
              iVar8 = FUN_0c4ca1c8(0x2c7b0960);
              if (iVar8 != 0) {
                draw_alipay_select_list(0x2c7b0a90);
              }
              uStack_89 = 100;
              goto LAB_0c4c944c;
            }
            func_0x0c5131a8(auStack_84,piVar6[1] + 2,uStack_88);
            func_0x0c5138d0(auStack_84,0x2c7c5ddc,&uStack_50);
            FUN_0c4c9e1c(param_1 + 0x7c,iVar9);
            iRam200ee420 = notification_reply_sms_data_init();
            cVar1 = FUN_0c4c9e8c(*(undefined4 *)(param_1 + 0xcc),piVar6[1] + 2,uStack_88 & 0xffff,0,
                                 piVar6[1] + 2);
            uVar4 = FUN_0c4ca1c8(0x2c7b0960);
            if (4 < uVar4) {
              iVar8 = notification_reply_sms_data_init();
              draw_alipay_select_list(0x2c7b09c4,0x2c7b0acc,iVar8 - iRam200ee420);
            }
            *(short *)piVar6[1] = (short)uStack_88 + 4;
            if (cVar1 == '\0') {
              FUN_0c0e0aa0(iVar3);
              FUN_0c4c6878(uVar2,0x1b,0x20,piVar6);
              FUN_0c4c7084(piVar6);
              FUN_0c4c71e4(param_1,2);
              return;
            }
            iVar8 = FUN_0c4ca1c8(0x2c7b0960);
            if (iVar8 != 0) {
              draw_alipay_select_list(0x2c7b0ae4,cVar1);
            }
            uStack_89 = 3;
            FUN_0c4c6878(uVar2,0x1b,3,&uStack_89);
          }
          FUN_0c0e0aa0(iVar3);
        }
        else {
          iVar8 = FUN_0c4ca1c8(0x2c7b0960);
          if (iVar8 != 0) {
            draw_alipay_select_list(0x2c7b0a24);
          }
          uStack_89 = 7;
LAB_0c4c944c:
          FUN_0c4c6878(uVar2,0x1b,3,&uStack_89);
          FUN_0c0e0aa0(iVar3);
        }
      }
    }
    else {
      if (*param_2 != 3) {
        return;
      }
      iVar3 = FUN_0c4ca1c8(0x2c7b0960);
      if (iVar3 != 0) {
        draw_alipay_select_list(0x2c7b0b24,(char)param_2[4]);
      }
      if ((char)param_2[4] == '\x04') {
        uVar4 = FUN_0c4ca1c8(0x2c7b0960);
        if (2 < uVar4) {
          draw_alipay_select_list(0x2c7b0b54);
        }
        iVar3 = str_ncase_cmp(param_1 + 8);
        if ((iVar3 != 0) && (iVar3 = FUN_0c4ca1c8(0x2c7b0960), iVar3 != 0)) {
          draw_alipay_select_list(0x2c7b0b84);
        }
        uVar7 = 7;
        goto LAB_0c4c90ca;
      }
      if ((char)param_2[4] == '\n') {
        uVar7 = 6;
        goto LAB_0c4c90ca;
      }
    }
  }
  else {
    if (iVar3 != 2) {
      return;
    }
    if (param_3 != 0x1b) {
      iVar3 = FUN_0c4ca1c8(0x2c7b0960);
      if (iVar3 != 0) {
        draw_alipay_select_list(0x2c7b0bb0,param_3,0x1b);
      }
      uStack_89 = 8;
      FUN_0c4c6878(uVar2,param_3,3,&uStack_89);
      uVar7 = 8;
      goto LAB_0c4c90ca;
    }
    if (*param_2 == 0x21) {
      miwear_rcvr_unlock_data(iVar11,10000);
      if ((char)param_2[4] != '\0') {
        iVar3 = *(int *)(param_1 + 4);
        *(undefined1 *)(param_1 + 0x20) = 0xff;
        pcVar10 = *(code **)(iVar3 + 0x160);
        if (pcVar10 != (code *)0x0) {
          *(undefined1 *)(iVar3 + 0x10c) = 7;
          uVar2 = FUN_0c4c73a8(param_1);
          (*pcVar10)(uVar2,iVar3 + 0x10c);
        }
        FUN_0c4c732c(param_1,1);
        FUN_0c4c72bc(param_1);
        FUN_0c4c7188(param_1,0);
        uVar4 = FUN_0c4ca1c8(0x2c7b0960);
        if (uVar4 < 3) {
          return;
        }
        FUN_0c06aeb8(6,0x2c7b0c14);
        return;
      }
      iVar3 = FUN_0c4ca1c8(0x2c7b0960);
      if (iVar3 != 0) {
        draw_alipay_select_list(0x2c7b0be4);
        uVar7 = 8;
        goto LAB_0c4c90ca;
      }
    }
    else {
      if (*param_2 != 3) {
        return;
      }
      iVar3 = FUN_0c4ca1c8(0x2c7b0960);
      if (iVar3 != 0) {
        draw_alipay_select_list(0x2c7b0b24,(char)param_2[4]);
      }
    }
  }
  uVar7 = 8;
LAB_0c4c90ca:
  *(undefined1 *)(iVar11 + 0x110) = uVar7;
  FUN_0c4c72bc(param_1);
  iVar3 = *(int *)(param_1 + 4);
  pcVar10 = *(code **)(iVar3 + 0x160);
  if (pcVar10 == (code *)0x0) {
    return;
  }
  *(undefined1 *)(iVar3 + 0x10c) = 8;
  uVar2 = FUN_0c4c73a8(param_1);
  (*pcVar10)(uVar2,iVar3 + 0x10c);
  return;
}


