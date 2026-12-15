// SnsEcg @ 0xc38ed8d  (thumb)

bool SnsEcg(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = *(float *)(param_1 + 0x58);
  if (0.0 <= fVar2) {
    fVar4 = *(float *)(param_1 + 0x54);
    fVar3 = *(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x2c);
    if (*(float *)(param_1 + 0x4c) < 0.0) {
      fVar1 = (float)func_0x0ca9f204();
    }
    else {
      fVar1 = SQRT(*(float *)(param_1 + 0x4c));
    }
    if (fVar3 <= 0.0) {
      fVar3 = -fVar3;
    }
    if (fVar3 <= fVar2) {
      if (fVar4 <= 0.0) {
        fVar4 = -fVar4;
      }
      return fVar4 <= fVar2 * fVar1;
    }
  }
  return false;
}


