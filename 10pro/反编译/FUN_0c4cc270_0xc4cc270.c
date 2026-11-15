// FUN_0c4cc270 @ 0xc4cc270  (FUN_0c3a2658)

undefined4 FUN_0c4cc270(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 1);
  if (bVar1 < 0xb) {
    func_0x0c130d20(4,0x2cbb4ca4,0x2cb7aa24,0x2cd28088,bVar1);
    return *(undefined4 *)((*(byte *)(param_1 + 1) - 1) * 4 + 0x2cd28108);
  }
  func_0x0c130d20(3,0x2cbb4c8c,0x2cb7aa24,0x2cd28088,bVar1);
  return 0;
}


