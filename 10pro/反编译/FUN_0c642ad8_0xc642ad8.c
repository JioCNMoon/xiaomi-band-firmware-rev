// FUN_0c642ad8 @ 0xc642ad8  (thumb)

undefined4 FUN_0c642ad8(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = async_complete_screen_state_change(0xff,1);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cc10c08,0x2cc10980,0x2cd49628);
  }
  else {
    iVar2 = FUN_0c31adb0(0x2cb5d3e8,iVar1,0);
    if (0 < iVar2) {
      FUN_0c130d20(6,0x2cc10c24,0x2cc10980,0x2cd49628,iVar1,iVar2);
      FUN_0c12a8bc(param_2,*param_3,0x2cb417c4,iVar1);
      *param_3 = (char)iVar2;
      aod_alarm_cb(iVar1);
      return 0;
    }
    FUN_0c130d20(3,0x2cbfa93c,0x2cc10980,0x2cd49628);
    aod_alarm_cb(iVar1);
  }
  return 2;
}


