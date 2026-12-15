// FUN_0cb073a4 @ 0xcb073a4  (thumb)

void FUN_0cb073a4(int param_1,float *param_2,int param_3,float *param_4,ushort param_5,
                 ushort param_6)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
  uint uVar7;
  float fVar8;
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
  
  uVar4 = (uint)param_5;
  if (param_5 >> 2 != 0) {
    iVar3 = param_3 + 0x10;
    do {
      iVar3 = iVar3 + 0x10;
    } while (iVar3 != param_3 + 0x20 + (uint)(ushort)((param_5 >> 2) - 1) * 0x10);
  }
  uVar7 = (uint)(param_6 >> 2);
  pfStack_3c = param_4;
  if (uVar7 != 0) {
    pfVar5 = param_2 + 4;
    iVar6 = param_1 + uVar4 * 2;
    iVar3 = param_1;
    pfVar2 = param_4;
    do {
      fVar8 = (float)FUN_0cb07208(iVar3,param_3,uVar4);
      *pfVar2 = fVar8;
      *pfVar2 = pfVar5[-4] + extraout_s7 + fVar8 * extraout_s6;
      fVar8 = (float)FUN_0cb07208(iVar3 + uVar4,param_3,uVar4);
      pfVar2[1] = fVar8;
      pfVar2[1] = pfVar5[-3] + extraout_s7_00 + fVar8 * extraout_s6_00;
      fVar8 = (float)FUN_0cb07208(iVar6,param_3,uVar4);
      pfVar2[2] = fVar8;
      pfVar2[2] = pfVar5[-2] + extraout_s7_01 + fVar8 * extraout_s6_01;
      fVar8 = (float)FUN_0cb07208(iVar6 + uVar4,param_3,uVar4);
      pfVar2[3] = fVar8;
      pfVar1 = pfVar5 + -1;
      pfVar5 = pfVar5 + 4;
      iVar3 = iVar3 + uVar4 * 4;
      iVar6 = iVar6 + uVar4 + uVar4 * 3;
      pfVar2[3] = *pfVar1 + extraout_s7_02 + fVar8 * extraout_s6_02;
      pfVar2 = pfVar2 + 4;
    } while (pfVar5 != param_2 + (uVar7 - 1 & 0xffff) * 4 + 8);
    param_1 = uVar4 * 4 * uVar7 + param_1;
    pfStack_3c = param_4 + uVar7 * 4;
    param_2 = param_2 + uVar7 * 4;
  }
  if ((param_6 & 3) != 0) {
    fVar8 = (float)FUN_0cb07208(param_1,param_3,uVar4);
    *pfStack_3c = fVar8;
    *pfStack_3c = *param_2 + extraout_s7_03 + extraout_s6_03 * fVar8;
    if ((param_6 & 3) != 1) {
      fVar8 = (float)FUN_0cb07208(param_1 + uVar4,param_3,uVar4);
      pfStack_3c[1] = fVar8;
      pfStack_3c[1] = param_2[1] + extraout_s7_04 + fVar8 * extraout_s6_04;
      if ((param_6 & 3) != 2) {
        fVar8 = (float)FUN_0cb07208(param_1 + uVar4 + uVar4,param_3,uVar4);
        pfStack_3c[2] = fVar8;
        pfStack_3c[2] = param_2[2] + extraout_s7_05 + fVar8 * extraout_s6_05;
      }
    }
  }
  return;
}


