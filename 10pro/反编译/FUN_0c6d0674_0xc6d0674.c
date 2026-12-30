// FUN_0c6d0674 @ 0xc6d0674  (thumb)

void FUN_0c6d0674(int param_1,int param_2,int param_3,int param_4)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  
  if ((0 < param_3 / param_4) && (0 < param_2)) {
    iVar4 = 0;
    iVar5 = 0;
    do {
      iVar6 = 0;
      pfVar1 = (float *)(param_1 + (iVar4 / param_4) * 4);
      do {
        while (param_4 < 1) {
          iVar6 = iVar6 + 1;
          *pfVar1 = 0.0 / (float)(longlong)param_4;
          pfVar1 = pfVar1 + 1;
          if (param_2 == iVar6) goto LAB_0c6d06dc;
        }
        iVar2 = 0;
        fVar7 = 0.0;
        pfVar3 = pfVar1 + (iVar4 - iVar4 / param_4);
        do {
          iVar2 = iVar2 + 1;
          fVar7 = fVar7 + *pfVar3;
          pfVar3 = pfVar3 + param_2;
        } while (param_4 != iVar2);
        iVar6 = iVar6 + 1;
        *pfVar1 = fVar7 / (float)(longlong)param_4;
        pfVar1 = pfVar1 + 1;
      } while (param_2 != iVar6);
LAB_0c6d06dc:
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + param_2 * param_4;
    } while (param_3 / param_4 != iVar5);
  }
  return;
}


