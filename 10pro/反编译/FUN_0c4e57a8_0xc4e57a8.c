// FUN_0c4e57a8 @ 0xc4e57a8  (thumb)

int FUN_0c4e57a8(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  undefined4 uStack_24;
  undefined1 auStack_20 [8];
  
  if (param_1 != 0) {
    param_1 = func_0x0c4c81e0(param_1,0);
    func_0x0c4c8628(param_1,param_3,param_3);
    func_0x0c4c8770(param_1,param_4,0);
    if (param_4 != 0) {
      uStack_24 = CONCAT13(uStack_24._3_1_,0x1b0000);
      uStack_24 = CONCAT22(uStack_24._2_2_,0x1b1b);
      func_0x0c4c7b10(param_1,uStack_24,0);
      func_0x0c4c8900(param_1,0xff,0);
    }
    func_0x0c4c8500(param_1,0x7fff,0);
    if (9 < (param_2 & 0xffff)) {
      func_0x0c4c8cb8(param_1,0xffffff,0);
      FUN_0c130d20(4,0x2cbbb790,0x2cb7aa24,0x2cd2adc8,param_2);
      return param_1;
    }
    auStack_20[2] = (char)((uint)*(undefined4 *)(param_2 * 4 + 0x2cd2ade8) >> 0x10);
    auStack_20._0_2_ = *(undefined2 *)(param_2 * 4 + 0x2cd2ade8);
    func_0x0c4c8cb8(param_1,auStack_20._0_3_,0);
  }
  return param_1;
}


