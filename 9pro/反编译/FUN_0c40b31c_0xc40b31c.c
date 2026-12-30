// FUN_0c40b31c @ 0xc40b31c  (thumb)

void FUN_0c40b31c(int param_1,float *param_2,undefined4 param_3,float *param_4,int param_5)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  float fVar10;
  float extraout_s12;
  float extraout_s12_00;
  float extraout_s12_01;
  float extraout_s12_02;
  float extraout_s12_03;
  float extraout_s13;
  float extraout_s13_00;
  float extraout_s13_01;
  float extraout_s13_02;
  float extraout_s13_03;
  
  uVar3 = *(uint *)(param_5 + 8);
  uVar1 = *(ushort *)(param_5 + 0xc);
  FUN_0c40b148(param_3,uVar3 & 0xffff);
  uVar3 = uVar3 & 0xffff;
  uVar9 = (uint)(uVar1 >> 2);
  iVar8 = uVar3 * 2;
  iVar6 = param_1 + uVar3 * 4;
  iVar2 = param_1;
  pfVar4 = param_4;
  pfVar5 = param_2;
  uVar7 = uVar9;
  while( true ) {
    if (uVar7 == 0) break;
    fVar10 = (float)FUN_0c409f8c(iVar2,param_3);
    *pfVar4 = fVar10;
    *pfVar4 = *pfVar5 + extraout_s13 + extraout_s12 * fVar10;
    fVar10 = (float)FUN_0c409f8c(iVar2 + iVar8,param_3,uVar3);
    pfVar4[1] = fVar10;
    pfVar4[1] = pfVar5[1] + extraout_s13_00 + extraout_s12_00 * fVar10;
    fVar10 = (float)FUN_0c409f8c(iVar6,param_3,uVar3);
    pfVar4[2] = fVar10;
    pfVar4[2] = pfVar5[2] + extraout_s13_01 + extraout_s12_01 * fVar10;
    fVar10 = (float)FUN_0c409f8c(iVar6 + iVar8,param_3,uVar3);
    pfVar4[3] = fVar10;
    iVar2 = iVar2 + uVar3 * 8;
    pfVar4[3] = pfVar5[3] + extraout_s13_02 + extraout_s12_02 * fVar10;
    iVar6 = iVar6 + iVar8 + uVar3 * 6;
    uVar7 = uVar7 - 1 & 0xffff;
    pfVar4 = pfVar4 + 4;
    pfVar5 = pfVar5 + 4;
  }
  param_2 = param_2 + uVar9 * 4;
  param_1 = param_1 + uVar9 * iVar8 * 4;
  param_4 = param_4 + uVar9 * 4;
  pfVar4 = param_2 + (uVar1 & 3);
  for (; param_2 != pfVar4; param_2 = param_2 + 1) {
    fVar10 = (float)FUN_0c409f8c(param_1,param_3);
    *param_4 = fVar10;
    *param_4 = *param_2 + extraout_s13_03 + extraout_s12_03 * fVar10;
    param_4 = param_4 + 1;
    param_1 = param_1 + iVar8;
  }
  return;
}


