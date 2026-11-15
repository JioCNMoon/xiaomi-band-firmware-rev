// success_btn_cb @ 0xc59f400  (FUN_0c3a2658)

void success_btn_cb(uint param_1)

{
  uint uVar1;
  uint auStack_1c [2];
  
  if (iRam2011f880 == 0) {
    iRam2011f880 = func_0x0c406734(0x1e,0x2cbe50c4);
    if (param_1 == 0) goto LAB_0c59f426;
    uVar1 = (uint)bRam2011f87d;
    if (uVar1 == param_1) {
      return;
    }
    if (uVar1 == 0) goto LAB_0c59f41a;
    if (iRam2011f880 == 0) {
      func_0x0c130d20(4,0x2cbd83ec,0x2cbd83d4,0x2cd3d8fc);
      goto LAB_0c59f41a;
    }
  }
  else {
    if (param_1 == 0) {
LAB_0c59f426:
      func_0x0c130d20(4,0x2cbb4658,0x2cbd83d4,0x2cd3d91c);
      return;
    }
    uVar1 = (uint)bRam2011f87d;
    if (param_1 == uVar1) {
      return;
    }
    if (uVar1 == 0) goto LAB_0c59f41a;
  }
  bRam2011f87d = 0;
  auStack_1c[0] = uVar1;
  func_0x0c406ab0(iRam2011f880,auStack_1c,1,3);
LAB_0c59f41a:
  bRam2011f87d = (byte)param_1;
  func_0x0c406a14(iRam2011f880);
  return;
}


