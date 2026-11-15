/* brainpool256r1 @ 0xc6dc8e0 */

float brainpool256r1(float *param_1,int param_2,uint param_3,uint param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  float *unaff_r4;
  float fVar3;
  float fVar4;
  float in_s12;
  float fVar5;
  float in_s14;
  float in_s15;
  
  while( true ) {
    unaff_r4 = (float *)((int)unaff_r4 + param_2);
    in_s15 = in_s15 + in_s14 / in_s12;
    if (param_4 == param_3) break;
    param_4 = param_4 + 1;
    in_s14 = *unaff_r4 - in_s15;
    in_s12 = (float)param_4;
  }
  uVar2 = 0;
  fVar4 = fRam0c6dc914;
  while (uVar2 != param_3) {
    fVar5 = *param_1;
    uVar2 = uVar2 + 1;
    param_1 = (float *)((int)param_1 + param_2);
    fVar4 = fVar4 + (-fVar4 + (fVar5 - in_s15) * (fVar5 - in_s15)) / (float)uVar2;
  }
  fVar4 = ((float)uVar2 / (float)(uVar2 - 1)) * fVar4;
  fVar3 = (float)func_0x0c6851bc();
  fVar5 = fRam0c67fd80;
  if ((!NAN(fVar4)) && ((int)((uint)(fVar4 < fRam0c67fd80) << 0x1f) < 0)) {
    puVar1 = (undefined4 *)func_0x0c124610();
    *puVar1 = 0x21;
    return fVar5 / fVar5;
  }
  return fVar3;
}

