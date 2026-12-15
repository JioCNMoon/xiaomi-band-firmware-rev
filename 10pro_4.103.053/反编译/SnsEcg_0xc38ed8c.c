// SnsEcg @ 0xc38ed8c  (thumb)

bool SnsEcg(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = *(float *)(param_1 + 0x58);
  if (-1 < (int)((uint)(fVar2 < 0.0) << 0x1f)) {
    fVar4 = *(float *)(param_1 + 0x54);
    fVar3 = *(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x2c);
    if ((int)((uint)(*(float *)(param_1 + 0x4c) < 0.0) << 0x1f) < 0) {
      fVar1 = (float)FUN_0ca9f204();
    }
    else {
      fVar1 = SQRT(*(float *)(param_1 + 0x4c));
    }
    if (fVar3 == 0.0 || fVar3 < 0.0 != NAN(fVar3)) {
      fVar3 = -fVar3;
    }
    if (fVar2 < fVar3 == (NAN(fVar2) || NAN(fVar3))) {
      if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
        fVar4 = -fVar4;
      }
      return fVar4 <= fVar2 * fVar1;
    }
  }
  return false;
}


