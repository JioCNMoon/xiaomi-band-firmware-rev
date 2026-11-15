// prepare_ota_cb @ 0xc9ee868  (FUN_0c3a2658)

undefined4 prepare_ota_cb(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)device_is_active();
  func_0x0ca00d38(*puVar1);
  return 0;
}


