// animPathStepStart @ 0xc99fae2  (thumb)

void animPathStepStart(int param_1,uint param_2,uint param_3)

{
  if (param_2 < param_3) {
    param_2 = param_3;
  }
  *(uint *)(param_1 + 0x40) = param_2;
  *(uint *)(param_1 + 0x54) = param_2;
  func_0x0ca01028();
  return;
}


