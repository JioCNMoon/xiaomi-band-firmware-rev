// FUN_0c69165c @ 0xc69165c  (thumb)

void FUN_0c69165c(int *param_1,short *param_2,undefined4 param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  short sVar10;
  short *psVar11;
  
  iVar5 = *param_1;
  iVar9 = 1;
  *(short *)(param_1 + 0xe2) = *param_2 + param_2[iVar5 * 2 + -1];
  psVar11 = param_2 + iVar5 * 2;
  *(short *)((int)param_1 + 0x38a) = *param_2 - param_2[iVar5 * 2 + -1];
  piVar7 = param_1 + iVar5;
  piVar8 = param_1 + 0xe3;
  while( true ) {
    if (iVar5 / 2 < iVar9) break;
    sVar10 = param_2[iVar9 * 2 + -1] + psVar11[-3];
    iVar6 = (int)(short)(param_2[iVar9 * 2 + -1] - psVar11[-3]);
    sVar1 = psVar11[-2];
    sVar2 = param_2[iVar9 * 2];
    sVar3 = (short)((uint)(((iVar6 * (short)piVar8[0xa0] -
                            (int)(short)(sVar1 + sVar2) * (int)*(short *)((int)piVar8 + 0x282)) +
                           0x4000) * 2) >> 0x10);
    *(short *)piVar8 = sVar3 + sVar10;
    sVar4 = (short)((uint)((iVar6 * *(short *)((int)piVar8 + 0x282) +
                            (int)(short)piVar8[0xa0] * (int)(short)(sVar1 + sVar2) + 0x4000) * 2) >>
                   0x10);
    *(short *)((int)piVar8 + 2) = (sVar2 - sVar1) + sVar4;
    iVar9 = iVar9 + 1;
    *(short *)(piVar7 + 0xe1) = sVar10 - sVar3;
    *(short *)((int)piVar7 + 0x386) = (sVar1 - sVar2) + sVar4;
    psVar11 = psVar11 + -2;
    piVar7 = piVar7 + -1;
    piVar8 = piVar8 + 1;
  }
  FUN_0c69129e(param_3,param_1 + 0xe2,1,1,param_1 + 2);
  FUN_0c69068c(param_3,1,param_1 + 2,param_1,1,1);
  return;
}


