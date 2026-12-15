// workflow_post_task @ 0xc2ece71  (thumb)

undefined4 workflow_post_task(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return 0;
}


