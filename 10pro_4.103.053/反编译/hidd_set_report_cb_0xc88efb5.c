// hidd_set_report_cb @ 0xc88efb5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hidd_set_report_cb(float param_1,int param_2)

{
  float fVar1;
  
  fVar1 = fRam0c88efe8;
  *(float *)(param_2 + 0x3c) = param_1;
  *(float *)(param_2 + 0x40) =
       ((*(float *)(param_2 + 0x48) - *(float *)(param_2 + 0x44)) * param_1) / fVar1 +
       *(float *)(param_2 + 0x44);
                    /* WARNING: Could not recover jumptable at 0x0c596820. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596824)();
  return;
}


