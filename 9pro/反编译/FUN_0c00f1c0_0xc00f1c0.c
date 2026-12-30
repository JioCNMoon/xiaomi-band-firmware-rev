// FUN_0c00f1c0 @ 0xc00f1c0  (thumb)

void FUN_0c00f1c0(int param_1,int param_2,short param_3,short param_4,int param_5,int param_6,
                 int param_7,short *param_8,int param_9)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  int iVar7;
  short *psVar8;
  
  param_9 = 48000 / param_9;
  param_5 = param_5 / param_9;
  if (param_7 == 1) {
    if (0 < param_5) {
      psVar8 = (short *)(param_1 + -2);
      puVar6 = (undefined2 *)(param_2 + -2);
      psVar2 = psVar8 + param_5;
      do {
        psVar8 = psVar8 + 1;
        sVar1 = (short)((int)*param_8 * (int)*param_8 >> 0xf);
        param_8 = param_8 + param_9;
        puVar6 = puVar6 + 1;
        *puVar6 = (short)((int)(short)((int)(short)(0x7fff - sVar1) * (int)param_3 +
                                       (int)sVar1 * (int)param_4 >> 0xf) * (int)*psVar8 >> 0xf);
      } while (psVar2 != psVar8);
    }
  }
  else if (0 < param_5) {
    iVar7 = 0;
    do {
      sVar1 = (short)((int)*param_8 * (int)*param_8 >> 0xf);
      sVar1 = (short)((uint)(((int)(short)(0x7fff - sVar1) * (int)param_3 +
                             (int)sVar1 * (int)param_4) * 2) >> 0x10);
      *(short *)(param_2 + iVar7 * 4) =
           (short)((int)sVar1 * (int)*(short *)(param_1 + iVar7 * 4) >> 0xf);
      *(short *)(param_2 + 2 + iVar7 * 4) =
           (short)((int)sVar1 * (int)*(short *)(param_1 + 2 + iVar7 * 4) >> 0xf);
      iVar7 = iVar7 + 1;
      param_8 = param_8 + param_9;
    } while (param_5 != iVar7);
  }
  if (param_5 < param_6) {
    iVar5 = 0;
    iVar3 = param_7 * param_5 * 2;
    iVar7 = param_5;
    iVar4 = iVar3;
    do {
      do {
        iVar7 = iVar7 + 1;
        *(short *)(param_2 + iVar3) =
             (short)((int)param_4 * (int)*(short *)(param_1 + iVar3) >> 0xf);
        iVar3 = iVar3 + param_7 * 2;
      } while (param_6 != iVar7);
      iVar5 = iVar5 + 1;
      iVar3 = iVar4 + 2;
      iVar7 = param_5;
      iVar4 = iVar3;
    } while (iVar5 < param_7);
  }
  return;
}


