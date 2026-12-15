// FUN_0cb0ac24 @ 0xcb0ac24  (thumb)

void FUN_0cb0ac24(float *param_1)

{
  uint uVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float afStack_330 [200];
  
  FUN_0c561498(afStack_330,0,800);
  fVar3 = (float)FUN_0cacd1a0(param_1,200);
  fVar4 = (float)FUN_0cacd1dc(param_1,200);
  uVar1 = 0;
  fVar3 = fVar3 + fVar4 * 2.0;
  pfVar2 = param_1 + 200;
  do {
    fVar4 = *param_1;
    param_1 = param_1 + 1;
    if (fVar3 != fVar4 && fVar3 < fVar4 == (NAN(fVar3) || NAN(fVar4))) {
      afStack_330[uVar1] = fVar4;
      uVar1 = uVar1 + 1 & 0xffff;
    }
  } while (param_1 != pfVar2);
  if ((int)(200 - uVar1) < 5) {
    FUN_0cacd1dc(afStack_330);
  }
  return;
}


