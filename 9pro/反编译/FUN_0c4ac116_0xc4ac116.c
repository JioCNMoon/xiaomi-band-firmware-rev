// FUN_0c4ac116 @ 0xc4ac116  (thumb)

undefined4 FUN_0c4ac116(uint param_1,undefined4 param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  bool in_ZR;
  bool in_CY;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if ((in_CY && !in_ZR) || (-1 < ((int)(uint)uRam200e9fd0 >> (param_1 & 0xff)) << 0x1f)) {
    uVar2 = 0xffffffff;
  }
  else {
    if (param_1 != 7) {
      *(undefined4 *)(param_1 * 4 + 0x200e9fb0) = 0;
    }
    uStack_20 = param_1;
    uStack_1c = param_2;
    uVar2 = func_0x0c4349d0();
    if (param_1 == 1) {
      FUN_0c4abb4c(0);
    }
    else {
      func_0x0c434890(param_1,0);
    }
    uVar1 = ~(ushort)(1 << (param_1 & 0xff));
    func_0x0c434750(0x301f,(int)&uStack_20 + 2);
    uStack_20._2_2_ = uStack_20._2_2_ & uVar1;
    func_0x0c434ca0(0x301f);
    uRam200e9ff6 = uStack_20._2_2_;
    func_0x0c434750(0x3020,&uStack_1c);
    uStack_1c._0_2_ = uVar1 & (ushort)uStack_1c;
    func_0x0c434ca0(0x3020);
    FUN_0c4abae4(param_1,0);
    func_0x0c434750(0x304f,(int)&uStack_1c + 2);
    if (param_1 == 7) {
      uStack_1c._2_2_ = uStack_1c._2_2_ & 0xffef;
    }
    else if ((uRam200e9fd0 & 0x7f) == 0) {
      uStack_1c._2_2_ = uStack_1c._2_2_ & 0xffdf;
    }
    else {
      FUN_0c4abaa4();
    }
    func_0x0c434ca0(0x304f,uStack_1c._2_2_);
    if ((uStack_1c._2_2_ & 0x20) == 0) {
      func_0x0c4347f0();
    }
    if ((char)uRam200e9ff6 == '\0') {
      cRam200e9ff5 = (char)uRam200e9ff6;
      FUN_0c4abb8c();
    }
    func_0x0c4347c8(uVar2);
    uVar2 = 0;
  }
  return uVar2;
}


