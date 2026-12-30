// FUN_0c91e0d8 @ 0xc91e0d8  (thumb)

void FUN_0c91e0d8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0c9704d8(param_2);
  *(byte *)(param_1 + 0x276) = *(byte *)(param_1 + 0x276) | 1;
  *(char *)(param_1 + 0x266) = (char)uVar1;
  *(char *)(param_1 + 0x267) = (char)((uint)uVar1 >> 8);
  *(char *)(param_1 + 0x268) = (char)((uint)uVar1 >> 0x10);
  *(char *)(param_1 + 0x269) = (char)((uint)uVar1 >> 0x18);
  return;
}


