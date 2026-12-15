// FUN_0c1193e8 @ 0xc1193e8  (thumb)

void FUN_0c1193e8(int *param_1,int *param_2,int param_3,short *param_4,int param_5,int param_6,
                 int param_7)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  short *psVar13;
  short *psVar14;
  short *psVar15;
  short *psVar16;
  short *psVar17;
  
  iVar12 = param_1[6];
  iVar9 = *param_1;
  if (0 < param_6) {
    iVar5 = 0;
    do {
      iVar5 = iVar5 + 1;
      iVar9 = iVar9 >> 1;
      iVar12 = iVar12 + iVar9 * 2;
    } while (param_6 != iVar5);
  }
  iVar6 = param_1[param_6 + 2];
  iVar5 = iVar9 >> 1;
  iVar9 = iVar9 >> 2;
  psVar13 = *(short **)(iVar6 + 0x30);
  piVar8 = param_2 + param_7 * (iVar5 + -1);
  piVar11 = (int *)(param_3 + (param_5 >> 1) * 4);
  if (iVar9 < 1) {
    FUN_0c1257c4(iVar6,piVar11);
  }
  else {
    psVar7 = (short *)(iVar12 + -2);
    psVar17 = (short *)(iVar12 + (iVar9 + 0x7fffffff) * 2);
    psVar14 = psVar13;
    psVar16 = psVar7;
    do {
      iVar10 = *piVar8;
      psVar16 = psVar16 + 1;
      sVar1 = *psVar16;
      psVar17 = psVar17 + 1;
      sVar2 = *psVar17;
      iVar4 = *param_2;
      psVar15 = psVar14 + 1;
      sVar3 = *psVar14;
      param_2 = param_2 + param_7 * 2;
      piVar11[sVar3 * 2 + 1] =
           (int)((ulonglong)((longlong)iVar10 * (longlong)sVar1) >> 0x10) * 2 +
           (int)((ulonglong)((longlong)iVar4 * (longlong)sVar2) >> 0x10) * 2;
      piVar8 = piVar8 + param_7 * -2;
      piVar11[sVar3 * 2] =
           (int)((ulonglong)((longlong)iVar4 * (longlong)sVar1) >> 0x10) * 2 +
           (int)((ulonglong)((longlong)iVar10 * (longlong)sVar2) >> 0x10) * -2;
      psVar14 = psVar15;
    } while (psVar15 != psVar13 + iVar9 + -0x80000000);
    FUN_0c1257c4(iVar6,piVar11);
    iVar6 = 0;
    psVar16 = (short *)(iVar12 + iVar5 * 2);
    psVar17 = (short *)(iVar12 + (iVar9 + 0x7fffffff) * 2);
    psVar13 = psVar17 + 1;
    piVar8 = (int *)(param_3 + ((param_5 >> 1) + 0x3ffffffe + iVar5) * 4);
    do {
      iVar5 = *piVar11;
      psVar7 = psVar7 + 1;
      sVar1 = *psVar7;
      psVar17 = psVar17 + 1;
      sVar2 = *psVar17;
      iVar4 = *piVar8;
      iVar12 = piVar8[1];
      *piVar11 = (int)((ulonglong)((longlong)piVar11[1] * (longlong)sVar1) >> 0x10) * 2 +
                 (int)((ulonglong)((longlong)iVar5 * (longlong)sVar2) >> 0x10) * 2;
      piVar8[1] = (int)((ulonglong)((longlong)piVar11[1] * (longlong)sVar2) >> 0x10) * 2 +
                  (int)((ulonglong)((longlong)iVar5 * (longlong)sVar1) >> 0x10) * -2;
      psVar13 = psVar13 + -1;
      sVar1 = *psVar13;
      iVar6 = iVar6 + 1;
      psVar16 = psVar16 + -1;
      sVar2 = *psVar16;
      *piVar8 = (int)((ulonglong)((longlong)iVar12 * (longlong)sVar1) >> 0x10) * 2 +
                (int)((ulonglong)((longlong)iVar4 * (longlong)sVar2) >> 0x10) * 2;
      piVar11[1] = (int)((ulonglong)((longlong)iVar12 * (longlong)sVar2) >> 0x10) * 2 +
                   (int)((ulonglong)((longlong)iVar4 * (longlong)sVar1) >> 0x10) * -2;
      piVar8 = piVar8 + -2;
      piVar11 = piVar11 + 2;
    } while (iVar6 < iVar9 + 1 >> 1);
  }
  if (1 < param_5) {
    iVar9 = 0;
    psVar13 = param_4 + param_5;
    piVar11 = (int *)(param_3 + param_5 * 4);
    piVar8 = (int *)(param_3 + -4);
    do {
      piVar11 = piVar11 + -1;
      iVar12 = *piVar11;
      piVar8 = piVar8 + 1;
      iVar5 = *piVar8;
      sVar1 = *param_4;
      iVar9 = iVar9 + 1;
      psVar13 = psVar13 + -1;
      sVar2 = *psVar13;
      *piVar8 = (int)((ulonglong)((longlong)iVar5 * (longlong)sVar2) >> 0x10) * 2 +
                (int)((ulonglong)((longlong)iVar12 * (longlong)sVar1) >> 0x10) * -2;
      *piVar11 = (int)((ulonglong)((longlong)iVar5 * (longlong)sVar1) >> 0x10) * 2 +
                 (int)((ulonglong)((longlong)iVar12 * (longlong)sVar2) >> 0x10) * 2;
      param_4 = param_4 + 1;
    } while (iVar9 < param_5 / 2);
  }
  return;
}


