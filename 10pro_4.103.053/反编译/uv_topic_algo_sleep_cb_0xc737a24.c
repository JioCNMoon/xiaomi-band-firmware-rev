// uv_topic_algo_sleep_cb @ 0xc737a24  (thumb)

void uv_topic_algo_sleep_cb(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_0c8f7404();
    *(undefined4 *)(param_1 + 0x1c) = 0;
    param_2 = extraout_r1;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_0c8f7404();
    *(undefined4 *)(param_1 + 0x20) = 0;
    param_2 = extraout_r1_00;
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  (*(code *)0x1c0654a9)(param_1 + 0x2c,param_2,param_3,param_4);
  return;
}


