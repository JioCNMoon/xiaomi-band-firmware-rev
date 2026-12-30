// FUN_0c43ec00 @ 0xc43ec00  (thumb)

float FUN_0c43ec00(float param_1,char *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  
  if (*param_2 == '\0') {
    *param_2 = '\x01';
    fVar3 = param_1;
  }
  else {
    fVar3 = *(float *)(param_2 + 8);
    fVar2 = param_1 - fVar3;
    if (fVar2 == 30.0 || fVar2 < 30.0 != NAN(fVar2)) {
      iVar1 = (uint)(fVar2 < -30.0) << 0x1f;
      if (iVar1 < 0) {
        fVar3 = fVar3 - 30.0;
      }
      if (-1 < iVar1) {
        fVar3 = fVar3 + fVar2;
      }
    }
    else {
      fVar3 = fVar3 + 30.0;
    }
  }
  *(float *)(param_2 + 4) = param_1;
  *(float *)(param_2 + 8) = fVar3;
  return fVar3;
}


