// weatherCurrentVisibility @ 0xc06ef04  (FUN_0c3a2658)

void weatherCurrentVisibility(undefined2 *param_1,short *param_2,int param_3,int param_4)

{
  short sVar1;
  longlong lVar2;
  short *psVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  sVar1 = *(short *)(((param_4 >> 2) + -4) * 2 + 0x3c0804ac);
  lVar2 = (longlong)(int)sVar1 * (longlong)-sVar1;
  if (param_3 == 1) {
    iVar7 = 0;
    iVar5 = (int)sVar1 + (param_4 >> 3);
  }
  else {
    iVar7 = 0x10000;
    iVar5 = ((int)((ulonglong)lVar2 >> 0x10) >> 1) + 0x10000 + (param_4 >> 4);
  }
  if (0 < param_4) {
    sVar1 = (short)((ulonglong)lVar2 >> 0x10);
    psVar3 = param_2;
    do {
      iVar6 = (((int)((ulonglong)((longlong)iVar5 * (longlong)sVar1) >> 0x10) + iVar5 * 2) - iVar7)
              + 1;
      if (0xffff < iVar6) {
        iVar6 = 0x10000;
      }
      *param_1 = (short)((ulonglong)((longlong)(iVar7 + iVar5 >> 1) * (longlong)*psVar3) >> 0x10);
      param_1[1] = (short)((ulonglong)((longlong)iVar5 * (longlong)psVar3[1]) >> 0x10);
      iVar7 = iVar6 + iVar5;
      iVar5 = ((int)((ulonglong)((longlong)iVar6 * (longlong)sVar1) >> 0x10) + iVar6 * 2) - iVar5;
      psVar4 = psVar3 + 4;
      if (0xffff < iVar5) {
        iVar5 = 0x10000;
      }
      param_1[2] = (short)((ulonglong)((longlong)(iVar7 >> 1) * (longlong)psVar3[2]) >> 0x10);
      param_1[3] = (short)((ulonglong)((longlong)iVar6 * (longlong)psVar3[3]) >> 0x10);
      param_1 = param_1 + 4;
      psVar3 = psVar4;
      iVar7 = iVar6;
    } while (param_2 + (param_4 - 1U & 0xfffffffc) + 4 != psVar4);
  }
  return;
}


