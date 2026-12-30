// generate_all_data_slots @ 0xc41da5c  (FUN_0c3a2658)

void generate_all_data_slots(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  func_0x0c130d20(4,0x2cb85f48,0x2cb8e884,0x2cd1d08c);
  if (iRam2010e774 != 0) {
    uRam2010e768 = 3;
    func_0x0c130d20(4,0x2cb8f48c,0x2cb8e884,0x2cd1cf24,3);
    func_0x0c130d20(4,0x2cb90264,0x2cb8e884,0x2cd1d08c,uRam2010e571);
    uRam2010e571 = 1;
    func_0x0c4c8a30(iRam2010e774);
    uVar1 = func_0x0c4c81e0(iRam2010e774,0);
    sensor_accel();
    func_0x0c4c89c0(uVar1,0);
    func_0x0c4c7c60(uVar1,0);
    func_0x0c4c80a0(uVar1,0);
    func_0x0c4c93c0(uVar1,0);
    uVar2 = func_0x0c4c8100(iRam2010e774);
    func_0x0c4c91b0(uVar1,0x10);
    func_0x0c4c8628(uVar1,uVar2,0x1e0);
    uVar2 = func_0x0c4c8d58(uVar1,0);
    func_0x0c4c7fa0(uVar2,0x2cb91508);
    func_0x0c4c9188(uVar2,9,0);
    uVar2 = func_0x0c4c8f30(uVar1);
    func_0x0c4c8628(uVar2,0x140,0x200007d1);
    func_0x0c4c9188(uVar2,2,0,0xf8);
    func_0x0c4c83f8(uVar2,0);
    func_0x0c4c8a70(uVar2,0xffffff,0);
    uVar3 = sensor_hinge_angle(0x2010d06c);
    func_0x0c4c8e78(uVar2,uVar3,0);
    func_0x0c4c8830(uVar2,2,0);
    uVar3 = func_0x0c125c38(0x2cb91534);
    func_0x0c4c9490(uVar2,uVar3);
    if (iRam2010e76c != 0) {
      func_0x0c4c8c08();
      iRam2010e76c = 0;
    }
    if (iRam2010e79c != 0) {
      func_0x0c4c8c08();
      iRam2010e79c = 0;
    }
    if (iRam2010e77c != 0) {
      func_0x0c4c8c08();
      iRam2010e77c = 0;
    }
    iRam2010e77c = func_0x0c4c7ed0(&UNK_0c4dde61,1000,uVar1);
    return;
  }
  func_0x0c130d20(3,0x2cb9131c,0x2cb8e884,0x2cd1d08c);
  return;
}


