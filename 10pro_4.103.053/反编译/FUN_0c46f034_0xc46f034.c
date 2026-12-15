// FUN_0c46f034 @ 0xc46f034  (thumb)

void FUN_0c46f034(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0c4ac3a0(param_2);
  *(byte *)(param_1 + 0xc6) = *(byte *)(param_1 + 0xc6) | 1;
  *(char *)(param_1 + 0xb6) = (char)uVar1;
  *(char *)(param_1 + 0xb7) = (char)((uint)uVar1 >> 8);
  *(char *)(param_1 + 0xb8) = (char)((uint)uVar1 >> 0x10);
  *(char *)(param_1 + 0xb9) = (char)((uint)uVar1 >> 0x18);
  return;
}


