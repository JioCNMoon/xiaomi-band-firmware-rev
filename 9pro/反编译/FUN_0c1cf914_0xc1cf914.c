// FUN_0c1cf914 @ 0xc1cf914  (thumb)

void FUN_0c1cf914(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_2 + 0x30) = param_3;
  *(undefined4 *)(param_2 + 0x34) = param_4;
  *(short *)(param_2 + 0x2c) = (short)param_4;
  *(undefined4 *)(param_2 + 0x38) = param_4;
  *(byte *)(param_2 + 0x3c) = *(byte *)(param_2 + 0x3c) & 0xf0 | 9;
  return;
}


