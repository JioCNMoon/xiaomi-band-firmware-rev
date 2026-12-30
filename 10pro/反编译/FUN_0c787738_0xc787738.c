// FUN_0c787738 @ 0xc787738  (thumb)

int FUN_0c787738(undefined4 *param_1,undefined4 *param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_28 [16];
  
  puVar2 = (undefined4 *)async_complete_screen_state_change(1,8);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0c70ddb8(auStack_28,(int)param_1 + param_1[1] + 8,*param_1);
    iVar3 = FUN_0c70eb1c(auStack_28,0x2cda1218,puVar2);
    if (iVar3 != 0) {
      uVar4 = FUN_0c1306b4(*puVar2);
      uVar1 = *(undefined1 *)(puVar2 + 1);
      *param_2 = uVar4;
      *param_3 = uVar1;
      FUN_0c70ec84(0x2cda1218,puVar2);
      aod_alarm_cb(puVar2);
      return iVar3;
    }
    FUN_0c130d20(3,0x2cc85cb4,0x2cda10f4,0x355);
    aod_alarm_cb(puVar2);
  }
  return 0;
}


