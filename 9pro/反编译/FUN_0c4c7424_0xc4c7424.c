// FUN_0c4c7424 @ 0xc4c7424  (thumb)

undefined4 FUN_0c4c7424(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [28];
  
  iVar2 = FUN_0c4cd4ac();
  if (iVar2 == 0) {
    iVar2 = FUN_0c4ca1c8(0x2c7af8bc);
    if (iVar2 != 0) {
      draw_alipay_select_list(0x2c7af98c,0x2c7af9e8,param_1);
    }
    return 0xffffffff;
  }
  FUN_0c0ec354(*(undefined4 *)(iVar2 + 0x344));
  cVar1 = *(char *)(iVar2 + 0x348);
  activity_widget_create(*(undefined4 *)(iVar2 + 0x344));
  if (cVar1 != '\x11') {
    if (cVar1 != '\x12') {
      iVar2 = FUN_0c4ca1c8(0x2c7af8bc);
      if (iVar2 == 0) {
        return 0xffffffff;
      }
      draw_alipay_select_list(0x2c7af9b4,cVar1,param_1);
      return 0xffffffff;
    }
    iVar2 = FUN_0c4cd4ac();
    if (iVar2 == 0) {
      iVar2 = FUN_0c4ca1c8(0x2c7b41a4);
      if (iVar2 == 0) {
        uVar7 = 0xffffffff;
      }
      else {
        draw_alipay_select_list(0x2c7b4688,0x2c7b4994,param_1);
        uVar7 = 0xffffffff;
      }
    }
    else {
      iVar9 = iVar2 + 0x330;
      iVar8 = *(int *)(iVar2 + 0x330);
      iVar3 = FUN_0c4c7288(iVar9);
      if (*(char *)(iVar8 + 0x11c) == '\x04') {
        if (iVar3 == 5) {
          miwear_rcvr_unlock_data(iVar8,15000);
          piVar5 = (int *)FUN_0c4c6dbc();
          if (piVar5 != (int *)0x0) {
            iRam200ee4d8 = notification_reply_sms_data_init();
            iVar2 = iVar8 + 0x18;
            FUN_0c0eb660(iVar2,0x10);
            func_0x0c4349f0(auStack_40,iVar2,0x10);
            FUN_0c0e8cf4(iVar8 + 0x78,0x20,auStack_40,0x10,auStack_40);
            uVar6 = FUN_0c4ca1c8(0x2c7b41a4);
            if (4 < uVar6) {
              iVar3 = notification_reply_sms_data_init();
              draw_alipay_select_list(0x2c7b4340,0x2c7afc58,iVar3 - iRam200ee4d8);
            }
            uVar6 = FUN_0c4ca1c8(0x2c7b41a4);
            if (4 < uVar6) {
              nfc_bridge_app_msgq_init(0x2c7b4860,auStack_40,0x20);
            }
            func_0x0c4349f0(*piVar5 + 2,iVar8 + 0x38,0x40);
            func_0x0c4349f0(piVar5[1] + 2,iVar2,0x10);
            func_0x0c4349f0(piVar5[2] + 2,auStack_40,0x20);
            FUN_0c4c6878(param_1,0x12,0x12,piVar5);
            FUN_0c4c6e24(piVar5);
            FUN_0c4c71e4(iVar9,4);
            return 0;
          }
          iVar3 = FUN_0c4ca1c8(0x2c7b41a4);
          if (iVar3 != 0) {
            draw_alipay_select_list(0x2c7b4370);
          }
          auStack_40[0] = 100;
          uVar7 = 0xfffffffe;
        }
        else {
          iVar4 = FUN_0c4ca1c8(0x2c7b41a4);
          if (iVar4 != 0) {
            draw_alipay_select_list(0x2c7b46f0,5,iVar3);
          }
          auStack_40[0] = 8;
          uVar7 = 0xffffffff;
        }
        FUN_0c4c6878(param_1,0x12,3,auStack_40);
        *(undefined1 *)(iVar2 + 0x350) = 8;
        FUN_0c4c72f4(iVar9,4);
        FUN_0c4c72bc(iVar9);
        if (*(int *)(iVar8 + 0x118) != 0) {
          FUN_0c0e0aa0();
          *(undefined4 *)(iVar8 + 0x118) = 0;
          return uVar7;
        }
      }
      else {
        uVar7 = 0;
      }
    }
    return uVar7;
  }
  iVar2 = FUN_0c4cd4ac();
  if (iVar2 == 0) {
    iVar2 = FUN_0c4ca1c8(0x2c7b351c);
    if (iVar2 != 0) {
      draw_alipay_select_list(0x2c7b3634,0x2c7b40fc,param_1);
    }
  }
  else {
    iVar3 = *(int *)(iVar2 + 0x330);
    iVar8 = iVar2 + 0x330;
    if (iVar3 != 0) {
      iVar9 = FUN_0c4c7288(iVar8);
      uVar6 = FUN_0c4ca1c8(0x2c7b351c);
      if (3 < uVar6) {
        draw_alipay_select_list
                  (0x2c7b3a78,0x2c7b40fc,iVar9,*(undefined1 *)(iVar3 + 0xfc),
                   *(undefined1 *)(iVar3 + 0xfd),*(undefined1 *)(iVar3 + 0xfe),
                   *(undefined1 *)(iVar3 + 0xff),*(undefined1 *)(iVar3 + 0x100),
                   *(undefined1 *)(iVar3 + 0x101));
      }
      if (iVar9 == 7) {
        miwear_rcvr_unlock_data(iVar3,15000);
        piVar5 = (int *)FUN_0c4c6cac();
        if (piVar5 != (int *)0x0) {
          FUN_0c0eb660(*piVar5 + 2,0x10);
          uVar6 = FUN_0c4ca1c8(0x2c7b351c);
          if (4 < uVar6) {
            nfc_bridge_app_msgq_init(0x2c7b3af8,(undefined2 *)*piVar5 + 1,*(undefined2 *)*piVar5);
          }
          iRam200ee4d4 = notification_reply_sms_data_init();
          func_0x0c4349f0(auStack_40,*piVar5 + 2,0x10);
          func_0x0c4349f0(auStack_30,iVar3 + 0xfc,6);
          FUN_0c0e8cf4(iVar3 + 0x102,0x10,auStack_40,0x16,auStack_40);
          uVar6 = FUN_0c4ca1c8(0x2c7b351c);
          if (4 < uVar6) {
            iVar2 = notification_reply_sms_data_init();
            draw_alipay_select_list(0x2c7b38a0,0x2c7afc58,iVar2 - iRam200ee4d4);
          }
          func_0x0c4349f0(piVar5[1] + 2,auStack_40,0x20);
          uVar6 = FUN_0c4ca1c8(0x2c7b351c);
          if (4 < uVar6) {
            nfc_bridge_app_msgq_init
                      (0x2c7b3b20,(undefined2 *)piVar5[1] + 1,*(undefined2 *)piVar5[1]);
          }
          iRam200ee4d4 = notification_reply_sms_data_init();
          FUN_0c0e8cf4(iVar3 + 0xdc,0x20,*(undefined2 **)(iVar3 + 0xb8) + 1,
                       **(undefined2 **)(iVar3 + 0xb8),piVar5[2] + 2);
          uVar6 = FUN_0c4ca1c8(0x2c7b351c);
          if (4 < uVar6) {
            iVar2 = notification_reply_sms_data_init();
            draw_alipay_select_list(0x2c7b38a0,0x2c7afc58,iVar2 - iRam200ee4d4);
          }
          uVar6 = FUN_0c4ca1c8(0x2c7b351c);
          if (4 < uVar6) {
            nfc_bridge_app_msgq_init
                      (0x2c7b3b44,*(undefined2 **)(iVar3 + 0xb8) + 1,**(undefined2 **)(iVar3 + 0xb8)
                      );
          }
          uVar6 = FUN_0c4ca1c8(0x2c7b351c);
          if (4 < uVar6) {
            nfc_bridge_app_msgq_init
                      (0x2c7b3b60,(undefined2 *)piVar5[2] + 1,*(undefined2 *)piVar5[2]);
          }
          if (*(int *)(iVar3 + 0xb8) != 0) {
            FUN_0c0e0aa0();
            *(undefined4 *)(iVar3 + 0xb8) = 0;
          }
          FUN_0c4c6878(param_1,0x13,0x10,piVar5);
          FUN_0c4c6d10(piVar5);
          FUN_0c4c71e4(iVar8,8);
          return 0;
        }
        iVar9 = FUN_0c4ca1c8(0x2c7b351c);
        if (iVar9 != 0) {
          draw_alipay_select_list(0x2c7b3ac0);
        }
        auStack_40[0] = 100;
        uVar7 = 0xfffffffe;
      }
      else {
        iVar4 = FUN_0c4ca1c8(0x2c7b351c);
        if (iVar4 != 0) {
          draw_alipay_select_list(0x2c7b36bc,7,iVar9);
        }
        auStack_40[0] = 8;
        uVar7 = 0xffffffff;
      }
      FUN_0c4c6878(param_1,0x13,3,auStack_40);
      *(undefined1 *)(iVar2 + 0x350) = 8;
      FUN_0c4c72f4(iVar8,4);
      FUN_0c4c72bc(iVar8);
      FUN_0c4c7188(iVar8,0);
      if (*(int *)(iVar3 + 0xb8) == 0) {
        return uVar7;
      }
      FUN_0c0e0aa0();
      *(undefined4 *)(iVar3 + 0xb8) = 0;
      return uVar7;
    }
    iVar2 = FUN_0c4ca1c8(0x2c7b351c);
    if (iVar2 != 0) {
      draw_alipay_select_list(0x2c7b3660,0x398,param_1);
      return 0xffffffff;
    }
  }
  return 0xffffffff;
}


