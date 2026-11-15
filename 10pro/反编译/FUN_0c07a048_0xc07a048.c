// FUN_0c07a048 @ 0xc07a048  (FUN_0c3a2658)

void FUN_0c07a048(int param_1,uint param_2)

{
  lvx_notification_trigger_click_aggregation_cb();
  *(byte *)(*(int *)(param_1 + 8) + 0x32) =
       *(byte *)(*(int *)(param_1 + 8) + 0x32) & 0xf3 | (byte)((param_2 & 3) << 2);
  return;
}


