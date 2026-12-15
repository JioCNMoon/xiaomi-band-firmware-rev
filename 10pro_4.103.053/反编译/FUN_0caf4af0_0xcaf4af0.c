// FUN_0caf4af0 @ 0xcaf4af0  (thumb)

float FUN_0caf4af0(byte *param_1)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (param_1 == (byte *)0x0) {
    return 0.75;
  }
  fVar3 = *(float *)(param_1 + 4);
  bVar1 = param_1[0x10];
  if (fVar3 == 0.0) {
    fVar4 = (float)((uint)(bVar1 == 1) * 0x429b199a + (uint)(bVar1 != 1) * 0x42a48000);
    goto LAB_0caf4b16;
  }
  if (bVar1 == 0) {
    fVar4 = fVar3 * 0.52;
    fVar2 = *(float *)(param_1 + 8);
    if (*param_1 < 0x1d) {
      if (fVar2 < 85.0 == NAN(fVar2)) {
        fVar4 = 0.5;
      }
      else {
        fVar4 = 0.54;
      }
      goto LAB_0caf4b46;
    }
    if ((fVar2 < 90.0 == NAN(fVar2)) &&
       (fVar2 = fVar2 / ((fVar3 / 100.0) * (fVar3 / 100.0)),
       fVar2 != 30.0 && fVar2 < 30.0 == NAN(fVar2))) {
      fVar4 = 0.49;
      goto LAB_0caf4b46;
    }
  }
  else {
    if (bVar1 == 1) {
      fVar4 = 0.485;
    }
    else {
      fVar4 = 0.47;
    }
LAB_0caf4b46:
    fVar4 = fVar3 * fVar4;
  }
  if ((int)((uint)(fVar4 < 50.0) << 0x1f) < 0) {
    fVar4 = 50.0;
  }
LAB_0caf4b16:
  return fVar4 / 100.0;
}


