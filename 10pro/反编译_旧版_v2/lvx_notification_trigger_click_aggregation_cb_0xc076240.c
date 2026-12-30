// lvx_notification_trigger_click_aggregation_cb @ 0xc076240  (FUN_0c3a2658)

void lvx_notification_trigger_click_aggregation_cb(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    iVar1 = func_0x0c0adabc(0x34);
    *(int *)(param_1 + 8) = iVar1;
    if (iVar1 != 0) {
      *(ushort *)(iVar1 + 0x32) = *(ushort *)(iVar1 + 0x32) | 0x3c0;
      *(byte *)(*(int *)(param_1 + 8) + 0x32) = *(byte *)(*(int *)(param_1 + 8) + 0x32) | 3;
      return;
    }
  }
  return;
}


