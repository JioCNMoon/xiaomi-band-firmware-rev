// FUN_0c1df0a6 @ 0xc1df0a6  (thumb)

void FUN_0c1df0a6(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  *(short *)(param_2 + 0x28) = (short)param_4;
  *(undefined4 *)(param_2 + 0x24) = param_4;
  *(byte *)(param_2 + 0x2a) = *(byte *)(param_2 + 0x2a) & 0xfe | (byte)param_4 & 1;
  FUN_0c1bbaba(param_2,2);
  return;
}


