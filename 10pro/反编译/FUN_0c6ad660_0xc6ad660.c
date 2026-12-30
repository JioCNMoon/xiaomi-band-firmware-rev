// FUN_0c6ad660 @ 0xc6ad660  (thumb)

float FUN_0c6ad660(float param_1,float param_2)

{
  bool bVar1;
  float fVar2;
  float in_s15;
  
  if ((int)((uint)(param_2 < 195.0) << 0x1f) < 0) {
    fVar2 = 0.8;
  }
  else {
    bVar1 = in_s15 < 0.3 == NAN(in_s15);
    fVar2 = (float)((uint)(in_s15 != 0.3 && bVar1) * (int)in_s15 +
                   (uint)(in_s15 == 0.3 || !bVar1) * 0x3e99999a);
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


