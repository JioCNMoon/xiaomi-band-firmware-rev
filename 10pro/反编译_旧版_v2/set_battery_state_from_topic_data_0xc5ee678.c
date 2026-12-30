// set_battery_state_from_topic_data @ 0xc5ee678  (FUN_0c3a2658)

bool set_battery_state_from_topic_data(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_11 [5];
  
  iVar1 = func_0x0c12ab90(param_1,0x2cb2e5bc,auStack_11);
  if (iVar1 != 1) {
    func_0x0c130d20(3,0x2cbfaf90,0x2cbfc1cc,param_1);
  }
  func_0x0c5f2fc0(0x40000,auStack_11,0);
  return iVar1 == 1;
}


