// FUN_0c88f428 @ 0xc88f428  (FUN_0c3a2658)

void FUN_0c88f428(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0) {
    if (param_1[0x3c] != 0) {
      param_1[0x3c] = 0;
      *param_1 = 0;
      param_1[0x1d] = 0;
      func_0x0c21b874();
      func_0x0c21b874(param_1 + 0x1d,0);
      return;
    }
  }
  else if (param_1[0x3c] == 0) {
    param_1[0x3c] = param_2;
    func_0x0c2214e8(param_2,param_1,param_1[0x39],0,param_4);
    func_0x0c2214e8(param_1[0x3c],param_1 + 0x1d,param_1[0x3b]);
    *param_1 = param_3;
    param_1[0x1d] = param_3;
    return;
  }
  return;
}


