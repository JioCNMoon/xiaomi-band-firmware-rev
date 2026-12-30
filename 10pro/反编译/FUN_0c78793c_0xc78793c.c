// FUN_0c78793c @ 0xc78793c  (thumb)

int FUN_0c78793c(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 auStack_28 [16];
  
  puVar1 = (undefined4 *)async_complete_screen_state_change(1,8);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0c70ddb8(auStack_28,(int)param_1 + param_1[1] + 8,*param_1);
    iVar2 = FUN_0c70eb1c(auStack_28,0x2cda11b8,puVar1);
    if (iVar2 != 0) {
      if (param_2 != 0) {
        FUN_0c12a8bc(param_2,0x20,0x2cb417c4,*puVar1);
      }
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = puVar1[1];
      }
      FUN_0c70ec84(0x2cda11b8,puVar1);
      aod_alarm_cb(puVar1);
      return iVar2;
    }
    FUN_0c130d20(3,0x2cc85cb4,0x2cda10d4,0x39b);
    aod_alarm_cb(puVar1);
  }
  return 0;
}


