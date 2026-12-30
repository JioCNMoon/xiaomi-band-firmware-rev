// FUN_0c6b67c0 @ 0xc6b67c0  (thumb)

void FUN_0c6b67c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  uint uVar2;
  byte *pbVar3;
  float *pfVar4;
  undefined4 *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fStack_2c;
  
  pfVar4 = *(float **)(param_1 + 8);
  pbVar3 = *(byte **)(param_1 + 0xc);
  fVar6 = pfVar4[1];
  fVar8 = pfVar4[2];
  fVar7 = *pfVar4;
  fVar9 = pfVar4[3];
  puVar5 = *(undefined4 **)(param_1 + 0x10);
  *(float *)(pbVar3 + 4) = *(float *)(pbVar3 + 4) + fVar8;
  *pbVar3 = *pbVar3 + 1;
  fVar6 = (float)FUN_0c36f0d8(fVar6 * fVar6 + fVar7 * fVar7 + fVar8 * fVar8);
  fVar7 = *(float *)(pbVar3 + 8);
  if (*(float *)(pbVar3 + 0x10) == 0.0) {
    *(float *)(pbVar3 + 0x10) = fVar9;
  }
  fVar8 = fVar9 - *(float *)(pbVar3 + 0x10);
  if (fVar8 < 0.0 != NAN(fVar8)) {
    fVar8 = -fVar8;
  }
  *(float *)(pbVar3 + 8) = fVar6 + fVar7;
  *(float *)(pbVar3 + 0xc) = *(float *)(pbVar3 + 0xc) + fVar8;
  *(float *)(pbVar3 + 0x10) = fVar9;
  if (0x18 < *pbVar3) {
    fVar6 = (float)bchlib_setup(*(float *)(pbVar3 + 4) / (fVar6 + fVar7));
    uVar2 = (uint)*pbVar3;
    fVar6 = (fVar6 * 180.0) / 3.1415925;
    fVar6 = (float)((uint)(0.0 < fVar6) * (int)fVar6);
    fVar7 = (*(float *)(pbVar3 + 0xc) / (float)(longlong)(int)uVar2) * 100.0;
    iVar1 = (uint)(fVar7 < 255.0) << 0x1f;
    if (iVar1 < 0) {
      fVar7 = (float)((uint)(0.0 < fVar7) * (int)fVar7);
    }
    fStack_2c = fVar6;
    if (iVar1 < 0) {
      fStack_2c = fVar7;
    }
    if (-1 < iVar1) {
      uVar2 = 0xff;
    }
    if (iVar1 < 0) {
      uVar2 = (uint)fStack_2c & 0xff;
    }
    FUN_0c6b60d4(0,0,0,3,extraout_r1,0,0,(uint)fVar6 & 0xff,uVar2,0,0,param_1);
    pbVar3[4] = 0;
    pbVar3[5] = 0;
    pbVar3[6] = 0;
    pbVar3[7] = 0;
    pbVar3[8] = 0;
    pbVar3[9] = 0;
    pbVar3[10] = 0;
    pbVar3[0xb] = 0;
    pbVar3[0xc] = 0;
    pbVar3[0xd] = 0;
    pbVar3[0xe] = 0;
    pbVar3[0xf] = 0;
    *pbVar3 = 0;
  }
  FUN_0c6b633c(0,pfVar4[4],param_1,0,param_3,param_4,*(undefined4 *)(param_1 + 0x40),*puVar5);
  FUN_0c6b633c(pfVar4[5],pfVar4[6],param_1,1,param_3,param_4,*(undefined4 *)(param_1 + 0x40),
               puVar5[1]);
  FUN_0c6b633c(pfVar4[7],pfVar4[8],param_1,2,param_3,param_4,*(undefined4 *)(param_1 + 0x40),
               puVar5[2]);
  return;
}


