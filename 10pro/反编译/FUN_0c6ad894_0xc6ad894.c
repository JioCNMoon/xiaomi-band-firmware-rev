// FUN_0c6ad894 @ 0xc6ad894  (thumb)

float FUN_0c6ad894(float param_1,float param_2)

{
  int iVar1;
  bool bVar2;
  char in_NG;
  char in_OV;
  float fVar3;
  float in_s15;
  
  if (in_NG == in_OV) {
    fVar3 = 180.0;
    iVar1 = (uint)(param_2 < 180.0) << 0x1f;
    if (iVar1 < 0) {
      fVar3 = 1.18;
    }
    if (-1 < iVar1) {
      fVar3 = 0.8;
    }
    in_s15 = in_s15 * fVar3;
  }
  else if (param_2 < 155.0 == NAN(param_2)) {
    if ((int)((uint)(param_2 < 160.0) << 0x1f) < 0) {
      in_s15 = in_s15 * 1.15;
    }
    else {
      in_s15 = in_s15 * 1.4;
    }
  }
  else if (param_2 < 150.0 == NAN(param_2)) {
    in_s15 = in_s15 * 0.95;
  }
  else if (param_2 < 145.0 == NAN(param_2)) {
    in_s15 = in_s15 * 0.88;
  }
  bVar2 = in_s15 < 0.3 == NAN(in_s15);
  param_1 = (float)((uint)(in_s15 != 0.3 && bVar2) * (int)in_s15 +
                   (uint)(in_s15 == 0.3 || !bVar2) * 0x3e99999a) * param_1;
  if (param_2 != 0.0 && param_2 < 0.0 == NAN(param_2)) {
    if (param_1 != 0.2 && param_1 < 0.2 == NAN(param_1)) {
      if (-1 < (int)((uint)(param_1 < 2.0) << 0x1f)) {
        param_1 = 2.0;
      }
      return param_1;
    }
    return 0.2;
  }
  return param_1;
}


