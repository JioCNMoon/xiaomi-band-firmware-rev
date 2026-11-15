// stop_screen_session @ 0xc4215c8  (FUN_0c3a2658)

void stop_screen_session(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_1c;
  
  func_0x0c130d20(4,0x2cb8ead8,0x2cb91c34,0x2cd1d5d4);
  (*(code *)*puRam200eb688)(uRam2010e9d0,1);
  deal_json_write_watchface_config();
  parse_literal_obj();
  create_slot_group_config_obj();
  func_0x0c9b323c(0x2cb924e0,0x10);
  func_0x0c9b2d64(uRam2010e9c4,2);
  func_0x0c9b2e74(uRam2010e9c4,2);
  func_0x0c9b2cbc(uRam2010e9c4,1);
  func_0x0c9b2d10(uRam2010e9c4,1);
  FUN_0c4056cc(0x11);
  if (param_1 != 0) {
    func_0x0c4c8a30(param_1);
    func_0x0c4c91b0(param_1,0x10);
    uVar1 = func_0x0c4c8d58(param_1,0);
    func_0x0c4c7fa0(uVar1,0x2cb924f0);
    func_0x0c4c9188(uVar1,2,0,0x5a);
    uVar1 = func_0x0c4c8f30(param_1);
    func_0x0c3ff898(uVar1,0x2010cf28,0xff,0);
    func_0x0c4c9188(uVar1,2,0,0xe4);
    uVar2 = func_0x0c125c38(0x2cb92510);
    func_0x0c4c9490(uVar1,uVar2);
    uVar2 = func_0x0c988474(param_1);
    func_0x0c4c8628(uVar2,0x144,0x58);
    func_0x0c4c8500(uVar2,100,0);
    uStack_1c = CONCAT13(uStack_1c._3_1_,0x220000);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0x2222);
    func_0x0c4c8cb8(uVar2,uStack_1c,0);
    uVar3 = sensor_hinge_angle(0x2010cf10);
    func_0x0c4c8e78(uVar2,uVar3,0);
    func_0x0c4c8830(uVar2,2,0);
    func_0x0c4c8da0(uVar2,0xff,0);
    uVar3 = func_0x0c125c38(0x2cb92524);
    func_0x0c988688(uVar2,uVar3);
    func_0x0c4c8ef0(uVar2,uVar1,0xe,0,0x18);
    func_0x0c4c83f0(uVar2,0xc4e1d21,7,0);
    return;
  }
  func_0x0c130d20(3,0x2cb88760,0x2cb8629c,0x2cd1d5d4,0x2cb37f3c);
  return;
}


