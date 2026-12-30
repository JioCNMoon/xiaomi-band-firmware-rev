// FUN_0c1a68bc @ 0xc1a68bc  (thumb)

int FUN_0c1a68bc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  if (param_4 != 0x3030303) {
    return -0x5e80;
  }
  param_1[0x30] = 0;
  iVar1 = async_complete_screen_state_change(1,0x417d);
  param_1[0x18] = iVar1;
  if (iVar1 != 0) {
    iVar1 = async_complete_screen_state_change(1,0x417d);
    param_1[0x30] = iVar1;
    if (iVar1 != 0) {
      FUN_0c1a4dc4(param_1);
      iVar1 = FUN_0c1a64d8(param_1);
      if (iVar1 == 0) {
        return 0;
      }
      goto LAB_0c1a68fe;
    }
  }
  iVar1 = -0x7f00;
LAB_0c1a68fe:
  aod_alarm_cb(param_1[0x18]);
  aod_alarm_cb(param_1[0x30]);
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  *param_1 = 0;
  param_1[0x1a] = 0;
  param_1[0x1e] = 0;
  param_1[0x32] = 0;
  param_1[0x36] = 0;
  return iVar1;
}


