// FUN_0c352394 @ 0xc352394  (thumb)

float FUN_0c352394(float param_1,int param_2)

{
  int iVar1;
  short sVar2;
  float in_s13;
  float fVar3;
  float fVar4;
  
  sVar2 = *(short *)(param_2 + 0x10);
  if (sVar2 == 0xb) {
    param_1 = param_1 - 1.0;
    param_1 = param_1 * param_1 * param_1 + 1.0;
  }
  else if (sVar2 == 0xc) {
    param_1 = param_1 + param_1;
    fVar4 = 1.0;
    iVar1 = (uint)(param_1 < 1.0) << 0x1f;
    if (-1 < iVar1) {
      fVar4 = 2.0;
    }
    fVar3 = 0.5;
    if (-1 < iVar1) {
      param_1 = param_1 - fVar4;
    }
    if (iVar1 < 0) {
      fVar3 = param_1 * 0.5;
    }
    if (-1 < iVar1) {
      in_s13 = param_1 * param_1;
    }
    if (iVar1 < 0) {
      fVar3 = fVar3 * param_1;
    }
    if (-1 < iVar1) {
      fVar4 = fVar4 + param_1 * in_s13;
    }
    if (iVar1 < 0) {
      param_1 = fVar3 * param_1;
    }
    if (-1 < iVar1) {
      param_1 = fVar4 * fVar3;
    }
  }
  else if (sVar2 == 10) {
    param_1 = param_1 * param_1 * param_1;
  }
  else {
    param_1 = 1.0;
  }
  return param_1;
}


