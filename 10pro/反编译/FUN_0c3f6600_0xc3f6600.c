// FUN_0c3f6600 @ 0xc3f6600  (thumb)

undefined4 *
FUN_0c3f6600(undefined1 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)async_complete_screen_state_change(1,0x1c,param_3,param_4,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    uVar3 = param_2[3];
    puVar1[4] = param_2[1];
    puVar1[5] = param_2[2];
    uVar4 = *param_2;
    *(undefined1 *)((int)puVar1 + 5) = param_1;
    *puVar1 = param_3;
    puVar1[6] = uVar3;
    puVar1[3] = uVar4;
    iVar2 = report_screen_on_count_power_event(0x400);
    puVar1[2] = iVar2;
    if (iVar2 != 0) {
      return puVar1;
    }
    FUN_0c5ed170(1,0x2cb85274,0x2cd18c78);
    aod_alarm_cb(puVar1);
  }
  return (undefined4 *)0x0;
}


