// Gh3x2xDemoInit @ 0xc00f3a8  (thumb)

void Gh3x2xDemoInit(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                   int param_7)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  int *piVar4;
  short *psVar5;
  int iVar6;
  int *piVar7;
  
  if (param_3 < 1) {
    if (-1 < param_6) {
      return;
    }
  }
  else {
    piVar4 = (int *)(param_2 + -4);
    if (param_7 == 1) {
      psVar5 = (short *)(param_1 + (param_4 + param_5) * 2);
      piVar7 = piVar4;
      do {
        psVar2 = psVar5 + 1;
        piVar7 = piVar7 + 1;
        *piVar7 = (int)*psVar5;
        psVar5 = psVar2;
      } while (psVar2 != (short *)(param_1 + (param_4 + param_5 + param_3) * 2));
      if (-1 < param_6) {
        psVar5 = (short *)(param_1 + (param_4 + param_6) * 2);
        do {
          psVar2 = psVar5 + 1;
          piVar4 = piVar4 + 1;
          *piVar4 = *piVar4 + (int)*psVar5;
          psVar5 = psVar2;
        } while ((short *)(param_1 + (param_3 + param_4 + param_6) * 2) != psVar2);
        return;
      }
    }
    else {
      iVar6 = 0;
      psVar5 = (short *)(param_1 + (param_5 + param_4 * param_7) * 2);
      piVar7 = piVar4;
      do {
        iVar6 = iVar6 + 1;
        piVar7 = piVar7 + 1;
        *piVar7 = (int)*psVar5;
        psVar5 = psVar5 + param_7;
      } while (param_3 != iVar6);
      if (-1 < param_6) {
        iVar6 = 0;
        psVar5 = (short *)(param_1 + (param_4 * param_7 + param_6) * 2);
        do {
          sVar1 = *psVar5;
          piVar4 = piVar4 + 1;
          iVar6 = iVar6 + 1;
          psVar5 = psVar5 + param_7;
          *piVar4 = *piVar4 + (int)sVar1;
        } while (param_3 != iVar6);
        return;
      }
    }
  }
  if (((param_6 == -2) && (1 < param_7)) && (0 < param_3)) {
    iVar6 = 1;
    psVar5 = (short *)(param_1 + (param_4 * param_7 + 1) * 2);
    do {
      iVar3 = 0;
      psVar2 = psVar5;
      piVar4 = (int *)(param_2 + -4);
      do {
        piVar4 = piVar4 + 1;
        iVar3 = iVar3 + 1;
        *piVar4 = *piVar4 + (int)*psVar2;
        psVar2 = psVar2 + param_7;
      } while (param_3 != iVar3);
      iVar6 = iVar6 + 1;
      psVar5 = psVar5 + 1;
    } while (param_7 != iVar6);
    return;
  }
  return;
}


