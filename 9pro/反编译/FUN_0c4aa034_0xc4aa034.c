// FUN_0c4aa034 @ 0xc4aa034  (thumb)

float FUN_0c4aa034(float param_1)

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
  fVar2 = (float)((uint)(param_1 != 50.0 && bVar1) * 0x42480000 +
                 (uint)(param_1 == 50.0 || !bVar1) * (int)param_1);
  fVar3 = 1.0;
  if (0.0 <= fVar2) {
    if (fVar2 != 0.0) {
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              for (; fVar2 < 9.0 == NAN(fVar2); fVar2 = fVar2 - 9.0) {
                fVar3 = fVar3 / 0.3548134;
              }
              if (fVar2 < 3.0 != NAN(fVar2)) break;
              fVar2 = fVar2 - 3.0;
              fVar3 = fVar3 / 0.70794576;
            }
            if (fVar2 < 1.0 != NAN(fVar2)) break;
            fVar2 = fVar2 - 1.0;
            fVar3 = fVar3 / 0.8912509;
          }
          if (fVar2 < 0.5 != NAN(fVar2)) break;
          fVar2 = fVar2 - 0.5;
          fVar3 = fVar3 / 0.94406086;
        }
        if (fVar2 < 0.05 != NAN(fVar2)) break;
        fVar2 = fVar2 - 0.1;
        fVar3 = fVar3 / 0.9885531;
      }
    }
  }
  else {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            for (; fVar2 <= -9.0; fVar2 = fVar2 + 9.0) {
              fVar3 = fVar3 * 0.3548134;
            }
            if (-3.0 < fVar2) break;
            fVar3 = fVar3 * 0.70794576;
            fVar2 = fVar2 + 3.0;
          }
          if (-1.0 < fVar2) break;
          fVar2 = fVar2 + 1.0;
          fVar3 = fVar3 * 0.8912509;
        }
        if (-0.5 < fVar2) break;
        fVar3 = fVar3 * 0.94406086;
        fVar2 = fVar2 + 0.5;
      }
      if (-0.05 < fVar2) break;
      fVar2 = fVar2 + 0.1;
      fVar3 = fVar3 * 0.9885531;
    }
  }
  return fVar3;
}


