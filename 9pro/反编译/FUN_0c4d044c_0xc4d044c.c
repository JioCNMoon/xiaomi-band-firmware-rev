// FUN_0c4d044c @ 0xc4d044c  (thumb)

undefined4 FUN_0c4d044c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [20];
  
  iVar1 = FUN_0c4cd4ac();
  if (iVar1 == 0) {
    iVar1 = FUN_0c4ca1c8(0x2c7b351c);
    if (iVar1 != 0) {
      draw_alipay_select_list(0x2c7b3634,0x2c7b40fc,param_1);
    }
  }
  else {
    iVar6 = *(int *)(iVar1 + 0x330);
    iVar8 = iVar1 + 0x330;
    if (iVar6 != 0) {
      iVar2 = FUN_0c4c7288(iVar8);
      uVar3 = FUN_0c4ca1c8(0x2c7b351c);
      if (3 < uVar3) {
        draw_alipay_select_list
                  (0x2c7b3a78,0x2c7b40fc,iVar2,*(undefined1 *)(iVar6 + 0xfc),
                   *(undefined1 *)(iVar6 + 0xfd),*(undefined1 *)(iVar6 + 0xfe),
                   *(undefined1 *)(iVar6 + 0xff),*(undefined1 *)(iVar6 + 0x100),
                   *(undefined1 *)(iVar6 + 0x101));
      }
      if (iVar2 == 7) {
        miwear_rcvr_unlock_data(iVar6,15000);
        piVar4 = (int *)FUN_0c4c6cac();
        if (piVar4 != (int *)0x0) {
          FUN_0c0eb660(*piVar4 + 2,0x10);
          uVar3 = FUN_0c4ca1c8(0x2c7b351c);
          if (4 < uVar3) {
            nfc_bridge_app_msgq_init(0x2c7b3af8,(undefined2 *)*piVar4 + 1,*(undefined2 *)*piVar4);
          }
          iRam200ee4d4 = notification_reply_sms_data_init();
          func_0x0c4349f0(auStack_40,*piVar4 + 2,0x10);
          func_0x0c4349f0(auStack_30,iVar6 + 0xfc,6);
          FUN_0c0e8cf4(iVar6 + 0x102,0x10,auStack_40,0x16,auStack_40);
          uVar3 = FUN_0c4ca1c8(0x2c7b351c);
          if (4 < uVar3) {
            iVar1 = notification_reply_sms_data_init();
            draw_alipay_select_list(0x2c7b38a0,0x2c7afc58,iVar1 - iRam200ee4d4);
          }
          func_0x0c4349f0(piVar4[1] + 2,auStack_40,0x20);
          uVar3 = FUN_0c4ca1c8(0x2c7b351c);
          if (4 < uVar3) {
            nfc_bridge_app_msgq_init
                      (0x2c7b3b20,(undefined2 *)piVar4[1] + 1,*(undefined2 *)piVar4[1]);
          }
          iRam200ee4d4 = notification_reply_sms_data_init();
          FUN_0c0e8cf4(iVar6 + 0xdc,0x20,*(undefined2 **)(iVar6 + 0xb8) + 1,
                       **(undefined2 **)(iVar6 + 0xb8),piVar4[2] + 2);
          uVar3 = FUN_0c4ca1c8(0x2c7b351c);
          if (4 < uVar3) {
            iVar1 = notification_reply_sms_data_init();
            draw_alipay_select_list(0x2c7b38a0,0x2c7afc58,iVar1 - iRam200ee4d4);
          }
          uVar3 = FUN_0c4ca1c8(0x2c7b351c);
          if (4 < uVar3) {
            nfc_bridge_app_msgq_init
                      (0x2c7b3b44,*(undefined2 **)(iVar6 + 0xb8) + 1,**(undefined2 **)(iVar6 + 0xb8)
                      );
          }
          uVar3 = FUN_0c4ca1c8(0x2c7b351c);
          if (4 < uVar3) {
            nfc_bridge_app_msgq_init
                      (0x2c7b3b60,(undefined2 *)piVar4[2] + 1,*(undefined2 *)piVar4[2]);
          }
          if (*(int *)(iVar6 + 0xb8) != 0) {
            FUN_0c0e0aa0();
            *(undefined4 *)(iVar6 + 0xb8) = 0;
          }
          FUN_0c4c6878(param_1,0x13,0x10,piVar4);
          FUN_0c4c6d10(piVar4);
          FUN_0c4c71e4(iVar8,8);
          return 0;
        }
        iVar2 = FUN_0c4ca1c8(0x2c7b351c);
        if (iVar2 != 0) {
          draw_alipay_select_list(0x2c7b3ac0);
        }
        auStack_40[0] = 100;
        uVar7 = 0xfffffffe;
      }
      else {
        iVar5 = FUN_0c4ca1c8(0x2c7b351c);
        if (iVar5 != 0) {
          draw_alipay_select_list(0x2c7b36bc,7,iVar2);
        }
        auStack_40[0] = 8;
        uVar7 = 0xffffffff;
      }
      FUN_0c4c6878(param_1,0x13,3,auStack_40);
      *(undefined1 *)(iVar1 + 0x350) = 8;
      FUN_0c4c72f4(iVar8,4);
      FUN_0c4c72bc(iVar8);
      FUN_0c4c7188(iVar8,0);
      if (*(int *)(iVar6 + 0xb8) == 0) {
        return uVar7;
      }
      FUN_0c0e0aa0();
      *(undefined4 *)(iVar6 + 0xb8) = 0;
      return uVar7;
    }
    iVar1 = FUN_0c4ca1c8(0x2c7b351c);
    if (iVar1 != 0) {
      draw_alipay_select_list(0x2c7b3660,0x398,param_1);
      return 0xffffffff;
    }
  }
  return 0xffffffff;
}


