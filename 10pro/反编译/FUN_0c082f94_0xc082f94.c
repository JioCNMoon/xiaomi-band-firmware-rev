// FUN_0c082f94 @ 0xc082f94  (FUN_0c3a2658)

void FUN_0c082f94(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  *(undefined1 *)(param_1 + 4) = 0;
  uVar1 = func_0x0c0a9560(param_2,0xff);
  *(char *)(param_1 + 5) = (char)uVar1;
  *(char *)(param_1 + 6) = (char)((uint)uVar1 >> 8);
  *(char *)(param_1 + 7) = (char)((uint)uVar1 >> 0x10);
  *(char *)(param_1 + 8) = (char)((uint)uVar1 >> 0x18);
  return;
}


