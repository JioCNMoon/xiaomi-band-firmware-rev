/* AI_AMA @ 0xc88f47c */

void AI_AMA(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0) {
    if (param_1[0x3c] != 0) {
      param_1[0x3c] = 0;
      *param_1 = 0;
      param_1[0x1d] = 0;
      func_0x0c21b8c8();
      func_0x0c21b8c8(param_1 + 0x1d,0);
      return;
    }
  }
  else if (param_1[0x3c] == 0) {
    param_1[0x3c] = param_2;
    func_0x0c22153c(param_2,param_1,param_1[0x39],0,param_4);
    func_0x0c22153c(param_1[0x3c],param_1 + 0x1d,param_1[0x3b]);
    *param_1 = param_3;
    param_1[0x1d] = param_3;
    return;
  }
  return;
}

