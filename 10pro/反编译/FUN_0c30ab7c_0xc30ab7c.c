// FUN_0c30ab7c @ 0xc30ab7c  (thumb)

int FUN_0c30ab7c(int param_1,undefined4 param_2,byte *param_3)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = FUN_0c30a5b8();
    if (iVar1 == 0) {
      iVar1 = async_complete_screen_state_change(0x100,1);
      FUN_0c12a8bc(iVar1,0x100,0x2cb5ad98,0x2cb99b74,param_1,param_2);
    }
    FUN_0c15d974(param_3,iVar1);
    aod_alarm_cb(iVar1);
    if ((int)((uint)*param_3 << 0x1f) < 0) {
      param_3 = *(byte **)(param_3 + 8);
    }
    else {
      param_3 = param_3 + 1;
    }
    param_1 = FUN_0c135784(param_3,0);
    param_1 = param_1 + 1;
    if (param_1 != 0) {
      param_1 = 1;
    }
  }
  return param_1;
}


