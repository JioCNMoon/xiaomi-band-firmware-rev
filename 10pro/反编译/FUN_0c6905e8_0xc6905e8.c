// FUN_0c6905e8 @ 0xc6905e8  (thumb)

void FUN_0c6905e8(int param_1,short *param_2,undefined4 param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  short *psVar9;
  int iVar10;
  short sVar11;
  short *psVar12;
  
  piVar5 = (int *)(param_1 + 0x888);
  iVar6 = *piVar5;
  iVar10 = 1;
  *(short *)(param_1 + 0xc10) = *param_2 + param_2[iVar6 * 2 + -1];
  psVar12 = param_2 + iVar6 * 2;
  *(short *)(param_1 + 0xc12) = *param_2 - param_2[iVar6 * 2 + -1];
  piVar8 = piVar5 + iVar6;
  psVar9 = (short *)(param_1 + 0xc14);
  while( true ) {
    if (iVar6 / 2 < iVar10) break;
    sVar11 = param_2[iVar10 * 2 + -1] + psVar12[-3];
    iVar7 = (int)(short)(param_2[iVar10 * 2 + -1] - psVar12[-3]);
    sVar1 = psVar12[-2];
    sVar2 = param_2[iVar10 * 2];
    sVar3 = (short)((uint)(((iVar7 * psVar9[0x140] -
                            (int)(short)(sVar1 + sVar2) * (int)psVar9[0x141]) + 0x4000) * 2) >> 0x10
                   );
    *psVar9 = sVar3 + sVar11;
    sVar4 = (short)((uint)((iVar7 * psVar9[0x141] + (int)psVar9[0x140] * (int)(short)(sVar1 + sVar2)
                           + 0x4000) * 2) >> 0x10);
    psVar9[1] = (sVar2 - sVar1) + sVar4;
    iVar10 = iVar10 + 1;
    *(short *)(piVar8 + 0xe1) = sVar11 - sVar3;
    *(short *)((int)piVar8 + 0x386) = (sVar1 - sVar2) + sVar4;
    psVar12 = psVar12 + -2;
    piVar8 = piVar8 + -1;
    psVar9 = psVar9 + 2;
  }
  FUN_0c69129e(param_3,param_1 + 0xc10,1,1,param_1 + 0x890);
  FUN_0c69068c(param_3,1,param_1 + 0x890,piVar5,1,1);
  return;
}


