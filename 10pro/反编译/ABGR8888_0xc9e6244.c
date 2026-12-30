// ABGR8888 @ 0xc9e6244  (thumb)

void ABGR8888(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = async_complete_screen_state_change(1,0x2000,param_3,param_4,param_4);
  if (iVar1 != 0) {
    iVar2 = FUN_0c17f9e4(param_1,0x2cc97100);
    if (iVar2 != 0) {
      uVar3 = FUN_0c12afd0(iVar1,1,0x2000,iVar2);
      FUN_0c130d20(1,0x2cc0fde8,param_1,uVar3);
      guesture_roll_first_setting(iVar2);
      FUN_0c130d20(1,0x2ccb921c,iVar1);
    }
    aod_alarm_cb(iVar1);
    return;
  }
  FUN_0c130d20(3,0x2cb86a0c,0x2ccb9188,0x2cdc0b64);
  return;
}


