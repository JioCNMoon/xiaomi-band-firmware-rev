// FUN_0c079ffc @ 0xc079ffc  (FUN_0c3a2658)

void FUN_0c079ffc(int param_1,uint param_2)

{
  byte bVar1;
  
  lvx_notification_trigger_click_aggregation_cb();
  bVar1 = *(byte *)(*(int *)(param_1 + 8) + 0x32);
  if ((bVar1 & 3) != param_2) {
    *(byte *)(*(int *)(param_1 + 8) + 0x32) = bVar1 & 0xfc | (byte)param_2 & 3;
    func_0x0c078744(param_1);
  }
  return;
}


