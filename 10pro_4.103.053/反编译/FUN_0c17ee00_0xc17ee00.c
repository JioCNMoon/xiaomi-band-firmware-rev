// FUN_0c17ee00 @ 0xc17ee00  (thumb)

void FUN_0c17ee00(float param_1,float param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  uint uVar4;
  undefined4 unaff_r4;
  undefined4 in_fpscr;
  float fVar5;
  float fVar6;
  float extraout_s13;
  float extraout_s13_00;
  float extraout_s13_01;
  float fVar7;
  float in_s15;
  float fVar8;
  undefined4 uVar9;
  undefined8 unaff_d8;
  
  bVar1 = (byte)((uint)in_fpscr >> 0x18);
  if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == (bVar1 >> 4 & 1)) {
    param_2 = param_2 - in_s15;
  }
  fVar5 = *(float *)(param_3 + 0x44);
  fVar7 = param_2 - *(float *)(param_3 + 0x40);
  fVar8 = fVar5 - *(float *)(param_3 + 0x40);
  if ((int)((uint)(fVar8 < 0.0) << 0x1f) < 0) {
    fVar8 = fVar8 + 360.0;
  }
  if ((int)((uint)(fVar7 < 0.0) << 0x1f) < 0) {
    fVar7 = fVar7 + 360.0;
  }
  fVar6 = fVar7 - fVar8;
  if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
    iVar2 = (uint)(fVar6 < -180.0) << 0x1f;
    if (iVar2 < 0) {
      param_4 = 1;
    }
    if (-1 < iVar2) {
      param_4 = 0;
    }
  }
  else if (fVar6 == 180.0 || fVar6 < 180.0 != NAN(fVar6)) {
    param_4 = 0;
  }
  else {
    param_4 = 1;
  }
  if (param_4 == 0) {
    if (fVar7 < fVar8) {
      FUN_0c17dd70(param_2,fVar5,param_3);
    }
    else if (fVar7 != fVar8) {
      FUN_0c17dd70(fVar5,param_2,param_3);
    }
  }
  else {
    FUN_0c13fc14(param_3);
  }
  *(float *)(param_3 + 0x44) = param_2;
  FUN_0c17e104(param_3);
  fVar5 = *(float *)(param_3 + 0x40);
  if (param_1 != 360.0 && param_1 < 360.0 == NAN(param_1)) {
    param_1 = param_1 - 360.0;
  }
  fVar7 = *(float *)(param_3 + 0x44) - param_1;
  fVar8 = *(float *)(param_3 + 0x44) - fVar5;
  if ((int)((uint)(fVar8 < 0.0) << 0x1f) < 0) {
    fVar8 = fVar8 + 360.0;
  }
  if ((int)((uint)(fVar7 < 0.0) << 0x1f) < 0) {
    fVar7 = fVar7 + 360.0;
  }
  fVar6 = fVar7 - fVar8;
  if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
    iVar2 = (uint)(fVar6 < -180.0) << 0x1f;
    iVar3 = extraout_r1;
    if (iVar2 < 0) {
      iVar3 = 1;
    }
    if (-1 < iVar2) {
      iVar3 = 0;
    }
  }
  else if (fVar6 == 180.0 || fVar6 < 180.0 != NAN(fVar6)) {
    iVar3 = 0;
  }
  else {
    iVar3 = 1;
  }
  if (iVar3 == 0) {
    if (fVar7 < fVar8) {
      FUN_0c17dd70(fVar5,param_1,param_3);
      fVar6 = extraout_s13_00;
    }
    else if (fVar7 != fVar8) {
      FUN_0c17dd70(param_1,fVar5,param_3);
      fVar6 = extraout_s13_01;
    }
  }
  else {
    FUN_0c13fc14(param_3);
    fVar6 = extraout_s13;
  }
  *(float *)(param_3 + 0x40) = param_1;
  iVar2 = *(int *)(param_3 + 0x48);
  if (iVar2 != -0x8000) {
    fVar7 = *(float *)(param_3 + 0x44);
    fVar5 = *(float *)(param_3 + 0x40);
    if (fVar5 != fVar7 && fVar5 < fVar7 == (NAN(fVar5) || NAN(fVar7))) {
      fVar6 = 360.0;
    }
    if (fVar5 != fVar7 && fVar5 < fVar7 == (NAN(fVar5) || NAN(fVar7))) {
      fVar7 = fVar7 + fVar6;
    }
    uVar4 = ((uint)*(byte *)(param_3 + 0x54) << 0x1d) >> 0x1e;
    if (uVar4 == 1) {
      fVar8 = (fVar5 + fVar7) * 0.5;
      iVar3 = (*(int *)(param_3 + 0x4c) + *(int *)(param_3 + 0x50)) / 2;
      if (iVar2 < iVar3) {
        iVar2 = FUN_0c17635c(iVar2,*(int *)(param_3 + 0x4c),iVar3,(int)fVar5,(int)fVar8);
        fVar5 = (float)(longlong)iVar2;
        FUN_0c17de74(fVar5,param_3);
        FUN_0c17dfbc(fVar8,param_3);
      }
      else {
        iVar2 = FUN_0c17635c(iVar2,iVar3,*(int *)(param_3 + 0x50),(int)fVar8,(int)fVar7);
        FUN_0c17de74(fVar8,param_3);
        fVar5 = (float)(longlong)iVar2;
        FUN_0c17dfbc(fVar5,param_3);
      }
    }
    else if (uVar4 == 2) {
      iVar2 = FUN_0c17635c(iVar2,*(undefined4 *)(param_3 + 0x4c),*(undefined4 *)(param_3 + 0x50),
                           (int)fVar7,(int)fVar5);
      fVar5 = (float)(longlong)iVar2;
      FUN_0c17dfbc(*(undefined4 *)(param_3 + 0x44),param_3);
      FUN_0c17de74(fVar5,param_3);
    }
    else {
      if (uVar4 != 0) {
        FUN_0c175ce8(2,0x2cbe0b88,0x381,0x2cd86e98,0x2cbe0bc0,3,unaff_d8,unaff_r4);
        return;
      }
      iVar2 = FUN_0c17635c(iVar2,*(undefined4 *)(param_3 + 0x4c),*(undefined4 *)(param_3 + 0x50),
                           (int)fVar5,(int)fVar7);
      fVar5 = (float)(longlong)iVar2;
      uVar9 = *(undefined4 *)(param_3 + 0x40);
      FUN_0c17dfbc(fVar5,param_3);
      FUN_0c17de74(uVar9,param_3);
    }
    *(float *)(param_3 + 0x60) = fVar5;
  }
  return;
}


