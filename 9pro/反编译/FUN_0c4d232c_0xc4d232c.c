// FUN_0c4d232c @ 0xc4d232c  (thumb)

undefined4 FUN_0c4d232c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_40 [32];
  
  iVar1 = FUN_0c4cd4ac();
  if (iVar1 == 0) {
    iVar1 = FUN_0c4ca1c8(0x2c7b41a4);
    if (iVar1 == 0) {
      uVar6 = 0xffffffff;
    }
    else {
      draw_alipay_select_list(0x2c7b4688,0x2c7b4994,param_1);
      uVar6 = 0xffffffff;
    }
  }
  else {
    iVar8 = iVar1 + 0x330;
    iVar7 = *(int *)(iVar1 + 0x330);
    iVar2 = FUN_0c4c7288(iVar8);
    if (*(char *)(iVar7 + 0x11c) == '\x04') {
      if (iVar2 == 5) {
        miwear_rcvr_unlock_data(iVar7,15000);
        piVar4 = (int *)FUN_0c4c6dbc();
        if (piVar4 != (int *)0x0) {
          iRam200ee4d8 = notification_reply_sms_data_init();
          iVar1 = iVar7 + 0x18;
          FUN_0c0eb660(iVar1,0x10);
          func_0x0c4349f0(auStack_40,iVar1,0x10);
          FUN_0c0e8cf4(iVar7 + 0x78,0x20,auStack_40,0x10,auStack_40);
          uVar5 = FUN_0c4ca1c8(0x2c7b41a4);
          if (4 < uVar5) {
            iVar2 = notification_reply_sms_data_init();
            draw_alipay_select_list(0x2c7b4340,0x2c7afc58,iVar2 - iRam200ee4d8);
          }
          uVar5 = FUN_0c4ca1c8(0x2c7b41a4);
          if (4 < uVar5) {
            nfc_bridge_app_msgq_init(0x2c7b4860,auStack_40,0x20);
          }
          func_0x0c4349f0(*piVar4 + 2,iVar7 + 0x38,0x40);
          func_0x0c4349f0(piVar4[1] + 2,iVar1,0x10);
          func_0x0c4349f0(piVar4[2] + 2,auStack_40,0x20);
          FUN_0c4c6878(param_1,0x12,0x12,piVar4);
          FUN_0c4c6e24(piVar4);
          FUN_0c4c71e4(iVar8,4);
          return 0;
        }
        iVar2 = FUN_0c4ca1c8(0x2c7b41a4);
        if (iVar2 != 0) {
          draw_alipay_select_list(0x2c7b4370);
        }
        auStack_40[0] = 100;
        uVar6 = 0xfffffffe;
      }
      else {
        iVar3 = FUN_0c4ca1c8(0x2c7b41a4);
        if (iVar3 != 0) {
          draw_alipay_select_list(0x2c7b46f0,5,iVar2);
        }
        auStack_40[0] = 8;
        uVar6 = 0xffffffff;
      }
      FUN_0c4c6878(param_1,0x12,3,auStack_40);
      *(undefined1 *)(iVar1 + 0x350) = 8;
      FUN_0c4c72f4(iVar8,4);
      FUN_0c4c72bc(iVar8);
      if (*(int *)(iVar7 + 0x118) != 0) {
        FUN_0c0e0aa0();
        *(undefined4 *)(iVar7 + 0x118) = 0;
        return uVar6;
      }
    }
    else {
      uVar6 = 0;
    }
  }
  return uVar6;
}


