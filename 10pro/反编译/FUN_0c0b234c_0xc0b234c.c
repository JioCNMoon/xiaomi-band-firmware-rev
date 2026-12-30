// FUN_0c0b234c @ 0xc0b234c  (thumb)

void FUN_0c0b234c(float param_1,float param_2,int param_3,int param_4)

{
  int iVar1;
  int extraout_r1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (param_2 != 360.0 && param_2 < 360.0 == NAN(param_2)) {
    param_2 = param_2 - 360.0;
  }
  fVar3 = *(float *)(param_3 + 0x44);
  fVar5 = param_2 - *(float *)(param_3 + 0x40);
  fVar6 = fVar3 - *(float *)(param_3 + 0x40);
  if ((int)((uint)(fVar6 < 0.0) << 0x1f) < 0) {
    fVar6 = fVar6 + 360.0;
  }
  if ((int)((uint)(fVar5 < 0.0) << 0x1f) < 0) {
    fVar5 = fVar5 + 360.0;
  }
  fVar4 = fVar5 - fVar6;
  if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
    iVar1 = (uint)(fVar4 < -180.0) << 0x1f;
    if (iVar1 < 0) {
      param_4 = 1;
    }
    if (-1 < iVar1) {
      param_4 = 0;
    }
  }
  else if (fVar4 == 180.0 || fVar4 < 180.0 != NAN(fVar4)) {
    param_4 = 0;
  }
  else {
    param_4 = 1;
  }
  if (param_4 == 0) {
    if (fVar5 < fVar6) {
      FUN_0c0b1528(param_2,fVar3,param_3);
    }
    else if (fVar5 != fVar6) {
      FUN_0c0b1528(fVar3,param_2,param_3);
    }
  }
  else {
    FUN_0c078744(param_3);
  }
  *(float *)(param_3 + 0x44) = param_2;
  i0F(param_3);
  fVar3 = *(float *)(param_3 + 0x40);
  if (param_1 != 360.0 && param_1 < 360.0 == NAN(param_1)) {
    param_1 = param_1 - 360.0;
  }
  fVar5 = *(float *)(param_3 + 0x44) - param_1;
  fVar6 = *(float *)(param_3 + 0x44) - fVar3;
  if ((int)((uint)(fVar6 < 0.0) << 0x1f) < 0) {
    fVar6 = fVar6 + 360.0;
  }
  if ((int)((uint)(fVar5 < 0.0) << 0x1f) < 0) {
    fVar5 = fVar5 + 360.0;
  }
  fVar4 = fVar5 - fVar6;
  if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
    iVar1 = (uint)(fVar4 < -180.0) << 0x1f;
    iVar2 = extraout_r1;
    if (iVar1 < 0) {
      iVar2 = 1;
    }
    if (-1 < iVar1) {
      iVar2 = 0;
    }
  }
  else if (fVar4 == 180.0 || fVar4 < 180.0 != NAN(fVar4)) {
    iVar2 = 0;
  }
  else {
    iVar2 = 1;
  }
  if (iVar2 == 0) {
    if (fVar5 < fVar6) {
      FUN_0c0b1528(fVar3,param_1,param_3);
    }
    else if (fVar5 != fVar6) {
      FUN_0c0b1528(param_1,fVar3,param_3);
    }
  }
  else {
    FUN_0c078744(param_3);
  }
  *(float *)(param_3 + 0x40) = param_1;
  i0F(param_3);
  return;
}


