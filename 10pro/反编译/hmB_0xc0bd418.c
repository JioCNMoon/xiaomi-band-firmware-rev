// hmB @ 0xc0bd418  (thumb)

void hmB(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x34) = param_4;
  *(undefined4 *)(param_1 + 0x38) = param_4;
  *(byte *)(param_1 + 0x3c) = *(byte *)(param_1 + 0x3c) & 0xfe | (byte)param_4 & 1;
  FUN_0c0760c4(param_1,2);
  return;
}


