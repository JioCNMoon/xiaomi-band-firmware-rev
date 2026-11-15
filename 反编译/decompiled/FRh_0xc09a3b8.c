/* FRh @ 0xc09a3b8 */

void FRh(float param_1)

{
  int unaff_r6;
  float *unaff_r7;
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *(float *)(unaff_r6 + 4);
  fVar2 = unaff_r7[2];
  if ((int)((uint)(param_1 < *unaff_r7) << 0x1f) < 0) {
    *unaff_r7 = param_1;
  }
  fVar3 = unaff_r7[3];
  if ((int)((uint)(fVar1 < unaff_r7[1]) << 0x1f) < 0) {
    unaff_r7[1] = fVar1;
  }
  if (param_1 != fVar2 && param_1 < fVar2 == (NAN(param_1) || NAN(fVar2))) {
    unaff_r7[2] = param_1;
  }
  if (fVar1 != fVar3 && fVar1 < fVar3 == (NAN(fVar1) || NAN(fVar3))) {
    unaff_r7[3] = fVar1;
  }
  func_0x0c098268();
  func_0x0c097ec8(*unaff_r7,unaff_r7[1],unaff_r7[2],unaff_r7[3]);
  return;
}

