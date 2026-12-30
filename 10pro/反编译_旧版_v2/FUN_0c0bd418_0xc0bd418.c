// FUN_0c0bd418 @ 0xc0bd418  (FUN_0c3a2658)

void FUN_0c0bd418(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x34) = param_4;
  *(undefined4 *)(param_1 + 0x38) = param_4;
  *(byte *)(param_1 + 0x3c) = *(byte *)(param_1 + 0x3c) & 0xfe | (byte)param_4 & 1;
  reminder_on_ota(param_1,2);
  return;
}


