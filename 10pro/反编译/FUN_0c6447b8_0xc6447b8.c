// FUN_0c6447b8 @ 0xc6447b8  (thumb)

void FUN_0c6447b8(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  
  iVar1 = async_complete_screen_state_change(1,param_4,param_3,param_4,param_4);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cc12238,0x2cc10980,0x2cd49e3c);
  }
  else {
    func_0x0c4c8db0(iVar1,param_3 + 1,param_4 + -1);
    FUN_0c64472c(iVar1,param_2,param_5);
    aod_alarm_cb(iVar1);
  }
  return;
}


