// FUN_0c17edf8 @ 0xc17edf8  (thumb)

void FUN_0c17edf8(float param_1,float param_2,int param_3,int param_4)

{
  int iVar1;
  int extraout_r1;
  int iVar2;
  uint uVar3;
  undefined4 unaff_r4;
  float fVar4;
  float fVar5;
  float extraout_s13;
  float extraout_s13_00;
  float extraout_s13_01;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined8 unaff_d8;
  
  if (param_2 != 360.0 && param_2 < 360.0 == NAN(param_2)) {
    param_2 = param_2 - 360.0;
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
      FUN_0c17dd70(param_2,fVar4,param_3);
    }
    else if (fVar6 != fVar7) {
      FUN_0c17dd70(fVar4,param_2,param_3);
    }
  }
  else {
    FUN_0c13fc14(param_3);
  }
  *(float *)(param_3 + 0x44) = param_2;
  FUN_0c17e104(param_3);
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
    iVar2 = extraout_r1;
    if (iVar1 < 0) {
      iVar2 = 1;
    }
    if (-1 < iVar1) {
      iVar2 = 0;
    }
  }
  else if (fVar5 == 180.0 || fVar5 < 180.0 != NAN(fVar5)) {
    iVar2 = 0;
  }
  else {
    iVar2 = 1;
  }
  if (iVar2 == 0) {
    if (fVar6 < fVar7) {
      FUN_0c17dd70(fVar4,param_1,param_3);
      fVar5 = extraout_s13_00;
    }
    else if (fVar6 != fVar7) {
      FUN_0c17dd70(param_1,fVar4,param_3);
      fVar5 = extraout_s13_01;
    }
  }
  else {
    FUN_0c13fc14(param_3);
    fVar5 = extraout_s13;
  }
  *(float *)(param_3 + 0x40) = param_1;
  iVar1 = *(int *)(param_3 + 0x48);
  if (iVar1 != -0x8000) {
    fVar6 = *(float *)(param_3 + 0x44);
    fVar4 = *(float *)(param_3 + 0x40);
    if (fVar4 != fVar6 && fVar4 < fVar6 == (NAN(fVar4) || NAN(fVar6))) {
      fVar5 = 360.0;
    }
    if (fVar4 != fVar6 && fVar4 < fVar6 == (NAN(fVar4) || NAN(fVar6))) {
      fVar6 = fVar6 + fVar5;
    }
    uVar3 = ((uint)*(byte *)(param_3 + 0x54) << 0x1d) >> 0x1e;
    if (uVar3 == 1) {
      fVar7 = (fVar4 + fVar6) * 0.5;
      iVar2 = (*(int *)(param_3 + 0x4c) + *(int *)(param_3 + 0x50)) / 2;
      if (iVar1 < iVar2) {
        iVar1 = FUN_0c17635c(iVar1,*(int *)(param_3 + 0x4c),iVar2,(int)fVar4,(int)fVar7);
        fVar4 = (float)(longlong)iVar1;
        FUN_0c17de74(fVar4,param_3);
        FUN_0c17dfbc(fVar7,param_3);
      }
      else {
        iVar1 = FUN_0c17635c(iVar1,iVar2,*(int *)(param_3 + 0x50),(int)fVar7,(int)fVar6);
        FUN_0c17de74(fVar7,param_3);
        fVar4 = (float)(longlong)iVar1;
        FUN_0c17dfbc(fVar4,param_3);
      }
    }
    else if (uVar3 == 2) {
      iVar1 = FUN_0c17635c(iVar1,*(undefined4 *)(param_3 + 0x4c),*(undefined4 *)(param_3 + 0x50),
                           (int)fVar6,(int)fVar4);
      fVar4 = (float)(longlong)iVar1;
      FUN_0c17dfbc(*(undefined4 *)(param_3 + 0x44),param_3);
      FUN_0c17de74(fVar4,param_3);
    }
    else {
      if (uVar3 != 0) {
        FUN_0c175ce8(2,0x2cbe0b88,0x381,0x2cd86e98,0x2cbe0bc0,3,unaff_d8,unaff_r4);
        return;
      }
      iVar1 = FUN_0c17635c(iVar1,*(undefined4 *)(param_3 + 0x4c),*(undefined4 *)(param_3 + 0x50),
                           (int)fVar4,(int)fVar6);
      fVar4 = (float)(longlong)iVar1;
      uVar8 = *(undefined4 *)(param_3 + 0x40);
      FUN_0c17dfbc(fVar4,param_3);
      FUN_0c17de74(uVar8,param_3);
    }
    *(float *)(param_3 + 0x60) = fVar4;
  }
  return;
}


