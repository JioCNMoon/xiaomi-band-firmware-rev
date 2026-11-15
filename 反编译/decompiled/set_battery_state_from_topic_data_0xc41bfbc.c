/* set_battery_state_from_topic_data @ 0xc41bfbc */

void set_battery_state_from_topic_data(void)

{
  int iVar1;
  undefined4 in_stack_00000008;
  
  iVar1 = func_0x0c4c8264();
  if (iVar1 != 7) {
    return;
  }
  func_0x0c4c89d4(&stack0x00000004,0,0x2c);
  in_stack_00000008 = uRam0c41bfe8;
  (**(code **)(iRam0c41bfec + 4))(&stack0x00000004);
  return;
}

