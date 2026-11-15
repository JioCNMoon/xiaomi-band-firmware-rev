// FUN_0c323b20 @ 0xc323b20  (FUN_0c3a2658)

void FUN_0c323b20(uint param_1,int param_2,uint param_3)

{
  uint uVar1;
  
  if (param_2 == 0) {
    if ((param_3 & 0x780) == 0) {
      if ((param_1 != 0) &&
         (uVar1 = func_0x0c325eb4(0x200cb26c,0x200caa6c,param_1), uVar1 < param_1)) {
        func_0x0c130d20(3,0x2cb601b0,0x2cb7af00);
        func_0x0c326f14(uRam201056d4,2);
      }
    }
    else {
      func_0x0c130d20(3,0x2cb60118,0x2cb7af00,(param_3 << 0x16) >> 0x1f,(param_3 << 0x18) >> 0x1f,
                      (param_3 << 0x15) >> 0x1f,(param_3 << 0x17) >> 0x1f);
      func_0x0c130d20(3,0x2cb60178,0x2cb7af00,param_1,param_3);
    }
  }
  else {
    func_0x0c130d20(3,0x2cb600f0,0x2cb7af00,param_1);
  }
  if (cRam200cb28d == '\0') {
    func_0x0c14a59c(0,0x200ca9e0,&UNK_0c3e3fa9,0,0,0);
    func_0x0c325c90(0x200caa48);
    return;
  }
  func_0x0c325c90(0x200caa48);
  return;
}


