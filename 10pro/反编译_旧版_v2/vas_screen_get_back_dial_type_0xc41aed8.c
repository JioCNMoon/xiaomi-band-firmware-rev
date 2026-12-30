// vas_screen_get_back_dial_type @ 0xc41aed8  (FUN_0c3a2658)

void vas_screen_get_back_dial_type(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  func_0x0c130d20(4,0x2cb86680,0x2cb8e884,0x2cd1cbc0);
  if (param_1 != 0) {
    func_0x0c4c8a30(param_1);
    iRam2010e728 = func_0x0c4c8f30(param_1);
    func_0x0c4c8628(iRam2010e728,0x140,0x200007d1);
    iVar1 = iRam2010e728;
    uVar2 = sensor_hinge_angle(0x2010cef8);
    func_0x0c4c8e78(iVar1,uVar2,0);
    func_0x0c4c8830(iRam2010e728,2,0);
    func_0x0c4c8da0(iRam2010e728,0xff,0);
    iVar1 = iRam2010e728;
    func_0x0c130d20(4,0x2cb86680,0x2cb8e884,0x2cd1cb78);
    if (iVar1 == 0) {
      func_0x0c130d20(3,0x2cb8d530,0x2cb8e884,0x2cd1cb78);
    }
    else {
      uVar2 = func_0x0c125c38(0x2cb90abc);
      func_0x0c4c9490(iVar1,uVar2);
    }
    func_0x0c4c9188(iRam2010e728,5,0,0xffffffd8);
    func_0x0c4c8960(iRam2010e728,2);
    func_0x0c4c83f0(iRam2010e728,&UNK_0c4d9849,7,0);
    uVar2 = func_0x0c4c81e0(param_1,0);
    uRam2010e740 = uVar2;
    func_0x0c4c91b0(uVar2,0x10);
    func_0x0c4c8cb8(uVar2,0xffffff,0);
    func_0x0c4c83f8(uVar2,0xff,0);
    func_0x0c4c8770(uVar2,0);
    func_0x0c4c8628(uVar2,0xa0,0x140);
    func_0x0c4c8500(uVar2,0x14,0);
    func_0x0c4c9188(uVar2,9,0);
    func_0x0c4c83f0(uVar2,&UNK_0c4db061,7,uVar2);
    uVar2 = func_0x0c4c8d58(uVar2,0);
    func_0x0c4c9188(uVar2,9,0);
    func_0x0c41acc0(uRam2010e740);
    sedentary_set_def_settings(uRam2010e740);
    func_0x0c130d20(4,0x2cb90bb4,0x2cb8e884,0x2cd1cbc0);
    return;
  }
  func_0x0c130d20(3,0x2cb8d530,0x2cb8e884,0x2cd1cbc0);
  return;
}


