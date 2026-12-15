// FUN_0c9db7b6 @ 0xc9db7b6  (thumb)

undefined4 FUN_0c9db7b6(uint param_1,undefined4 param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  bool in_ZR;
  bool in_CY;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if ((in_CY && !in_ZR) || (-1 < ((int)(uint)uRam20127460 >> (param_1 & 0xff)) << 0x1f)) {
    uVar2 = 0xffffffff;
  }
  else {
    if (param_1 != 7) {
      *(undefined4 *)(param_1 * 4 + 0x20127464) = 0;
    }
    uStack_20 = param_1;
    uStack_1c = param_2;
    uVar2 = func_0x0cbbb2f8();
    if (param_1 == 1) {
      FUN_0c9db108(0);
    }
    else {
      func_0x0cbbae30(param_1,0);
    }
    uVar1 = ~(ushort)(1 << (param_1 & 0xff));
    func_0x0cbbb058(0x301f,(int)&uStack_20 + 2);
    uStack_20._2_2_ = uStack_20._2_2_ & uVar1;
    func_0x0cbbb098(0x301f);
    uRam2012745e = uStack_20._2_2_;
    func_0x0cbbb058(0x3020,&uStack_1c);
    uStack_1c._0_2_ = uVar1 & (ushort)uStack_1c;
    func_0x0cbbb098(0x3020);
    FUN_0c9db0a0(param_1,0);
    func_0x0cbbb058(0x304f,(int)&uStack_1c + 2);
    if (param_1 == 7) {
      uStack_1c._2_2_ = uStack_1c._2_2_ & 0xffef;
    }
    else if ((uRam20127460 & 0x7f) == 0) {
      uStack_1c._2_2_ = uStack_1c._2_2_ & 0xffdf;
    }
    else {
      FUN_0c9db060();
    }
    func_0x0cbbb098(0x304f,uStack_1c._2_2_);
    if ((uStack_1c._2_2_ & 0x20) == 0) {
      func_0x0cbbb208();
    }
    if ((char)uRam2012745e == '\0') {
      cRam201274a7 = (char)uRam2012745e;
      FUN_0c9db148();
    }
    func_0x0cbbae18(uVar2);
    uVar2 = 0;
  }
  return uVar2;
}


