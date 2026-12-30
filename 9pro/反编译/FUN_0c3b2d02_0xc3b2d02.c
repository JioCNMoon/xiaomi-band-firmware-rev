// FUN_0c3b2d02 @ 0xc3b2d02  (thumb)

void FUN_0c3b2d02(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_2 + 0x40) = param_4;
  *(undefined4 *)(param_2 + 0x44) = param_4;
  *(undefined4 *)(param_2 + 0x48) = param_4;
  *(undefined4 *)(param_2 + 0x4c) = param_4;
  *(undefined4 *)(param_2 + 0x58) = param_4;
  *(undefined4 *)(param_2 + 0x5c) = param_4;
  *(short *)(param_2 + 0x3c) = (short)param_4;
  *(undefined4 *)(param_2 + 0x50) = param_4;
  *(short *)(param_2 + 0x54) = (short)param_4;
  *(byte *)(param_2 + 0x68) = *(byte *)(param_2 + 0x68) & 0xfe | (byte)param_4 & 1;
  return;
}


