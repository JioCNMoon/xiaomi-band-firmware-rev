// label_click_cb @ 0xc0fcfbc  (thumb)

void label_click_cb(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_68 [24];
  undefined1 auStack_50 [8];
  undefined4 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar3 = *(int *)(param_1 + 0x30);
  uVar1 = *(undefined1 *)(iVar3 + 0x34);
  if (*(int *)(param_1 + 0x10) == 0x124) {
    wxpay_get_device_id(iVar3,*(undefined4 *)(param_2 + 0x1c),0x7fffffff,0x2c64ad06);
    uStack_48 = nfc_broadcast_data_handle(param_1);
    uStack_40 = 0xffffffff;
    uStack_3c = 0xffffffff;
    auStack_50[0] = 7;
  }
  else {
    setting_active(param_1,auStack_50);
  }
  *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + 1;
  query_result_timer_cb(param_1,0x3d);
  puVar2 = *(undefined4 **)(param_2 + 0x18);
  uStack_38 = *puVar2;
  uStack_34 = puVar2[1];
  uStack_30 = puVar2[2];
  uStack_2c = puVar2[3];
  uStack_28 = puVar2[4];
  uStack_24 = puVar2[5];
  ignore_btn_event_cb(iVar3,&uStack_38,auStack_50);
  system_reset_alipay_reset_all(param_1,auStack_68);
  on_notification_ignore_cb(iVar3,&uStack_38,auStack_68);
  *(undefined1 *)(iVar3 + 0x34) = uVar1;
  return;
}


