// FUN_0c7f64d6 @ 0xc7f64d6  (thumb)

void FUN_0c7f64d6(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_1c = param_4;
  uStack_18 = param_4;
  uStack_14 = param_4;
  uStack_c = param_4;
  if (param_2 == 4) {
    uStack_10 = 0x2cbf83b4;
    FUN_0c8fb0e8(&uStack_1c);
    return;
  }
  if (param_2 != 0xf) {
    if (param_2 == 1) {
      uStack_10 = 0x2cbe1408;
      FUN_0c8fb0e8(&uStack_1c);
      return;
    }
    uStack_1c = CONCAT31((int3)((uint)param_4 >> 8),(char)param_2);
    uStack_10 = param_4;
    FUN_0c8fb0e8(&uStack_1c);
    return;
  }
  uStack_10 = 0x2cbd9470;
  FUN_0c8fb0e8(&uStack_1c);
  return;
}


