/* STATE_RCVR_START @ 0xc12a48a */

undefined4 STATE_RCVR_START(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int in_lr;
  
  *(undefined4 *)(param_4 + in_lr * 4) = param_3;
  return 0;
}

