// FUN_0c64470c @ 0xc64470c  (thumb)

void FUN_0c64470c(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  FUN_0c221d24();
  puVar1 = (undefined4 *)*param_1;
  if ((code *)puVar1[3] != (code *)0x0) {
    (*(code *)puVar1[3])(*puVar1,param_1[0xb]);
  }
  aod_alarm_cb(puVar1);
  return;
}


