// FUN_0c6a14f8 @ 0xc6a14f8  (thumb)

void FUN_0c6a14f8(int param_1,float *param_2,int param_3,uint param_4)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  float fVar13;
  byte in_stack_00000024;
  
  iVar7 = param_4 * 4;
  pfVar10 = (float *)(param_1 + param_4 * 4);
  if (param_3 << 0x1f < 0) {
    iVar2 = param_4 * (param_3 / 2);
    start_btmsg_client(param_2 + iVar2,param_1 + iVar2 * 8,iVar7);
    param_3 = param_3 + -1;
  }
  uVar4 = param_4 & 3;
  uVar8 = param_4 >> 2;
  iVar2 = uVar4 + (param_4 & 0xfc);
  pfVar11 = param_2 + uVar8 * 4;
  pfVar9 = pfVar10 + uVar8 * 4;
  for (iVar12 = 0; iVar12 < param_3; iVar12 = iVar12 + (uint)in_stack_00000024) {
    start_btmsg_client(param_2,param_1,iVar7);
    uVar6 = uVar8;
    pfVar3 = pfVar10;
    pfVar1 = param_2;
    while( true ) {
      if (uVar6 == 0) break;
      if ((int)((uint)(*pfVar1 < *pfVar3) << 0x1f) < 0) {
        *pfVar1 = *pfVar3;
      }
      if ((int)((uint)(pfVar1[1] < pfVar3[1]) << 0x1f) < 0) {
        pfVar1[1] = pfVar3[1];
      }
      if ((int)((uint)(pfVar1[2] < pfVar3[2]) << 0x1f) < 0) {
        pfVar1[2] = pfVar3[2];
      }
      if ((int)((uint)(pfVar1[3] < pfVar3[3]) << 0x1f) < 0) {
        pfVar1[3] = pfVar3[3];
      }
      uVar6 = uVar6 - 1 & 0xffff;
      pfVar3 = pfVar3 + 4;
      pfVar1 = pfVar1 + 4;
    }
    pfVar3 = pfVar9;
    pfVar1 = pfVar11;
    while (pfVar5 = pfVar1, pfVar5 != pfVar11 + uVar4) {
      fVar13 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      pfVar1 = pfVar5 + 1;
      if ((int)((uint)(*pfVar5 < fVar13) << 0x1f) < 0) {
        *pfVar5 = fVar13;
      }
    }
    param_2 = param_2 + iVar2;
    pfVar10 = pfVar10 + param_4 + uVar4 + (param_4 & 0xfc);
    param_1 = param_1 + iVar7 + iVar2 * 4;
    pfVar11 = pfVar11 + iVar2;
    pfVar9 = pfVar9 + iVar2 + param_4;
  }
  return;
}


