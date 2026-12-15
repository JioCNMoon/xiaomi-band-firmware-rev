// uv_topic_algo_sleep_cb @ 0xc737a25  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void uv_topic_algo_sleep_cb(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    func_0x0c8f7404();
    *(undefined4 *)(param_1 + 0x1c) = 0;
    param_2 = extraout_r1;
    param_3 = extraout_r2;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    func_0x0c8f7404();
    *(undefined4 *)(param_1 + 0x20) = 0;
    param_2 = extraout_r1_00;
    param_3 = extraout_r2_00;
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
                    /* WARNING: Could not recover jumptable at 0x0c5973e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c5973ec)(param_1 + 0x2c,param_2,param_3,param_4);
  return;
}


