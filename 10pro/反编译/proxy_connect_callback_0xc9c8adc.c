// proxy_connect_callback @ 0xc9c8adc  (thumb)

void proxy_connect_callback(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_2 + 0x8c) != 0) {
    FUN_0c9d54f4(*(undefined4 *)(param_2 + 0xa4),*(undefined4 *)(param_2 + 0x9c),
                 *(undefined4 *)(param_2 + 0xa0));
  }
  iVar1 = *(int *)(param_2 + 0x80);
  if (iVar1 != 0) {
    aod_alarm_cb(*(undefined4 *)(iVar1 + 0x10));
    aod_alarm_cb(iVar1);
    *(undefined4 *)(param_2 + 0x80) = 0;
  }
  return;
}


