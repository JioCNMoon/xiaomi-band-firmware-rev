// nuttx_hal_rtc_set @ 0xc43366c  (thumb)

void nuttx_hal_rtc_set(int param_1,undefined4 param_2,uint param_3)

{
  int unaff_r4;
  
  while (param_3 < param_1 + 8U) {
    func_0x0c3550a0();
    func_0x0c34d712();
    param_1 = *(int *)(unaff_r4 + 0xc);
    param_3 = *(uint *)(unaff_r4 + 0x10);
  }
  *(uint *)(unaff_r4 + 0xc) = param_1 + 8U;
  return;
}


