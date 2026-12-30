// FUN_0c2dc5a0 @ 0xc2dc5a0  (thumb)

float FUN_0c2dc5a0(float param_1,float param_2)

{
  if (!NAN(param_1)) {
    if (!NAN(param_2)) {
      param_1 = (float)FPMaxNum(param_1,param_2);
    }
    return param_1;
  }
  return param_2;
}


