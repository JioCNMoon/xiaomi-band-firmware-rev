// FUN_0c129f3c @ 0xc129f3c  (thumb)

void FUN_0c129f3c(int param_1,int param_2,short *param_3,int param_4,int param_5)

{
  short *psVar1;
  short *psVar2;
  short *psVar3;
  undefined2 uVar4;
  short *psVar5;
  short *psVar6;
  int iVar7;
  undefined2 *puVar8;
  int iVar9;
  int iVar10;
  
  if (param_5 < param_4) {
    psVar6 = (short *)(param_2 + (param_5 + 0x7fffffff) * 2);
    puVar8 = (undefined2 *)(param_1 + (param_5 + 0x7fffffff) * 2);
    iVar7 = param_5;
    do {
      iVar9 = (int)psVar6[-5] * (int)param_3[5] +
              (int)psVar6[-4] * (int)param_3[4] +
              (int)psVar6[-3] * (int)param_3[3] +
              (int)psVar6[-1] * (int)param_3[1] + (int)psVar6[-2] * (int)param_3[2] +
              (int)*psVar6 * (int)*param_3;
      if (6 < param_5) {
        psVar3 = param_3;
        psVar5 = psVar6;
        do {
          psVar1 = psVar5 + -7;
          psVar2 = psVar5 + -6;
          psVar5 = psVar5 + -2;
          iVar9 = iVar9 + (int)*psVar2 * (int)psVar3[6] + (int)*psVar1 * (int)psVar3[7];
          psVar3 = psVar3 + 2;
        } while (psVar6 + (param_5 - 7U >> 1) * -2 + -2 != psVar5);
      }
      psVar6 = psVar6 + 1;
      iVar10 = (*psVar6 * 0x1000 - iVar9 >> 0xb) + 1;
      iVar9 = iVar10 >> 1;
      if (iVar10 < 0x10000) {
        if (iVar9 + 0x8000 < 0 == SCARRY4(iVar9,0x8000)) {
          uVar4 = (undefined2)iVar9;
        }
        else {
          uVar4 = 0x8000;
        }
      }
      else {
        uVar4 = 0x7fff;
      }
      iVar7 = iVar7 + 1;
      puVar8 = puVar8 + 1;
      *puVar8 = uVar4;
    } while (param_4 != iVar7);
  }
  (*(code *)0x2767f5)(param_1,0,param_5 << 1);
  return;
}


