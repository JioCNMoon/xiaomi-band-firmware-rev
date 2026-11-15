// miwear_capture_service @ 0xc019e90  (thumb)

void miwear_capture_service(int param_1,int param_2,int param_3,short param_4,short param_5)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  short *psVar4;
  
  param_2 = param_2 - param_3;
  if (0 < param_2) {
    psVar4 = (short *)(param_1 + param_3 * 2 + -2);
    psVar3 = (short *)(param_1 + -2);
    do {
      psVar3 = psVar3 + 1;
      sVar1 = *psVar3;
      psVar4 = psVar4 + 1;
      sVar2 = *psVar4;
      *psVar4 = (short)((int)param_5 * (int)sVar1 + (int)param_4 * (int)sVar2 + 0x4000 >> 0xf);
      *psVar3 = (short)((int)-param_5 * (int)sVar2 + (int)param_4 * (int)sVar1 + 0x4000 >> 0xf);
    } while (psVar3 != (short *)(param_1 + param_2 * 2 + -2));
  }
  param_2 = param_2 - param_3;
  param_1 = param_1 + (param_2 + 0x7fffffff) * 2;
  if (0 < param_2) {
    psVar4 = (short *)(param_1 + (param_3 + 1) * 2);
    psVar3 = (short *)(param_1 + 2);
    do {
      psVar3 = psVar3 + -1;
      sVar1 = *psVar3;
      psVar4 = psVar4 + -1;
      sVar2 = *psVar4;
      *psVar4 = (short)((int)param_5 * (int)sVar1 + (int)param_4 * (int)sVar2 + 0x4000 >> 0xf);
      *psVar3 = (short)((int)-param_5 * (int)sVar2 + (int)param_4 * (int)sVar1 + 0x4000 >> 0xf);
    } while (psVar3 != (short *)(param_1 + (1 - param_2) * 2));
  }
  return;
}


