// load_watchface_from_file @ 0xc41e3f0  (FUN_0c3a2658)

void load_watchface_from_file(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  func_0x0c130d20(4,0x2cb85f48,0x2cb8e884,0x2cd1cfbc);
  if (iRam2010e770 != 0) {
    func_0x0c130d20(4,0x2cb90264,0x2cb8e884,0x2cd1cfbc,uRam2010e571);
    uRam2010e571 = 1;
    func_0x0c130d20(4,0x2cb91adc,0x2cb8e884,0x2cd1cfbc,cRam2010e784);
    if (cRam2010e784 != '\0') {
      func_0x0c9d9d20(0x2cb91284,0,3);
      cRam2010e784 = '\0';
    }
    func_0x0c4c8a30(iRam2010e770);
    iVar1 = iRam2010e770;
    func_0x0c4c89c0(iRam2010e770,0);
    func_0x0c4c7c60(iVar1,0);
    func_0x0c4c80a0(iVar1,0);
    func_0x0c4c93c0(iVar1,0);
    uVar2 = func_0x0c4c81e0(iRam2010e770,0);
    sensor_accel();
    uVar3 = func_0x0c4c8100(iRam2010e770);
    func_0x0c4c91b0(uVar2,0x10);
    func_0x0c4c8628(uVar2,uVar3,0x1e0);
    uVar3 = func_0x0c4c8d58(uVar2,0);
    func_0x0c4c7fa0(uVar3,0x2cb91508);
    func_0x0c4c9188(uVar3,9,0);
    uVar2 = func_0x0c4c8f30(uVar2);
    func_0x0c4c8628(uVar2,0x140,0x200007d1);
    func_0x0c4c9188(uVar2,2,0,0xf8);
    func_0x0c4c83f8(uVar2,0);
    func_0x0c4c8a70(uVar2,0xffffff,0);
    uVar3 = sensor_hinge_angle(0x2010d06c);
    func_0x0c4c8e78(uVar2,uVar3,0);
    func_0x0c4c8830(uVar2,2,0);
    uVar3 = func_0x0c125c38(0x2cb91534);
    func_0x0c4c9490(uVar2,uVar3);
    if (iRam2010e778 != 0) {
      func_0x0c130d20(4,0x2cb91458,0x2cb8e884,0x2cd1cfbc);
      func_0x0c4c8c08(iRam2010e778);
      iRam2010e778 = 0;
    }
    iRam2010e778 = func_0x0c4c7ed0(&UNK_0c4dc6d9,500,0);
    func_0x0c130d20(4,0x2cb8e950,0x2cb8e884,0x2cd1cfbc);
    return;
  }
  func_0x0c130d20(3,0x2cb91ab0,0x2cb8e884,0x2cd1cfbc);
  return;
}


