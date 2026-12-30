// FUN_0c642b70 @ 0xc642b70  (thumb)

undefined4 FUN_0c642b70(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = async_complete_screen_state_change(0xff,1);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cc10c08,0x2cc10980,0x2cd4961c);
  }
  else {
    iVar2 = FUN_0c31adb0(0x2cbfa9dc,iVar1,0);
    if (0 < iVar2) {
      iVar3 = iVar1;
      iVar4 = iVar2;
      FUN_0c130d20(6,0x2cc10c40,0x2cc10980,0x2cd4961c,iVar1,iVar2);
      if ((int)(uint)*param_3 < iVar2) {
        func_0x0c4c8db0(param_2,iVar1);
        FUN_0c130d20(3,0x2cc10c5c,0x2cc10980,0x2cd4961c,iVar3,iVar4);
      }
      else {
        func_0x0c4c8db0(param_2,iVar1);
        *param_3 = (byte)iVar2;
      }
      aod_alarm_cb(iVar1);
      return 0;
    }
    FUN_0c130d20(3,0x2cbfa9ec,0x2cc10980,0x2cd4961c);
    aod_alarm_cb(iVar1);
  }
  return 2;
}


