// FUN_0c07a028 @ 0xc07a028  (FUN_0c3a2658)

void FUN_0c07a028(int param_1,uint param_2)

{
  ushort uVar1;
  bool bVar2;
  
  lvx_notification_trigger_click_aggregation_cb();
  uVar1 = *(ushort *)(*(int *)(param_1 + 8) + 0x32);
  bVar2 = ((uint)uVar1 << 0x16) >> 0x1c != param_2;
  if (bVar2) {
    uVar1 = uVar1 & 0xfc3f | (ushort)((param_2 & 0xf) << 6);
  }
  if (bVar2) {
    *(ushort *)(*(int *)(param_1 + 8) + 0x32) = uVar1;
  }
  return;
}


