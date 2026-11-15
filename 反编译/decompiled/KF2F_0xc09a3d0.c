/* KF2F @ 0xc09a3d0 */

void KF2F(float param_1,float param_2)

{
  float *unaff_r7;
  int in_fpscr;
  float fVar1;
  float fVar2;
  
  fVar1 = unaff_r7[2];
  *unaff_r7 = param_1;
  fVar2 = unaff_r7[3];
  if (in_fpscr < 0) {
    unaff_r7[1] = param_2;
  }
  if (param_1 != fVar1 && param_1 < fVar1 == (NAN(param_1) || NAN(fVar1))) {
    unaff_r7[2] = param_1;
  }
  if (param_2 != fVar2 && param_2 < fVar2 == (NAN(param_2) || NAN(fVar2))) {
    unaff_r7[3] = param_2;
  }
  func_0x0c098268();
  func_0x0c097ec8(*unaff_r7,unaff_r7[1],unaff_r7[2],unaff_r7[3]);
  return;
}

