// FUN_0c5dde78 @ 0xc5dde78  (thumb)

undefined4 FUN_0c5dde78(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_30;
  undefined1 auStack_2c [12];
  undefined4 uStack_20;
  int iStack_1c;
  
  iVar1 = FUN_0c70fcec(&uStack_30,0x2cd9a76c,param_1);
  if (iVar1 != 0) {
    iVar1 = report_screen_on_count_power_event(uStack_30);
    if (iVar1 != 0) {
      FUN_0c70f540(auStack_2c,iVar1,uStack_30);
      iVar2 = FUN_0c70fc74(auStack_2c,0x2cd9a76c,param_1);
      if (iVar2 != 0) {
        *param_2 = iVar1;
        return uStack_20;
      }
      aod_alarm_cb(iVar1);
      if (iStack_1c == 0) {
        iStack_1c = 0x2cb77080;
      }
      FUN_0c130d20(3,0x2cbf77a0,0x2cbf71b0,0x2cd425b0,iStack_1c);
    }
  }
  return 0;
}


