// FUN_0c072770 @ 0xc072770  (thumb)

void FUN_0c072770(int param_1,int param_2,int param_3,int *param_4,int *param_5,uint *param_6,
                 undefined4 param_7)

{
  short *psVar1;
  short *psVar2;
  short *psVar3;
  short *psVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  short *psVar11;
  short *psVar12;
  short *psVar13;
  int *piStack_58;
  int *piStack_54;
  int *piStack_40;
  
  FUN_0c06ea2c(param_5,param_6,param_1,param_2 + param_3 + -1);
  iVar7 = *param_5;
  if (1 < param_3) {
    psVar2 = (short *)(param_1 + -2);
    do {
      psVar2 = psVar2 + 1;
      iVar7 = iVar7 - ((int)*psVar2 * (int)*psVar2 >> (*param_6 & 0xff));
    } while (psVar2 != (short *)(param_1 + -4 + param_3 * 2));
  }
  iVar5 = param_3 + 0x7fffffff;
  psVar2 = (short *)(param_1 + iVar5 * 2);
  *param_4 = iVar7;
  if (1 < param_3) {
    iVar10 = param_3 + 1;
    psVar11 = psVar2 + param_2;
    piStack_58 = param_4 + iVar10;
    piVar9 = piStack_58;
    psVar1 = psVar2;
    psVar3 = psVar11;
    do {
      psVar3 = psVar3 + -1;
      psVar1 = psVar1 + -1;
      iVar7 = ((int)*psVar1 * (int)*psVar1 >> (*param_6 & 0xff)) +
              (iVar7 - ((int)*psVar3 * (int)*psVar3 >> (*param_6 & 0xff)));
      *piVar9 = iVar7;
      piVar9 = piVar9 + iVar10;
    } while (psVar2 + -iVar5 != psVar1);
    piVar9 = (int *)(param_1 + iVar5 * 2 + -2);
    if ((int)*param_6 < 1) {
      piStack_54 = (int *)0x1;
      psVar3 = psVar2 + (2 - param_3);
      piStack_40 = param_4 + param_3;
      iVar7 = param_3 + -1;
      do {
        iVar5 = FUN_0c0706dc(psVar2,piVar9,param_2,param_7);
        *piStack_40 = iVar5;
        param_4[(int)piStack_54] = iVar5;
        if (1 < param_3 - (int)piStack_54) {
          psVar13 = (short *)((int)piVar9 + param_2 * 2);
          psVar4 = psVar11;
          piVar6 = piStack_58;
          psVar12 = (short *)piVar9;
          psVar1 = psVar2;
          do {
            psVar1 = psVar1 + -1;
            psVar4 = psVar4 + -1;
            psVar13 = psVar13 + -1;
            psVar12 = psVar12 + -1;
            iVar5 = (int)*psVar1 * (int)*psVar12 + (iVar5 - (int)*psVar4 * (int)*psVar13);
            piVar6[iVar7 + 1] = iVar5;
            piVar6[1] = iVar5;
            piVar6 = piVar6 + iVar10;
          } while (psVar1 != psVar3);
        }
        piStack_40 = piStack_40 + param_3;
        piStack_54 = (int *)((int)piStack_54 + 1);
        piStack_58 = piStack_58 + 1;
        iVar7 = iVar7 + param_3 + -1;
        piVar9 = (int *)((int)piVar9 + -2);
        psVar3 = psVar3 + 1;
      } while ((int *)param_3 != piStack_54);
      return;
    }
    iVar5 = 1;
    psVar3 = (short *)(((param_2 * 2 + 2) - (param_3 * 2 + -2)) + (int)psVar2);
    piStack_54 = param_4 + param_3;
    iVar7 = param_3 + -1;
    do {
      if (param_2 < 1) {
        iVar8 = 0;
      }
      else {
        psVar4 = (short *)((int)piVar9 + -2);
        iVar8 = 0;
        psVar1 = psVar2 + -1;
        do {
          psVar1 = psVar1 + 1;
          psVar4 = psVar4 + 1;
          iVar8 = iVar8 + ((int)*psVar1 * (int)*psVar4 >> (*param_6 & 0xff));
        } while (psVar2 + param_2 + -1 != psVar1);
      }
      piStack_40 = (int *)((int)piVar9 + -2);
      *piStack_54 = iVar8;
      param_4[iVar5] = iVar8;
      if (1 < param_3 - iVar5) {
        psVar4 = (short *)((int)piVar9 + param_2 * 2);
        psVar1 = psVar11;
        piVar9 = piStack_58;
        do {
          psVar1 = psVar1 + -1;
          psVar4 = psVar4 + -1;
          iVar8 = ((int)psVar1[-param_2] * (int)psVar4[-param_2] >> (*param_6 & 0xff)) +
                  (iVar8 - ((int)*psVar1 * (int)*psVar4 >> (*param_6 & 0xff)));
          piVar9[iVar7 + 1] = iVar8;
          piVar9[1] = iVar8;
          piVar9 = piVar9 + iVar10;
        } while (psVar1 != psVar3);
      }
      psVar3 = psVar3 + 1;
      piStack_54 = piStack_54 + param_3;
      piStack_58 = piStack_58 + 1;
      iVar5 = iVar5 + 1;
      iVar7 = iVar7 + param_3 + -1;
      piVar9 = piStack_40;
    } while (psVar2 + param_2 + 1 != psVar3);
  }
  return;
}


