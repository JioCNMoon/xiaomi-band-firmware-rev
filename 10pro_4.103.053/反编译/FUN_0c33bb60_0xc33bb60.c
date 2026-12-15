// FUN_0c33bb60 @ 0xc33bb60  (thumb)

float FUN_0c33bb60(float param_1,float param_2)

{
  if (!NAN(param_1)) {
    if (!NAN(param_2)) {
      param_1 = (float)FPMinNum(param_1,param_2);
    }
    return param_1;
  }
  return param_2;
}


