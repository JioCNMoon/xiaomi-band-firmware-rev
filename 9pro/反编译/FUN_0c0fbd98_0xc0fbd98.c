// FUN_0c0fbd98 @ 0xc0fbd98  (thumb)

void FUN_0c0fbd98(int param_1,char *param_2)

{
  undefined4 uVar1;
  undefined1 auStack_30 [8];
  undefined4 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar1 = *(undefined4 *)(param_1 + 0x30);
  if (*param_2 == '\n') {
    if (*(int *)(param_2 + 0x10) == *(int *)(param_2 + 0x14)) goto LAB_0c0fbdba;
  }
  remove_future_calendars_info(uVar1,param_2);
LAB_0c0fbdba:
  draw_bind_success(param_1);
  uStack_28 = nfc_broadcast_data_handle(param_1);
  uStack_20 = 0xffffffff;
  uStack_1c = 0xffffffff;
  auStack_30[0] = 7;
  ignore_btn_event_cb(uVar1,param_2,auStack_30);
  return;
}


