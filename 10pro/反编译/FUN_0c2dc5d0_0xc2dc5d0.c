// FUN_0c2dc5d0 @ 0xc2dc5d0  (thumb)

float FUN_0c2dc5d0(float param_1,float param_2)

{
  if (!NAN(param_1)) {
    if (!NAN(param_2)) {
      param_1 = (float)FPMinNum(param_1,param_2);
    }
    return param_1;
  }
  return param_2;
}


