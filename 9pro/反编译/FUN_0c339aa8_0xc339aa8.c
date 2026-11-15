//  @ 0xc339aa8  (thumb)

void FUN_0c339aa8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == (int *)0x0) {
    func_0x0c06b0e8(3,0x2c64fef1,0x2c6fc662,0x2c748aed,param_4);
  }
  else {
    if (*param_1 != 0) {
      func_0x0c070790();
      *param_1 = 0;
    }
    if (param_1[2] != 0) {
      func_0x0c070790();
      param_1[2] = 0;
    }
    if (param_1[6] != 0) {
      func_0x0c070790();
      param_1[6] = 0;
    }
    if (param_1[4] != 0) {
      func_0x0c070790();
      param_1[4] = 0;
    }
    func_0x0c070790(param_1);
  }
  return;
}


