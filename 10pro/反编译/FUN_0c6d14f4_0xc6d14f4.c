// FUN_0c6d14f4 @ 0xc6d14f4  (thumb)

void FUN_0c6d14f4(float *param_1)

{
  uint uVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float afStack_330 [200];
  
  bthci_send(afStack_330,0,800);
  fVar3 = (float)FUN_0c695c7c(param_1,200);
  fVar4 = (float)FUN_0c695cb8(param_1,200);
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
    FUN_0c695cb8(afStack_330);
  }
  return;
}


