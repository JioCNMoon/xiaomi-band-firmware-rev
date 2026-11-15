// set_battery_state_from_topic_data @ 0xc41bfbc  (FUN_0c3a2658)

undefined4 set_battery_state_from_topic_data(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  func_0x0c130d20(4,0x2cb85f48,0x2cb8e884,0x2cd1cea8);
  if (param_1 == 0) {
    func_0x0c130d20(3,0x2cb910cc,0x2cb8e884,0x2cd1cea8);
    uVar1 = 0;
  }
  else {
    func_0x0c130d20(4,0x2cb8e960,0x2cb8e884,0x2cd1cea8);
    uVar1 = func_0x0c99b504(param_1);
    func_0x0c99b520(uVar1,0x200cf384);
    func_0x0c99bcc8(uVar1);
    func_0x0c4c9188(uVar1,2,0);
    uVar2 = func_0x0c125c38(0x2cb8ef6c);
    func_0x0c99c6f4(uVar1,uVar2,0,0,0);
    func_0x0c4c93c0(uVar1,0x14,0);
  }
  return uVar1;
}


