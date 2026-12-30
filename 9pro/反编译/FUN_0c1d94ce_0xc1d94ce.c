// FUN_0c1d94ce @ 0xc1d94ce  (thumb)

void FUN_0c1d94ce(undefined4 param_1,int param_2,undefined2 param_3,undefined4 param_4)

{
  *(undefined2 *)(param_2 + 0x34) = param_3;
  *(undefined4 *)(param_2 + 0x24) = param_4;
  *(undefined4 *)(param_2 + 0x28) = param_4;
  *(undefined4 *)(param_2 + 0x2c) = param_4;
  *(undefined4 *)(param_2 + 0x30) = param_4;
  *(byte *)(param_2 + 0x36) = *(byte *)(param_2 + 0x36) & 0xfe | (byte)param_4 & 1;
  FUN_0c1d9250(param_2,0x200a1ce4);
  return;
}


