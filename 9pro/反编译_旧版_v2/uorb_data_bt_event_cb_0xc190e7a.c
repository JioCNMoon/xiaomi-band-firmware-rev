// uorb_data_bt_event_cb @ 0xc190e7a  (thumb)

undefined4 uorb_data_bt_event_cb(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  
  if ((*(byte *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x558) & 0xfd) == 5) {
    uVar1 = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x22) = *(undefined1 *)(param_2 + 0x16);
    app_watchface_get_support_data_cb((int)param_1 + *(int *)(*param_1 + -0xc) + 0x48);
    FUN_0c18aaa4((int)param_1 + *(int *)(*param_1 + -0xc) + 0x48,extraout_r1,param_1[0x24],
                 param_1[0x25],0);
    FUN_0c190c20(param_1);
    app_watchface_get_support_data_cb((int)param_1 + *(int *)(*param_1 + -0xc) + 0x48);
    uVar1 = check_wm_reminder(*(int *)(*param_1 + -0xc) + (int)param_1,param_2);
  }
  return uVar1;
}


