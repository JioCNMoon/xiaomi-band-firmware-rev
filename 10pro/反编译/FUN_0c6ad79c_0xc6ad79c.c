// FUN_0c6ad79c @ 0xc6ad79c  (thumb)

float FUN_0c6ad79c(float param_1,float param_2)

{
  bool bVar1;
  float in_s15;
  
  bVar1 = param_2 < in_s15 == (NAN(param_2) || NAN(in_s15));
  param_1 = (float)((uint)bVar1 * 0x3f7c6a7f + (uint)!bVar1 * 0x3f610625) * param_1;
  if (param_2 == 0.0 || param_2 < 0.0 != NAN(param_2)) {
    return param_1;
  }
  if (param_1 != 0.2 && param_1 < 0.2 == NAN(param_1)) {
    if (-1 < (int)((uint)(param_1 < 2.0) << 0x1f)) {
      param_1 = 2.0;
    }
    return param_1;
  }
  return 0.2;
}


