// check_is_low_battery @ 0xc9ee854  (FUN_0c3a2658)

undefined4 check_is_low_battery(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)device_is_active();
  func_0x0ca008e8(*puVar1);
  return 0;
}


