// FUN_0c2cd03c @ 0xc2cd03c  (thumb)

void FUN_0c2cd03c(undefined4 *param_1,code *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 != (undefined4 *)0x0) {
    if (param_2 == (code *)0x0) {
      do {
        *param_1 = puVar1[1];
        aod_alarm_cb(puVar1);
        puVar1 = (undefined4 *)*param_1;
      } while (puVar1 != (undefined4 *)0x0);
    }
    else {
      do {
        *param_1 = puVar1[1];
        (*param_2)(*puVar1);
        aod_alarm_cb(puVar1);
        puVar1 = (undefined4 *)*param_1;
      } while (puVar1 != (undefined4 *)0x0);
    }
  }
  aod_alarm_cb(param_1);
  return;
}


