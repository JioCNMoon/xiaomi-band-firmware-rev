// orb_test_medium_queue @ 0xc0273c8  (thumb)

void orb_test_medium_queue(short *param_1,int *param_2,int param_3,int param_4)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  short *psVar8;
  short *psVar9;
  int *piVar10;
  int *piVar11;
  short *psVar12;
  int iVar13;
  
  if (0 < param_4) {
    iVar4 = 0;
    piVar10 = param_2 + -1;
    do {
      piVar10 = piVar10 + 1;
      *piVar10 = iVar4;
      iVar4 = iVar4 + 1;
    } while (param_4 != iVar4);
    if (1 < param_4) {
      iVar4 = 1;
      piVar10 = param_2 + 1;
      psVar12 = param_1;
      do {
        psVar12 = psVar12 + 1;
        sVar2 = *psVar12;
        iVar5 = iVar4 + -1;
        psVar8 = psVar12;
        piVar11 = piVar10;
        do {
          if (sVar2 <= psVar8[-1]) {
            piVar6 = param_2 + iVar5 + 1;
            psVar9 = param_1 + iVar5 + 1;
            break;
          }
          *psVar8 = psVar8[-1];
          iVar5 = iVar5 + -1;
          *piVar11 = piVar11[-1];
          piVar6 = param_2;
          psVar9 = param_1;
          psVar8 = psVar8 + -1;
          piVar11 = piVar11 + -1;
        } while (iVar5 != -1);
        *psVar9 = sVar2;
        *piVar6 = iVar4;
        iVar4 = iVar4 + 1;
        piVar10 = piVar10 + 1;
      } while (param_4 != iVar4);
    }
  }
  if (param_4 < param_3) {
    iVar4 = param_4 + -1;
    iVar5 = param_4 + 0x7fffffff;
    iVar13 = param_4 + -2;
    psVar12 = param_1 + iVar5;
    do {
      while( true ) {
        psVar12 = psVar12 + 1;
        sVar2 = *psVar12;
        if (sVar2 <= param_1[iVar5]) break;
        iVar7 = iVar13;
        piVar10 = param_2 + iVar4;
        psVar8 = param_1 + iVar4;
        if (iVar13 < 0) {
LAB_0c02748c:
          param_1[iVar7 + 1] = sVar2;
          param_2[iVar7 + 1] = param_4;
        }
        else {
          do {
            sVar3 = psVar8[-1];
            if (sVar2 <= sVar3) goto LAB_0c02748c;
            *psVar8 = sVar3;
            *piVar10 = piVar10[-1];
            bVar1 = iVar7 != 0;
            piVar10 = piVar10 + -1;
            iVar7 = iVar7 + -1;
            psVar8 = psVar8 + -1;
          } while (bVar1);
          *param_1 = sVar2;
          *param_2 = param_4;
        }
        param_4 = param_4 + 1;
        if (param_3 == param_4) {
          return;
        }
      }
      param_4 = param_4 + 1;
    } while (param_3 != param_4);
  }
  return;
}


