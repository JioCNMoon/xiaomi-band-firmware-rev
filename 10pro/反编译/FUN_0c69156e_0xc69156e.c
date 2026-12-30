// FUN_0c69156e @ 0xc69156e  (thumb)

void FUN_0c69156e(int *param_1,undefined4 param_2,short *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  short *psVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  iVar8 = *param_1;
  FUN_0c691434(param_1,param_2,param_1 + 0xe2,param_4,param_4);
  sVar3 = (short)((uint)(((short)param_1[0xe2] * 0x3fff + 0x4000) * 2) >> 0x10);
  sVar4 = (short)((uint)((*(short *)((int)param_1 + 0x38a) * 0x3fff + 0x4000) * 2) >> 0x10);
  *param_3 = sVar3 + sVar4;
  psVar9 = param_3 + iVar8 * 2;
  iVar10 = 1;
  psVar9[-1] = sVar3 - sVar4;
  piVar5 = param_1 + iVar8;
  piVar7 = param_1 + 0xe3;
  while( true ) {
    if (iVar8 / 2 < iVar10) break;
    iVar11 = (int)*(short *)((int)piVar7 + 2) - (int)*(short *)((int)piVar5 + 0x386);
    iVar1 = (int)(short)*piVar7 - (int)(short)piVar5[0xe1] >> 1;
    iVar12 = (int)(short)*piVar7 + (int)(short)piVar5[0xe1];
    iVar2 = (int)*(short *)((int)piVar7 + 2) + (int)*(short *)((int)piVar5 + 0x386) + 1 >> 1;
    iVar6 = (short)piVar7[0xa0] * iVar1 - *(short *)((int)piVar7 + 0x282) * iVar2 >> 1;
    iVar1 = (short)piVar7[0xa0] * iVar2 + *(short *)((int)piVar7 + 0x282) * iVar1 >> 1;
    param_3[iVar10 * 2 + -1] = (short)(iVar6 + iVar12 * 0x2000 + 0x4000 >> 0xf);
    param_3[iVar10 * 2] = (short)(iVar1 + iVar11 * 0x2000 + 0x4000 >> 0xf);
    psVar9[-3] = (short)((iVar12 * 0x2000 - iVar6) + 0x4000 >> 0xf);
    iVar10 = iVar10 + 1;
    psVar9 = psVar9 + -2;
    *psVar9 = (short)(iVar1 + iVar11 * -0x2000 + 0x4000 >> 0xf);
    piVar5 = piVar5 + -1;
    piVar7 = piVar7 + 1;
  }
  return;
}


