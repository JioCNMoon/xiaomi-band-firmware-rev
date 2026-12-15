// FUN_0c9d8c54 @ 0xc9d8c54  (thumb)

float FUN_0c9d8c54(float param_1)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  
  if (param_1 == 0.0) {
    return 1.0;
  }
  if (param_1 <= -99.0) {
    return 0.0;
  }
  bVar1 = param_1 < 50.0 == NAN(param_1);
  fVar3 = (float)((uint)(param_1 != 50.0 && bVar1) * 0x42480000 +
                 (uint)(param_1 == 50.0 || !bVar1) * (int)param_1);
  fVar2 = 1.0;
  if (0.0 <= fVar3) {
    if (fVar3 == 0.0) {
      return fVar2;
    }
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            for (; fVar3 < 9.0 == NAN(fVar3); fVar3 = fVar3 - 9.0) {
              fVar2 = fVar2 / 0.3548134;
            }
            if (fVar3 < 3.0 != NAN(fVar3)) break;
            fVar3 = fVar3 - 3.0;
            fVar2 = fVar2 / 0.70794576;
          }
          if (fVar3 < 1.0 != NAN(fVar3)) break;
          fVar3 = fVar3 - 1.0;
          fVar2 = fVar2 / 0.8912509;
        }
        if (fVar3 < 0.5 != NAN(fVar3)) break;
        fVar3 = fVar3 - 0.5;
        fVar2 = fVar2 / 0.94406086;
      }
      if (fVar3 < 0.05 != NAN(fVar3)) break;
      fVar3 = fVar3 - 0.1;
      fVar2 = fVar2 / 0.9885531;
    }
  }
  else {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            for (; fVar3 <= -9.0; fVar3 = fVar3 + 9.0) {
              fVar2 = fVar2 * 0.3548134;
            }
            if (-3.0 < fVar3) break;
            fVar2 = fVar2 * 0.70794576;
            fVar3 = fVar3 + 3.0;
          }
          if (-1.0 < fVar3) break;
          fVar3 = fVar3 + 1.0;
          fVar2 = fVar2 * 0.8912509;
        }
        if (-0.5 < fVar3) break;
        fVar2 = fVar2 * 0.94406086;
        fVar3 = fVar3 + 0.5;
      }
      if (-0.05 < fVar3) break;
      fVar3 = fVar3 + 0.1;
      fVar2 = fVar2 * 0.9885531;
    }
  }
  return fVar2;
}


