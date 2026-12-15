// FUN_0cb075a8 @ 0xcb075a8  (thumb)

void FUN_0cb075a8(int param_1,float *param_2,int param_3,float *param_4,ushort param_5,
                 ushort param_6)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float extraout_s6_03;
  float extraout_s6_04;
  float extraout_s6_05;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float extraout_s7_03;
  float extraout_s7_04;
  float extraout_s7_05;
  float *pfStack_3c;
  
  uVar5 = (uint)param_5;
  if (param_5 >> 2 != 0) {
    iVar3 = param_3 + 0x10;
    do {
      iVar3 = iVar3 + 0x10;
    } while (iVar3 != param_3 + 0x20 + (uint)(ushort)((param_5 >> 2) - 1) * 0x10);
  }
  uVar8 = (uint)(param_6 >> 2);
  pfStack_3c = param_4;
  if (uVar8 != 0) {
    iVar7 = uVar5 * 2;
    pfVar4 = param_2 + 4;
    iVar6 = param_1 + uVar5 * 4;
    iVar3 = param_1;
    pfVar2 = param_4;
    do {
      fVar9 = (float)FUN_0cb072d4(iVar3,param_3,uVar5);
      *pfVar2 = fVar9;
      *pfVar2 = pfVar4[-4] + extraout_s7 + fVar9 * extraout_s6;
      fVar9 = (float)FUN_0cb072d4(iVar3 + iVar7,param_3,uVar5);
      pfVar2[1] = fVar9;
      pfVar2[1] = pfVar4[-3] + extraout_s7_00 + fVar9 * extraout_s6_00;
      fVar9 = (float)FUN_0cb072d4(iVar6,param_3,uVar5);
      pfVar2[2] = fVar9;
      pfVar2[2] = pfVar4[-2] + extraout_s7_01 + fVar9 * extraout_s6_01;
      fVar9 = (float)FUN_0cb072d4(iVar7 + iVar6,param_3,uVar5);
      pfVar2[3] = fVar9;
      pfVar1 = pfVar4 + -1;
      pfVar4 = pfVar4 + 4;
      iVar3 = iVar3 + uVar5 * 8;
      iVar6 = iVar6 + uVar5 * 8;
      pfVar2[3] = *pfVar1 + extraout_s7_02 + fVar9 * extraout_s6_02;
      pfVar2 = pfVar2 + 4;
    } while (pfVar4 != param_2 + (uVar8 - 1 & 0xffff) * 4 + 8);
    param_1 = param_1 + uVar8 * iVar7 * 4;
    param_2 = param_2 + uVar8 * 4;
    pfStack_3c = param_4 + uVar8 * 4;
  }
  if ((param_6 & 3) != 0) {
    fVar9 = (float)FUN_0cb072d4(param_1,param_3,uVar5);
    *pfStack_3c = fVar9;
    *pfStack_3c = *param_2 + extraout_s7_03 + extraout_s6_03 * fVar9;
    param_1 = param_1 + uVar5 * 2;
    if ((param_6 & 3) != 1) {
      fVar9 = (float)FUN_0cb072d4(param_1,param_3,uVar5);
      pfStack_3c[1] = fVar9;
      pfStack_3c[1] = param_2[1] + extraout_s7_04 + fVar9 * extraout_s6_04;
      if ((param_6 & 3) != 2) {
        fVar9 = (float)FUN_0cb072d4(param_1 + uVar5 * 2,param_3,uVar5);
        pfStack_3c[2] = fVar9;
        pfStack_3c[2] = param_2[2] + extraout_s7_05 + fVar9 * extraout_s6_05;
      }
    }
  }
  return;
}


