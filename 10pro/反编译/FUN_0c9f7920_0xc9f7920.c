// FUN_0c9f7920 @ 0xc9f7920  (thumb)

int FUN_0c9f7920(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = async_complete_screen_state_change(1,0x10,param_3,param_4,param_4);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2ccbcf94,0x2ccbcf88,0x2cdc2f74);
  }
  else {
    iVar2 = FUN_0c1306b4(param_1);
    *(int *)(iVar1 + 0xc) = iVar2;
    if (iVar2 != 0) {
      return iVar1;
    }
    FUN_0c130d20(3,0x2ccbcfb8,0x2ccbcf88,0x2cdc2f74);
    aod_alarm_cb(iVar1);
  }
  return 0;
}


