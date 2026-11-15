// miwear_rtc_checker @ 0xc019fa8  (thumb)

void miwear_rtc_checker(short *param_1,int param_2,short param_3,short param_4)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  
  if (1 < param_2) {
    iVar4 = (int)*param_1;
    psVar6 = param_1;
    do {
      psVar1 = psVar6 + 1;
      sVar2 = *psVar1;
      sVar3 = (short)iVar4;
      iVar5 = ((int)param_4 * (int)sVar3 + (int)param_3 * (int)sVar2 + 0x4000) * 2;
      iVar4 = iVar5 >> 0x10;
      *psVar1 = (short)((uint)iVar5 >> 0x10);
      *psVar6 = (short)((int)-param_4 * (int)sVar2 + (int)param_3 * (int)sVar3 + 0x4000 >> 0xf);
      psVar6 = psVar1;
    } while (psVar1 != param_1 + param_2 + 0x7fffffff);
  }
  if (2 < param_2) {
    iVar4 = (int)param_1[param_2 + 0x7ffffffe];
    psVar6 = param_1 + param_2 + 0x7ffffffe;
    do {
      psVar1 = psVar6 + -1;
      sVar2 = (short)iVar4;
      iVar5 = ((int)-param_4 * (int)sVar2 + (int)param_3 * (int)*psVar1 + 0x4000) * 2;
      iVar4 = iVar5 >> 0x10;
      *psVar6 = (short)((int)param_4 * (int)*psVar1 + (int)param_3 * (int)sVar2 + 0x4000 >> 0xf);
      *psVar1 = (short)((uint)iVar5 >> 0x10);
      psVar6 = psVar1;
    } while (psVar1 != param_1);
  }
  return;
}


