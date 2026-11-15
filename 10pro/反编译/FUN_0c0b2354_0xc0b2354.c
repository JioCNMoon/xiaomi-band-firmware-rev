// FUN_0c0b2354 @ 0xc0b2354  (FUN_0c3a2658)

void FUN_0c0b2354(float param_1,float param_2,int param_3,int param_4)

{
  int iVar1;
  byte bVar2;
  int extraout_r1;
  int iVar3;
  undefined4 in_fpscr;
  float fVar4;
  float fVar5;
  float fVar6;
  float in_s15;
  float fVar7;
  
  bVar2 = (byte)((uint)in_fpscr >> 0x18);
  if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == (bVar2 >> 4 & 1)) {
    param_2 = param_2 - in_s15;
  }
  fVar4 = *(float *)(param_3 + 0x44);
  fVar6 = param_2 - *(float *)(param_3 + 0x40);
  fVar7 = fVar4 - *(float *)(param_3 + 0x40);
  if ((int)((uint)(fVar7 < 0.0) << 0x1f) < 0) {
    fVar7 = fVar7 + 360.0;
  }
  if ((int)((uint)(fVar6 < 0.0) << 0x1f) < 0) {
    fVar6 = fVar6 + 360.0;
  }
  fVar5 = fVar6 - fVar7;
  if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) {
    iVar1 = (uint)(fVar5 < -180.0) << 0x1f;
    if (iVar1 < 0) {
      param_4 = 1;
    }
    if (-1 < iVar1) {
      param_4 = 0;
    }
  }
  else if (fVar5 == 180.0 || fVar5 < 180.0 != NAN(fVar5)) {
    param_4 = 0;
  }
  else {
    param_4 = 1;
  }
  if (param_4 == 0) {
    if (fVar6 < fVar7) {
      func_0x0c0b1528(param_2,fVar4,param_3);
    }
    else if (fVar6 != fVar7) {
      func_0x0c0b1528(fVar4,param_2,param_3);
    }
  }
  else {
    func_0x0c078744(param_3);
  }
  *(float *)(param_3 + 0x44) = param_2;
  i0F(param_3);
  fVar4 = *(float *)(param_3 + 0x40);
  if (param_1 != 360.0 && param_1 < 360.0 == NAN(param_1)) {
    param_1 = param_1 - 360.0;
  }
  fVar6 = *(float *)(param_3 + 0x44) - param_1;
  fVar7 = *(float *)(param_3 + 0x44) - fVar4;
  if ((int)((uint)(fVar7 < 0.0) << 0x1f) < 0) {
    fVar7 = fVar7 + 360.0;
  }
  if ((int)((uint)(fVar6 < 0.0) << 0x1f) < 0) {
    fVar6 = fVar6 + 360.0;
  }
  fVar5 = fVar6 - fVar7;
  if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) {
    iVar1 = (uint)(fVar5 < -180.0) << 0x1f;
    iVar3 = extraout_r1;
    if (iVar1 < 0) {
      iVar3 = 1;
    }
    if (-1 < iVar1) {
      iVar3 = 0;
    }
  }
  else if (fVar5 == 180.0 || fVar5 < 180.0 != NAN(fVar5)) {
    iVar3 = 0;
  }
  else {
    iVar3 = 1;
  }
  if (iVar3 == 0) {
    if (fVar6 < fVar7) {
      func_0x0c0b1528(fVar4,param_1,param_3);
    }
    else if (fVar6 != fVar7) {
      func_0x0c0b1528(param_1,fVar4,param_3);
    }
  }
  else {
    func_0x0c078744(param_3);
  }
  *(float *)(param_3 + 0x40) = param_1;
  i0F(param_3);
  return;
}


