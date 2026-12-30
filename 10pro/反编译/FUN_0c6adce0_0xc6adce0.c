// FUN_0c6adce0 @ 0xc6adce0  (thumb)

float FUN_0c6adce0(float param_1,float param_2)

{
  bool bVar1;
  float in_s13;
  float in_s15;
  float fVar2;
  
  if (param_2 == 180.0 || param_2 < 180.0 != NAN(param_2)) {
    if (param_2 == 175.0 || param_2 < 175.0 != NAN(param_2)) {
      if (param_2 == 170.0 || param_2 < 170.0 != NAN(param_2)) {
        if (param_2 < in_s13 == (NAN(param_2) || NAN(in_s13))) {
          fVar2 = 1.2;
        }
        else if (param_2 == 160.0 || param_2 < 160.0 != NAN(param_2)) {
          bVar1 = in_s15 < 0.3 == NAN(in_s15);
          fVar2 = (float)((uint)(in_s15 != 0.3 && bVar1) * (int)in_s15 +
                         (uint)(in_s15 == 0.3 || !bVar1) * 0x3e99999a);
        }
        else {
          fVar2 = 1.15;
        }
      }
      else {
        fVar2 = 1.25;
      }
    }
    else {
      fVar2 = 1.28;
    }
  }
  else {
    fVar2 = 1.38;
  }
  fVar2 = fVar2 * param_1;
  if (param_2 != 0.0 && param_2 < 0.0 == NAN(param_2)) {
    if (fVar2 != 0.2 && fVar2 < 0.2 == NAN(fVar2)) {
      if (-1 < (int)((uint)(fVar2 < 2.0) << 0x1f)) {
        fVar2 = 2.0;
      }
      return fVar2;
    }
    return 0.2;
  }
  return fVar2;
}


