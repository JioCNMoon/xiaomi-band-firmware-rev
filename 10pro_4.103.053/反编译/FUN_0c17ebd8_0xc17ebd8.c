// FUN_0c17ebd8 @ 0xc17ebd8  (thumb)

void FUN_0c17ebd8(float param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float extraout_s14;
  float extraout_s14_00;
  float extraout_s14_01;
  float in_s15;
  float fVar9;
  undefined4 uVar10;
  
  if (param_1 != in_s15 && param_1 < in_s15 == (NAN(param_1) || NAN(in_s15))) {
    param_1 = param_1 - in_s15;
  }
  fVar6 = *(float *)(param_2 + 0x44);
  fVar8 = param_1 - *(float *)(param_2 + 0x40);
  fVar9 = fVar6 - *(float *)(param_2 + 0x40);
  if ((int)((uint)(fVar9 < 0.0) << 0x1f) < 0) {
    fVar9 = fVar9 + 360.0;
  }
  if ((int)((uint)(fVar8 < 0.0) << 0x1f) < 0) {
    fVar8 = fVar8 + 360.0;
  }
  fVar7 = fVar8 - fVar9;
  if (fVar7 == 0.0 || fVar7 < 0.0 != NAN(fVar7)) {
    if ((int)((uint)(fVar7 < -180.0) << 0x1f) < 0) goto LAB_0c17ecee;
  }
  else if (fVar7 != 180.0 && fVar7 < 180.0 == NAN(fVar7)) {
LAB_0c17ecee:
    FUN_0c13fc14(param_2);
    fVar8 = extraout_s14_00;
    goto LAB_0c17ec54;
  }
  bVar2 = (byte)(((uint)(fVar9 == fVar8) << 0x1e) >> 0x18);
  cVar5 = -((char)((byte)(((uint)(fVar9 < fVar8) << 0x1f) >> 0x18) | bVar2) >> 7);
  if ((bool)(bVar2 >> 6) || (bool)cVar5 != (NAN(fVar9) || NAN(fVar8))) {
    if (cVar5 != '\0') {
      FUN_0c17dd70(fVar6,param_1,param_2,0);
      fVar8 = extraout_s14_01;
    }
  }
  else {
    FUN_0c17dd70(param_1,fVar6,param_2,0);
    fVar8 = extraout_s14;
  }
LAB_0c17ec54:
  iVar3 = *(int *)(param_2 + 0x48);
  *(float *)(param_2 + 0x44) = param_1;
  if (iVar3 != -0x8000) {
    fVar6 = *(float *)(param_2 + 0x40);
    iVar1 = (uint)(param_1 < fVar6) << 0x1f;
    if (iVar1 < 0) {
      fVar8 = 360.0;
    }
    if (iVar1 < 0) {
      param_1 = param_1 + fVar8;
    }
    uVar4 = ((uint)*(byte *)(param_2 + 0x54) << 0x1d) >> 0x1e;
    if (uVar4 == 1) {
      fVar8 = (fVar6 + param_1) * 0.5;
      iVar1 = (*(int *)(param_2 + 0x4c) + *(int *)(param_2 + 0x50)) / 2;
      if (iVar3 < iVar1) {
        iVar3 = FUN_0c17635c(iVar3,*(int *)(param_2 + 0x4c),iVar1,(int)fVar6,(int)fVar8);
        fVar6 = (float)(longlong)iVar3;
        FUN_0c17de74(fVar6,param_2);
        FUN_0c17dfbc(fVar8,param_2);
      }
      else {
        iVar3 = FUN_0c17635c(iVar3,iVar1,*(int *)(param_2 + 0x50),(int)fVar8,(int)param_1);
        FUN_0c17de74(fVar8,param_2);
        fVar6 = (float)(longlong)iVar3;
        FUN_0c17dfbc(fVar6,param_2);
      }
    }
    else if (uVar4 == 2) {
      iVar3 = FUN_0c17635c(iVar3,*(undefined4 *)(param_2 + 0x4c),*(undefined4 *)(param_2 + 0x50),
                           (int)param_1,(int)fVar6);
      fVar6 = (float)(longlong)iVar3;
      FUN_0c17dfbc(*(undefined4 *)(param_2 + 0x44),param_2);
      FUN_0c17de74(fVar6,param_2);
    }
    else {
      if (uVar4 != 0) {
        FUN_0c175ce8(2,0x2cbe0b88,0x381,0x2cd86e98,0x2cbe0bc0,3);
        return;
      }
      iVar3 = FUN_0c17635c(iVar3,*(undefined4 *)(param_2 + 0x4c),*(undefined4 *)(param_2 + 0x50),
                           (int)fVar6,(int)param_1);
      fVar6 = (float)(longlong)iVar3;
      uVar10 = *(undefined4 *)(param_2 + 0x40);
      FUN_0c17dfbc(fVar6,param_2);
      FUN_0c17de74(uVar10,param_2);
    }
    *(float *)(param_2 + 0x60) = fVar6;
  }
  return;
}


