// FUN_0c6ad700 @ 0xc6ad700  (thumb)

float FUN_0c6ad700(float param_1,float param_2)

{
  bool bVar1;
  byte bVar2;
  undefined4 in_fpscr;
  float fVar3;
  float in_s15;
  
  bVar2 = (byte)((uint)in_fpscr >> 0x18);
  if ((bVar2 >> 7 == (bVar2 >> 4 & 1)) && ((int)((uint)(param_2 < 130.0) << 0x1f) < 0)) {
    fVar3 = 1.2;
  }
  else {
    bVar1 = in_s15 < 0.3 == NAN(in_s15);
    fVar3 = (float)((uint)(in_s15 != 0.3 && bVar1) * (int)in_s15 +
                   (uint)(in_s15 == 0.3 || !bVar1) * 0x3e99999a);
  }
  fVar3 = fVar3 * param_1;
  if (param_2 != 0.0 && param_2 < 0.0 == NAN(param_2)) {
    if (fVar3 == 0.2 || fVar3 < 0.2 != NAN(fVar3)) {
      return 0.2;
    }
    if (-1 < (int)((uint)(fVar3 < 2.0) << 0x1f)) {
      fVar3 = 2.0;
    }
    return fVar3;
  }
  return fVar3;
}


