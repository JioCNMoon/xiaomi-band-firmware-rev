// FUN_0c6ade58 @ 0xc6ade58  (thumb)

float FUN_0c6ade58(float param_1,float param_2)

{
  bool bVar1;
  float in_s14;
  float in_s15;
  float fVar2;
  
  fVar2 = in_s15 * in_s14;
  bVar1 = fVar2 < 0.3 == NAN(fVar2);
  param_1 = (float)((uint)(fVar2 != 0.3 && bVar1) * (int)fVar2 +
                   (uint)(fVar2 == 0.3 || !bVar1) * 0x3e99999a) * param_1;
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


