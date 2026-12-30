// FUN_0c3bbd5a @ 0xc3bbd5a  (thumb)

void FUN_0c3bbd5a(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_2 + 0x7c) = param_3;
  *(undefined4 *)(param_2 + 0x80) = param_4;
  *(undefined4 *)(param_2 + 0x84) = 0x1000100;
  *(uint *)(param_2 + 0x88) = *(uint *)(param_2 + 0x88) & 0xf0 | 1;
  return;
}


