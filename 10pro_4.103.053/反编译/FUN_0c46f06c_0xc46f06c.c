// FUN_0c46f06c @ 0xc46f06c  (thumb)

void FUN_0c46f06c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0c4ac3a0(param_2);
  *(byte *)(param_1 + 0xc6) = *(byte *)(param_1 + 0xc6) | 2;
  *(char *)(param_1 + 0xba) = (char)uVar1;
  *(char *)(param_1 + 0xbb) = (char)((uint)uVar1 >> 8);
  *(char *)(param_1 + 0xbc) = (char)((uint)uVar1 >> 0x10);
  *(char *)(param_1 + 0xbd) = (char)((uint)uVar1 >> 0x18);
  return;
}


