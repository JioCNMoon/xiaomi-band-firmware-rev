// FUN_0cafdf30 @ 0xcafdf30  (thumb)

uint FUN_0cafdf30(uint param_1)

{
  bool bVar1;
  float fVar2;
  
  if (0x1680 < param_1) {
    return 0;
  }
  fVar2 = (float)FPRoundInt(((float)(longlong)(int)param_1 * 10.0) / 60.0,0x20,4,0);
  fVar2 = fVar2 / 10.0;
  if (fVar2 == 95.0 || fVar2 < 95.0 != NAN(fVar2)) {
    if (fVar2 != 59.0 && fVar2 < 59.0 == NAN(fVar2)) {
      fVar2 = -(fVar2 * 0.0204) + fVar2 * 0.0001 * fVar2 + 1.0398;
      if ((int)((uint)(fVar2 < 0.01) << 0x1f) < 0) {
        fVar2 = 0.01;
      }
      goto LAB_0cafdfa2;
    }
    if (fVar2 != 32.0 && fVar2 < 32.0 == NAN(fVar2)) {
      fVar2 = -(fVar2 * 0.0169) + fVar2 * 6e-05 * fVar2 + 0.964;
      goto LAB_0cafdfa2;
    }
    fVar2 = -(fVar2 * 0.0189) + fVar2 * 8e-05 * fVar2 + 0.9983;
    if (-1 < (int)((uint)(fVar2 < 0.0) << 0x1f)) {
      bVar1 = fVar2 < 1.0 == NAN(fVar2);
      fVar2 = (float)((uint)(fVar2 != 1.0 && bVar1) * 0x3f800000 +
                     (uint)(fVar2 == 1.0 || !bVar1) * (int)fVar2);
      goto LAB_0cafdfa2;
    }
  }
  fVar2 = 0.0;
LAB_0cafdfa2:
  fVar2 = (float)FPRoundInt(fVar2 * 100.0,0x20,4,0);
  return (uint)(0.0 < fVar2) * (int)fVar2 & 0xff;
}


