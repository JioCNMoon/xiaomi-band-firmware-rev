// hidd_get_report_cb @ 0xc88efed  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hidd_get_report_cb(undefined4 param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x38) = param_1;
                    /* WARNING: Could not recover jumptable at 0x0c596820. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596824)();
  return;
}


