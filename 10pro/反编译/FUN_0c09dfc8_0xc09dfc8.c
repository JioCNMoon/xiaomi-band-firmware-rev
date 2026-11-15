// FUN_0c09dfc8 @ 0xc09dfc8  (FUN_0c3a2658)

void FUN_0c09dfc8(int param_1)

{
  undefined4 uVar1;
  
  *(byte *)(param_1 + 0xe) = *(byte *)(param_1 + 0xe) & 0xfe;
  uVar1 = func_0x0c0b114c();
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  uVar1 = func_0x0c0b114c();
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  return;
}


