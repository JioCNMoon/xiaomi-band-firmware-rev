// FUN_0c1cf99a @ 0xc1cf99a  (thumb)

void FUN_0c1cf99a(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_2 + 0x7c) = param_3;
  *(undefined4 *)(param_2 + 0x80) = param_4;
  *(undefined4 *)(param_2 + 0x84) = 0x1000100;
  *(byte *)(param_2 + 0x88) = *(byte *)(param_2 + 0x88) & 0xf0 | 1;
  return;
}


