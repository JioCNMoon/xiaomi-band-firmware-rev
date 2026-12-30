// FUN_0c1a296c @ 0xc1a296c  (thumb)

void FUN_0c1a296c(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  do {
    puVar1 = (undefined4 *)param_1[3];
    aod_alarm_cb(*param_1);
    aod_alarm_cb(param_1);
    param_1 = puVar1;
  } while (puVar1 != (undefined4 *)0x0);
  return;
}


