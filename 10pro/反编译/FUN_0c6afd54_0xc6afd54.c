// FUN_0c6afd54 @ 0xc6afd54  (thumb)

undefined4 FUN_0c6afd54(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (param_1 == 0) {
    return 1;
  }
  fVar2 = *(float *)(param_1 + 0x1c8) - *(float *)(param_1 + 0x1cc);
  fVar4 = *(float *)(param_1 + 0x16c);
  if ((int)((uint)(fVar2 < 30.0) << 0x1f) < 0) {
    fVar3 = 7.0;
    if (-1 < (int)((uint)(fVar4 < 7.0) << 0x1f)) {
      if (fVar4 == 12.0 || fVar4 < 12.0 != NAN(fVar4)) {
        return 0;
      }
      fVar3 = 2.0;
    }
  }
  else if ((int)((uint)(fVar2 < 100.0) << 0x1f) < 0) {
    fVar3 = 7.0;
    if (-1 < (int)((uint)(fVar4 < 7.0) << 0x1f)) {
      fVar3 = 15.0;
      goto LAB_0c6afdbe;
    }
  }
  else if ((int)((uint)(fVar2 < 200.0) << 0x1f) < 0) {
    fVar3 = 7.0;
    if (-1 < (int)((uint)(fVar4 < 7.0) << 0x1f)) {
      fVar3 = 25.0;
      goto LAB_0c6afdbe;
    }
  }
  else if ((int)((uint)(fVar2 < 300.0) << 0x1f) < 0) {
    fVar3 = 15.0;
    if (-1 < (int)((uint)(fVar4 < 15.0) << 0x1f)) {
      if (fVar4 == 30.0 || fVar4 < 30.0 != NAN(fVar4)) {
        return 0;
      }
      fVar4 = fVar4 + 30.0;
      goto LAB_0c6afe18;
    }
  }
  else {
    fVar3 = 20.0;
    iVar1 = (uint)(fVar4 < 20.0) << 0x1f;
    if ((int)((uint)(fVar2 < 500.0) << 0x1f) < 0) {
      if (-1 < iVar1) {
        fVar3 = 40.0;
LAB_0c6afdbe:
        if (fVar4 == fVar3 || fVar4 < fVar3 != (NAN(fVar4) || NAN(fVar3))) {
          return 0;
        }
      }
    }
    else if (-1 < iVar1) {
      fVar3 = 50.0;
      goto LAB_0c6afdbe;
    }
  }
  fVar4 = fVar4 + fVar3;
LAB_0c6afe18:
  *(float *)(param_1 + 0x16c) = fVar4 * 0.5;
  return 0;
}


