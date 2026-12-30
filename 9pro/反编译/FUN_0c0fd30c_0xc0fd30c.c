// FUN_0c0fd30c @ 0xc0fd30c  (thumb)

void FUN_0c0fd30c(int param_1,char *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_40 [8];
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar4 = *(int *)(param_1 + 0x10);
  iVar2 = *(int *)(param_1 + 0x30);
  uVar3 = *(undefined4 *)(param_1 + 4);
  if (iVar4 != 0x28) {
    if (iVar4 == 0x124) {
      widget11_disable();
      goto LAB_0c0fd360;
    }
    FUN_0c0f91b0(param_1,0x2c64ad39);
  }
  draw_bind_success();
  system_reset_alipay_reset_all(param_1,param_2);
  get_next_next_solar_festival(param_1,0x29,iVar4,uVar3);
  FUN_0c0ff86c(*(undefined4 *)(param_1 + 0x30),param_2);
LAB_0c0fd360:
  do {
    while (iVar4 = *(int *)(param_1 + 0x10), iVar4 == 0x3a) {
      draw_bind_success(param_1);
      uStack_38 = nfc_broadcast_data_handle(param_1);
      uStack_30 = 0xffffffff;
      uStack_2c = 0xffffffff;
      auStack_40[0] = 7;
      remove_future_calendars_info(iVar2,param_2);
      uVar1 = *(undefined4 *)(param_2 + 8);
      FUN_0c0ff7bc(iVar2,param_2);
      *(uint *)(param_2 + 8) = (uint)*(byte *)(iVar2 + 0x34);
      *param_2 = '\b';
      FUN_0c0ff7a4(iVar2,2);
      calendar_list_refresh(iVar2,0x14,*(undefined4 *)(param_2 + 8),uVar1,auStack_40);
      FUN_0c0ff7bc(iVar2,auStack_40);
LAB_0c0fd42c:
      FUN_0c0fd22c(param_1,param_2,uVar3);
    }
    if (iVar4 < 0x3b) {
      if (iVar4 == 0x28) {
LAB_0c0fd392:
        FUN_0c1049e6(iVar2,param_2);
        goto LAB_0c0fd42c;
      }
      if (iVar4 != 0x2e) {
        return;
      }
      FUN_0c0fbd98(param_1,param_2);
      goto LAB_0c0fd360;
    }
    if (iVar4 != 0x5b) {
      if ((iVar4 < 0x5b) || ((iVar4 != 0x7b && (iVar4 != 0x125)))) {
        return;
      }
      goto LAB_0c0fd392;
    }
    if ((*param_2 != '\n') || (*(int *)(param_2 + 0x10) != *(int *)(param_2 + 0x14))) {
      remove_future_calendars_info(iVar2,param_2);
    }
    setting_active(param_1,auStack_40);
    ignore_btn_event_cb(iVar2,param_2,auStack_40);
  } while( true );
}


