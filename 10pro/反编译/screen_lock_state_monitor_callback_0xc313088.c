// screen_lock_state_monitor_callback @ 0xc313088  (FUN_0c3a2658)

undefined4 * screen_lock_state_monitor_callback(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  *param_1 = param_2;
  puVar1 = (undefined4 *)func_0x0c176920();
  param_1[1] = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = param_1;
  }
  return puVar1;
}


