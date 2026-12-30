// FUN_0c44a000 @ 0xc44a000  (thumb)

void FUN_0c44a000(float *param_1)

{
  uint uVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float afStack_330 [200];
  
  func_0x0c4349c0(afStack_330,0);
  fVar3 = (float)FUN_0c3f0db0(param_1,200);
  fVar4 = (float)FUN_0c3f0dec(param_1,200);
  fVar3 = fVar3 + fVar4 * 2.0;
  uVar1 = 0;
  pfVar2 = param_1 + 200;
  do {
    fVar4 = *param_1;
    param_1 = param_1 + 1;
    if (fVar3 != fVar4 && fVar3 < fVar4 == (NAN(fVar3) || NAN(fVar4))) {
      afStack_330[uVar1] = fVar4;
      uVar1 = uVar1 + 1 & 0xffff;
    }
  } while (param_1 != pfVar2);
  if (((int)(200 - uVar1) < 5) && (uVar1 != 0)) {
    FUN_0c3f0dec(afStack_330);
  }
  return;
}


