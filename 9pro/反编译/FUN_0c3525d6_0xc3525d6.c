// FUN_0c3525d6 @ 0xc3525d6  (thumb)

float FUN_0c3525d6(float param_1,int param_2)

{
  int iVar1;
  short sVar2;
  float in_s14;
  float fVar3;
  
  sVar2 = *(short *)(param_2 + 0x10);
  if (sVar2 == 0x15) {
    param_1 = -(param_1 * (param_1 - 2.0));
  }
  else if (sVar2 == 0x16) {
    param_1 = param_1 + param_1;
    fVar3 = 1.0;
    iVar1 = (uint)(param_1 < 1.0) << 0x1f;
    if (-1 < iVar1) {
      param_1 = param_1 - 1.0;
      in_s14 = 2.0;
    }
    if (iVar1 < 0) {
      fVar3 = 0.5;
    }
    if (-1 < iVar1) {
      in_s14 = param_1 - in_s14;
      fVar3 = -1.0;
    }
    if (iVar1 < 0) {
      fVar3 = param_1 * fVar3;
    }
    if (-1 < iVar1) {
      fVar3 = fVar3 + param_1 * in_s14;
      param_1 = -0.5;
    }
    param_1 = fVar3 * param_1;
  }
  else if (sVar2 == 0x14) {
    param_1 = param_1 * param_1;
  }
  else {
    param_1 = 1.0;
  }
  return param_1;
}


