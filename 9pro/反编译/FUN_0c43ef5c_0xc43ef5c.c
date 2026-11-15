//  @ 0xc43ef5c  (thumb)

float FUN_0c43ef5c(float param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5)

{
  int iVar1;
  float in_s12;
  float fVar2;
  float in_s15;
  
  software_bkpt(0x99);
  if (((param_1 != 120.0 && param_1 < 120.0 == NAN(param_1)) &&
      (in_s15 != in_s12 && in_s15 < in_s12 == (NAN(in_s15) || NAN(in_s12)))) &&
     ((int)((uint)(in_s15 < 75.0) << 0x1f) < 0)) {
    return in_s15;
  }
  fVar2 = param_1 - *(float *)(param_5 + 0xa4);
  if (fVar2 == 0.0 || fVar2 < 0.0 != NAN(fVar2)) {
    param_4 = (uint)(fVar2 != -6.0 && fVar2 < -6.0 == NAN(fVar2));
  }
  else {
    iVar1 = (uint)(fVar2 < 6.0) << 0x1f;
    if (iVar1 < 0) {
      param_4 = 1;
    }
    if (-1 < iVar1) {
      param_4 = 0;
    }
  }
  if (param_4 != 0) {
    fVar2 = *(float *)(param_5 + 0xa8);
    if (fVar2 == 6.0 || fVar2 < 6.0 != NAN(fVar2)) {
      param_4 = 0;
    }
    else {
      param_4 = 1;
    }
  }
  if (param_1 < 100.0 == NAN(param_1)) {
    if (param_5 != 0) {
      return param_1 * 0.5;
    }
  }
  else if (((param_1 < 75.0 == NAN(param_1)) && (param_5 != 0)) && (param_4 == 0)) {
    return param_1 - 20.0;
  }
  return param_1;
}


