// FUN_0c0610b0 @ 0xc0610b0  (thumb)

void FUN_0c0610b0(int param_1,int param_2,int param_3,int param_4,int *param_5,uint param_6,
                 undefined4 param_7)

{
  int iVar1;
  short *psVar2;
  short sVar3;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  short *psVar9;
  short *psVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int iStack_34;
  int iStack_30;
  uint uVar4;
  
  *param_5 = 0;
  iVar14 = 1;
  uVar8 = 0x11 - LZCOUNT(param_7);
  param_5[1] = 1;
  if (0 < param_3) {
    psVar10 = (short *)(param_2 + -2);
    psVar2 = psVar10 + param_3;
    do {
      psVar10 = psVar10 + 1;
      iVar14 = iVar14 + ((int)*psVar10 * (int)*psVar10 >> (param_6 & 0xff));
    } while (psVar2 != psVar10);
  }
  if (0 < param_4) {
    iVar12 = -1;
    piVar15 = (int *)(param_1 + -4);
    iVar1 = 0;
    psVar2 = (short *)(param_2 + (param_3 + 0x7fffffff) * 2);
    psVar10 = (short *)(param_2 + -2);
    psVar9 = psVar10 + param_4;
    iVar13 = 0;
    iStack_34 = -1;
    iStack_30 = 0;
    do {
      piVar15 = piVar15 + 1;
      iVar6 = *piVar15;
      if (0 < iVar6) {
        iVar11 = (int)((ulonglong)((longlong)iVar14 * (longlong)(short)iVar12) >> 0x10);
        uVar4 = iVar6 >> (uVar8 & 0xff);
        if ((int)uVar8 < 1) {
          uVar4 = -uVar8;
        }
        sVar3 = (short)uVar4;
        if ((int)uVar8 < 1) {
          sVar3 = (short)(iVar6 << (uVar4 & 0xff));
        }
        iVar6 = (int)sVar3 * (int)sVar3 * 2;
        iVar5 = iVar6 >> 0x10;
        sVar3 = (short)((uint)iVar6 >> 0x10);
        iVar7 = (int)((ulonglong)((longlong)iVar13 * (longlong)sVar3) >> 0x10) * 2;
        iVar6 = iVar7 + iVar11 * -2;
        if (iVar6 != 0 && iVar6 < 0 == SBORROW4(iVar7,iVar11 * 2)) {
          iVar6 = (int)((ulonglong)((longlong)iStack_30 * (longlong)sVar3) >> 0x10) * 2;
          iVar13 = (int)((ulonglong)((longlong)iVar14 * (longlong)(short)iStack_34) >> 0x10);
          iVar12 = iVar13 * 2;
          if (iVar6 == iVar12 || iVar6 + iVar13 * -2 < 0 != SBORROW4(iVar6,iVar12)) {
            param_5[1] = iVar1;
            iVar12 = iVar5;
            iVar13 = iVar14;
          }
          else {
            iVar12 = *param_5;
            *param_5 = iVar1;
            param_5[1] = iVar12;
            iVar12 = iStack_34;
            iVar13 = iStack_30;
            iStack_34 = iVar5;
            iStack_30 = iVar14;
          }
        }
      }
      psVar10 = psVar10 + 1;
      psVar2 = psVar2 + 1;
      iVar14 = iVar14 + (((int)*psVar2 * (int)*psVar2 >> (param_6 & 0xff)) -
                        ((int)*psVar10 * (int)*psVar10 >> (param_6 & 0xff)));
      if (iVar14 < 1) {
        iVar14 = 1;
      }
      iVar1 = iVar1 + 1;
    } while (psVar9 != psVar10);
  }
  return;
}


