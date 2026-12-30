// FUN_0c1d7644 @ 0xc1d7644  (thumb)

void FUN_0c1d7644(undefined4 param_1,int param_2)

{
  *(uint *)(param_2 + 0x3c) = *(uint *)(param_2 + 0x3c) & 0x300 | 4;
  *(undefined4 *)(param_2 + 0x40) = 0;
  *(undefined4 *)(param_2 + 0x44) = 0;
  ingore_call_or_msg(param_2,param_2 + 0x3c);
  return;
}


