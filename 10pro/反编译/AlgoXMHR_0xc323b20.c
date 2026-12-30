// AlgoXMHR @ 0xc323b20  (thumb)

void AlgoXMHR(uint param_1,int param_2,uint param_3)

{
  uint uVar1;
  
  if (param_2 == 0) {
    if ((param_3 & 0x780) == 0) {
      if ((param_1 != 0) && (uVar1 = FUN_0c325eb4(0x200cb26c,0x200caa6c,param_1), uVar1 < param_1))
      {
        FUN_0c130d20(3,0x2cb601b0,0x2cb7af00);
        FUN_0c326f14(uRam201056d4,2);
      }
    }
    else {
      FUN_0c130d20(3,0x2cb60118,0x2cb7af00,(param_3 << 0x16) >> 0x1f,(param_3 << 0x18) >> 0x1f,
                   (param_3 << 0x15) >> 0x1f,(param_3 << 0x17) >> 0x1f);
      FUN_0c130d20(3,0x2cb60178,0x2cb7af00,param_1,param_3);
    }
  }
  else {
    FUN_0c130d20(3,0x2cb600f0,0x2cb7af00,param_1);
  }
  if (cRam200cb28d == '\0') {
    FUN_0c14a59c(0,0x200ca9e0,&UNK_0c3e3fa9,0,0,0);
    FUN_0c325c90(0x200caa48);
    return;
  }
  FUN_0c325c90(0x200caa48);
  return;
}


