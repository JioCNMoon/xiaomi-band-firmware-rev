// FUN_0c824010 @ 0xc824010  (thumb)

void FUN_0c824010(uint *param_1)

{
  uint *puVar1;
  
  if (param_1 != (uint *)0x0) {
    puVar1 = (uint *)0x2cda8bb8;
    do {
      if (((*puVar1 & *param_1) != 0 || (puVar1[1] & param_1[1]) != 0) &&
         ((code *)puVar1[3] != (code *)0x0)) {
        (*(code *)puVar1[3])(param_1);
      }
      puVar1 = puVar1 + 4;
    } while (puVar1 != (uint *)0x2cda8c68);
    aod_alarm_cb(param_1);
    return;
  }
  return;
}


