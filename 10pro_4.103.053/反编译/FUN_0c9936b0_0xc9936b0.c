// FUN_0c9936b0 @ 0xc9936b0  (thumb)

void FUN_0c9936b0(uint param_1,int param_2,int param_3,uint param_4)

{
  if (((param_2 != 0) && (param_3 != 0)) && (param_1 < 0xf)) {
    param_2 = param_2 + param_1;
    if (param_1 != 2) {
      if (param_1 == 4) {
        param_1 = 0xb;
      }
      else if (param_1 != 1) {
        return;
      }
    }
    if (param_4 <= param_1) {
      param_1 = param_4;
    }
    (*(code *)0x2766a1)(param_3,param_2,param_1);
    return;
  }
  return;
}


