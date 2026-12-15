// alipay_log_ext_4 @ 0xc3b83c0  (thumb)

void alipay_log_ext_4(int param_1)

{
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c3b83d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0xc) + 4))();
    return;
  }
  return;
}


