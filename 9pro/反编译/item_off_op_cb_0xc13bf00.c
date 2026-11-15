// item_off_op_cb @ 0xc13bf00  (thumb)

void item_off_op_cb(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  char in_NG;
  char in_OV;
  
  if (in_NG != in_OV) {
    param_2 = param_2 & 0xffffffbf;
  }
  *(undefined4 *)(param_1 + 0x688) = param_3;
  *(undefined4 *)(param_1 + 0x68c) = param_4;
  *(uint *)(param_1 + 0x6b4) = param_2;
  return;
}


