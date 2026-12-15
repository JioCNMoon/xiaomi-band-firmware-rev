// FUN_0c7f64d4 @ 0xc7f64d4  (thumb)

void FUN_0c7f64d4(undefined4 param_1,uint param_2)

{
  uint auStack_1c [5];
  
  auStack_1c[0] = 0;
  auStack_1c[1] = 0;
  auStack_1c[2] = 0;
  auStack_1c[3] = 0;
  auStack_1c[4] = 0;
  if (param_2 == 4) {
    auStack_1c[3] = 0x2cbf83b4;
    FUN_0c8fb0e8(auStack_1c);
    return;
  }
  if (param_2 != 0xf) {
    if (param_2 == 1) {
      auStack_1c[3] = 0x2cbe1408;
      FUN_0c8fb0e8(auStack_1c);
      return;
    }
    auStack_1c[0] = param_2 & 0xff;
    FUN_0c8fb0e8(auStack_1c);
    return;
  }
  auStack_1c[3] = 0x2cbd9470;
  FUN_0c8fb0e8(auStack_1c);
  return;
}


