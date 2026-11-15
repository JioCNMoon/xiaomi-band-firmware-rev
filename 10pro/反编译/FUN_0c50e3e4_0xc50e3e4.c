// FUN_0c50e3e4 @ 0xc50e3e4  (FUN_0c3a2658)

void FUN_0c50e3e4(int param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  undefined *puVar1;
  uint unaff_r4;
  uint uVar2;
  int unaff_r6;
  uint unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  
  if (cRam20115b90 != '\0') {
    switch(param_1) {
    case 6:
      uRam20117788 = func_0x0c125c38(0x2cbc2664);
      return;
    case 7:
      uRam20117788 = func_0x0c125c38(0x2cbc2680);
      return;
    case 8:
      uRam20117788 = func_0x0c125c38(0x2cbc2638);
      return;
    case 9:
      uRam20117788 = func_0x0c125c38(0x2cbc25ec);
      return;
    case 10:
      uRam20117788 = func_0x0c125c38(0x2cbc2610);
      return;
    }
LAB_0c50e408:
    return;
  }
  param_1 = param_1 + -1;
  puVar1 = &UNK_0c50e418;
  switch(param_1) {
  case 0:
    param_5 = unaff_r8;
    func_0x0c130d20(6,0x2cbf48b8,0x2cbb23e4,0x2cd41654);
    uRam201220f4 = unaff_r4 & 0xffffffe0 | unaff_r8 & 3 | ((unaff_r10 << 0x1b) >> 0x1d) << 2;
    func_0x0c981584(0x430001);
    param_3 = 0;
    param_1 = 0x430004;
  case 4:
    func_0x0c981584(param_1,param_3);
    func_0x0c981584(0x430002);
    if ((unaff_r9 & 0x20) == 0) {
      func_0x0c4ba2a4();
      return;
    }
    return;
  case 1:
    func_0x0c4c8980(&stack0x00000000,0);
    unaff_r4 = 2;
  case 2:
    puVar1 = (undefined *)0x0;
    unaff_r10 = unaff_r10 & 0xffffff9f | (unaff_r4 & 3) << 5;
    break;
  case 3:
    unaff_r6 = param_1 - param_2;
    break;
  default:
    goto LAB_0c50e408;
  }
  func_0x0c4ee2c0(0x2e,puVar1,puVar1);
  param_5 = unaff_r10 & 3;
  uVar2 = (unaff_r10 << 0x1b) >> 0x1d;
  func_0x0c130d20(6,0x2cbf48b8,0x2cbb23e4,0x2cd41654,unaff_r4,uVar2);
  uRam201220f4 = unaff_r10 & 0xffffffe3 | uVar2 << 2;
  func_0x0c981584(0x430001,unaff_r6,1);
  func_0x0c981584(0x430004,0);
  func_0x0c981584(0x430002,unaff_r6,1);
  return;
}


