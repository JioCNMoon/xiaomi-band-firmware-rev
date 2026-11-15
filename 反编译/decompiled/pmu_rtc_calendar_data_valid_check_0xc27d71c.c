/* pmu_rtc_calendar_data_valid_check @ 0xc27d71c */

int pmu_rtc_calendar_data_valid_check(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint unaff_r4;
  int unaff_r5;
  int in_r12;
  int in_lr;
  
  iVar1 = in_lr * in_r12 + (param_4 >> 0x10) +
          unaff_r5 * 0x10000 + (uint)CARRY4(param_3,param_4 * 0x10000);
  if (0xbfffffff < param_3 + param_4 * 0x10000) {
    iVar1 = iVar1 + 1;
  }
  if (param_2 == -1) {
    iVar1 = -iVar1;
  }
  if ((int)unaff_r4 < 1) {
    return iVar1 << (-unaff_r4 & 0xff);
  }
  return (1 << (unaff_r4 - 1 & 0xff)) + iVar1 >> (unaff_r4 & 0xff);
}

