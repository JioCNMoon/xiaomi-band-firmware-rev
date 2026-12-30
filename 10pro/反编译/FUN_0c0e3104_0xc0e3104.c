// FUN_0c0e3104 @ 0xc0e3104  (thumb)

int FUN_0c0e3104(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = async_complete_screen_state_change(param_2 * param_3,1);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb2437c,0x2ccbe3e8);
    iVar2 = -0xc;
  }
  else {
    iVar2 = FUN_0c0e306c(param_1,iVar1,param_2,param_3,param_4);
    if (iVar2 < 0) {
      FUN_0c130d20(3,0x2cb243bc,0x2ccbe3e8,iVar2);
      aod_alarm_cb(iVar1);
      return iVar2;
    }
  }
  return iVar2;
}


