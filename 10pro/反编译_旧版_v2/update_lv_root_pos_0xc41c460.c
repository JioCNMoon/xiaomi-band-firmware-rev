// update_lv_root_pos @ 0xc41c460  (FUN_0c3a2658)

void update_lv_root_pos(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  func_0x0c130d20(4,0x2cb9135c,0x2cb8e884,0x2cd1cfec);
  if (param_1 != 0) {
    uRam2010e768 = 1;
    func_0x0c130d20(4,0x2cb8f48c,0x2cb8e884,0x2cd1cf24,1);
    func_0x0c130d20(4,0x2cb90264,0x2cb8e884,0x2cd1cfec,cRam2010e571);
    if (cRam2010e571 != '\0') {
      cRam2010e571 = '\0';
    }
    func_0x0c4c8a30(param_1);
    uVar1 = func_0x0c4c8f30(param_1);
    func_0x0c4c8628(uVar1,0x140,0x200007d1);
    uVar2 = sensor_hinge_angle(0x2010cf34);
    func_0x0c4c8e78(uVar1,uVar2,0);
    func_0x0c4c8830(uVar1,2,0);
    func_0x0c4c8da0(uVar1,0xff,0);
    uVar2 = func_0x0c125c38(0x2cb91378);
    func_0x0c4c9490(uVar1,uVar2);
    func_0x0c4c9188(uVar1,2,0,0x18);
    uVar2 = func_0x0c4c8f30(param_1);
    func_0x0c3ff898(uVar2,0x2010ce5c,0xff,0);
    func_0x0c4c8420(uVar2,0x140);
    uVar3 = func_0x0c125c38(0x2cb9138c);
    func_0x0c4c8d60(uVar2,0x2cb417c4,uVar3);
    func_0x0c4c8830(uVar2,2,0);
    func_0x0c4c8ef0(uVar2,uVar1,0xe,0,8);
    func_0x0c4c8bf8(uVar2,3);
    uVar1 = func_0x0c4c8d58(param_1,0);
    func_0x0c4c7fa0(uVar1,0x2cb9139c);
    func_0x0c4c9188(uVar1,2,0,0x92);
    func_0x0c130d20(4,0x2cb913c0,0x2cb8e884,0x2cd1cfec);
    return;
  }
  func_0x0c130d20(3,0x2cb8d530,0x2cb8e884,0x2cd1cfec);
  return;
}


