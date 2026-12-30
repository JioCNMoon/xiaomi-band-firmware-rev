// FUN_0c226bc0 @ 0xc226bc0  (thumb)

undefined4 FUN_0c226bc0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = async_complete_screen_state_change(1,0x74,param_3,param_4,param_4);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    iVar1 = FUN_0c21cccc(iVar1 + 0x58);
    if (iVar1 == 0) {
      return 0;
    }
    aod_alarm_cb(*param_1);
    *param_1 = 0;
  }
  return 0xffffffe4;
}


