// FUN_0c40b1a0 @ 0xc40b1a0  (thumb)

void FUN_0c40b1a0(int param_1,float *param_2,undefined4 param_3,float *param_4,int param_5)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  float fVar11;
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
  
  uVar2 = *(uint *)(param_5 + 8);
  uVar1 = *(ushort *)(param_5 + 0xc);
  FUN_0c40b148(param_3,uVar2 & 0xffff);
  uVar10 = uVar2 & 0xffff;
  uVar5 = (uint)(uVar1 >> 2);
  iVar6 = uVar10 * 4;
  iVar9 = param_1 + uVar10 * 2;
  iVar3 = param_1;
  pfVar4 = param_4;
  pfVar7 = param_2;
  uVar8 = uVar5;
  while( true ) {
    if (uVar8 == 0) break;
    fVar11 = (float)FUN_0c409ef4(iVar3,param_3);
    *pfVar4 = fVar11;
    *pfVar4 = *pfVar7 + extraout_s13 + extraout_s12 * fVar11;
    fVar11 = (float)FUN_0c409ef4(iVar3 + uVar10,param_3,uVar10);
    pfVar4[1] = fVar11;
    pfVar4[1] = pfVar7[1] + extraout_s13_00 + extraout_s12_00 * fVar11;
    fVar11 = (float)FUN_0c409ef4(iVar9,param_3,uVar10);
    pfVar4[2] = fVar11;
    pfVar4[2] = pfVar7[2] + extraout_s13_01 + extraout_s12_01 * fVar11;
    fVar11 = (float)FUN_0c409ef4(uVar10 + iVar9,param_3,uVar10);
    pfVar4[3] = fVar11;
    pfVar4[3] = pfVar7[3] + extraout_s13_02 + extraout_s12_02 * fVar11;
    iVar3 = iVar3 + iVar6;
    uVar8 = uVar8 - 1 & 0xffff;
    iVar9 = iVar9 + iVar6;
    pfVar4 = pfVar4 + 4;
    pfVar7 = pfVar7 + 4;
  }
  param_1 = iVar6 * uVar5 + param_1;
  param_2 = param_2 + uVar5 * 4;
  param_4 = param_4 + uVar5 * 4;
  pfVar4 = param_2 + (uVar1 & 3);
  for (; param_2 != pfVar4; param_2 = param_2 + 1) {
    fVar11 = (float)FUN_0c409ef4(param_1,param_3);
    *param_4 = fVar11;
    *param_4 = *param_2 + extraout_s13_03 + extraout_s12_03 * fVar11;
    param_4 = param_4 + 1;
    param_1 = param_1 + (uVar2 & 0xffff);
  }
  return;
}


