/* __metatable @ 0xc01b550 */

float __metatable(float *param_1,uint param_2,float *param_3,uint param_4)

{
  uint uVar1;
  bool bVar2;
  float fVar3;
  float in_s14;
  float fVar4;
  float in_s15;
  
  while( true ) {
    uVar1 = param_4 + 1 & 0xff;
    in_s14 = in_s14 + in_s15;
    if (param_2 == uVar1) break;
    in_s15 = *param_3;
    param_3 = param_3 + 1;
    param_4 = uVar1;
  }
  uVar1 = 0;
  fVar3 = fRam0c01b5a0;
  do {
    fVar4 = *param_1;
    param_1 = param_1 + 1;
    fVar4 = fVar4 - in_s14 / (float)(longlong)(int)param_2;
    if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
      fVar4 = -fVar4;
    }
    bVar2 = param_4 != uVar1;
    fVar3 = fVar3 + fVar4;
    uVar1 = uVar1 + 1 & 0xff;
  } while (bVar2);
  return fVar3 / (float)(longlong)(int)param_2;
}

