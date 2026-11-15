//  @ 0xc00f760  (thumb)

int FUN_0c00f760(short *param_1,int param_2,int param_3,uint *param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  uint uVar10;
  short extraout_var;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  
  param_3 = param_3 / param_2;
  iVar11 = param_3;
  if (param_3 < 0x32) {
    iVar11 = 0x32;
  }
  sVar6 = 0x7fff - (short)(0xc7fe7 / iVar11);
  if (param_2 + -3 < 1) {
    iVar12 = 0;
    iVar11 = iVar12;
    iVar14 = iVar12;
  }
  else {
    iVar16 = 0;
    iVar11 = 0;
    iVar12 = 0;
    iVar14 = 0;
    do {
      sVar7 = *param_1;
      sVar8 = param_1[1];
      sVar9 = param_1[2];
      sVar1 = param_1[3];
      sVar2 = param_1[4];
      sVar3 = param_1[5];
      iVar16 = iVar16 + 4;
      sVar4 = param_1[6];
      sVar5 = param_1[7];
      param_1 = param_1 + 8;
      iVar14 = iVar14 + (((int)sVar9 * (int)sVar9 >> 2) + ((int)sVar7 * (int)sVar7 >> 2) +
                         ((int)sVar2 * (int)sVar2 >> 2) + ((int)sVar4 * (int)sVar4 >> 2) >> 10);
      iVar12 = iVar12 + (((int)sVar9 * (int)sVar1 >> 2) + ((int)sVar7 * (int)sVar8 >> 2) +
                         ((int)sVar2 * (int)sVar3 >> 2) + ((int)sVar4 * (int)sVar5 >> 2) >> 10);
      iVar11 = iVar11 + (((int)sVar1 * (int)sVar1 >> 2) + ((int)sVar8 * (int)sVar8 >> 2) +
                         ((int)sVar3 * (int)sVar3 >> 2) + ((int)sVar5 * (int)sVar5 >> 2) >> 10);
    } while (iVar16 < param_2 + -3);
  }
  uVar10 = *param_4 +
           (int)((ulonglong)((longlong)(int)(iVar14 - *param_4) * (longlong)sVar6) >> 0x10) * 2;
  uVar10 = uVar10 & ~((int)uVar10 >> 0x1f);
  uVar13 = param_4[2] +
           (int)((ulonglong)((longlong)(int)(iVar11 - param_4[2]) * (longlong)sVar6) >> 0x10) * 2;
  uVar13 = uVar13 & ~((int)uVar13 >> 0x1f);
  param_4[2] = uVar13;
  if ((int)uVar13 < (int)uVar10) {
    uVar13 = uVar10;
  }
  uVar15 = param_4[1] +
           (int)((ulonglong)((longlong)(int)(iVar12 - param_4[1]) * (longlong)sVar6) >> 0x10) * 2;
  *param_4 = uVar10;
  param_4[1] = uVar15 & ~((int)uVar15 >> 0x1f);
  if ((int)uVar13 < 0xd3) {
    sVar6 = *(short *)((int)param_4 + 0xe);
  }
  else {
    sVar6 = func_0x0c01bf44();
    sVar7 = func_0x0c01bf44(param_4[2]);
    sVar8 = func_0x0c01bf44((int)sVar6);
    sVar9 = func_0x0c01bf44((int)sVar7);
    uVar13 = (int)sVar6 * (int)sVar7;
    if ((int)param_4[1] <= (int)uVar13) {
      uVar13 = param_4[1];
    }
    param_4[1] = uVar13;
    func_0x0c01be04(uVar13,(int)sVar6 * (int)sVar7 + 1);
    iVar11 = (int)sVar8 - (int)sVar9;
    if (iVar11 < 0) {
      iVar11 = -iVar11;
    }
    sVar6 = func_0x0c01bf44(0x40000000 - (int)extraout_var * (int)extraout_var);
    sVar6 = (short)((((int)sVar6 * (int)(short)(((short)iVar11 * 0x7fff) / (sVar8 + 1 + (int)sVar9))
                      * 2 >> 0x10) - (int)(short)param_4[3]) / param_3) + (short)param_4[3];
    iVar11 = (int)*(short *)((int)param_4 + 0xe) + -0x28f / param_3;
    *(short *)(param_4 + 3) = sVar6;
    if (sVar6 < iVar11) {
      sVar6 = (short)iVar11;
    }
    *(short *)((int)param_4 + 0xe) = sVar6;
  }
  if (sVar6 * 0x14 < 0x8000) {
    iVar11 = (int)(short)(sVar6 * 0x14);
  }
  else {
    iVar11 = 0x7fff;
  }
  return iVar11;
}


