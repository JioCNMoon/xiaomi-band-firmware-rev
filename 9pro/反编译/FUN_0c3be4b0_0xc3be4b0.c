// FUN_0c3be4b0 @ 0xc3be4b0  (thumb)

uint FUN_0c3be4b0(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  
  if (param_1 != 0) {
    uVar1 = param_2;
    if (param_2 < param_3) {
      uVar1 = param_3;
    }
    if (uVar1 < param_1) {
      uVar1 = param_1;
    }
    if (param_1 == uVar1) {
      param_1 = 3;
    }
    else {
      if (param_3 <= param_2) {
        param_2 = param_3;
      }
      if (param_1 <= param_2) {
        param_2 = param_1;
      }
      if (param_1 == param_2) {
        param_1 = 1;
      }
      else {
        param_1 = 2;
      }
    }
  }
  return param_1;
}


