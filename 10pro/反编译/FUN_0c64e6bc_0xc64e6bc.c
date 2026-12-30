// FUN_0c64e6bc @ 0xc64e6bc  (thumb)

void FUN_0c64e6bc(undefined4 param_1,undefined2 *param_2)

{
  if (param_2 != (undefined2 *)0x0) {
    if (*(code **)(param_2 + 2) != (code *)0x0) {
      (**(code **)(param_2 + 2))(*param_2,param_2[1],0,*(undefined4 *)(param_2 + 4));
    }
    aod_alarm_cb(param_2);
    return;
  }
  FUN_0c130d20(3,0x2cc15390,0x2cc10980,0x2cd4afc4);
  return;
}


