//  @ 0xc219fd0  (thumb)

void FUN_0c219fd0(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(byte *)(param_1 + 8) & 0x7f;
  uVar2 = uVar1;
  func_0x0c06b0e8(6,0x2c69a922,0x2c6ea7f5,0x2c69bd5c,uVar1);
  if ((uVar1 == 7) || (uVar1 - 4 < 2)) {
    func_0x0c06b0e8(6,0x2c69a94b,0x2c6ea7f5,0x2c69bd5c,uVar2);
    func_0x0c3c90b8();
  }
  return;
}


