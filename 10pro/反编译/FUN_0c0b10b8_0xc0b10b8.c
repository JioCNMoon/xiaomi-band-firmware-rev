// FUN_0c0b10b8 @ 0xc0b10b8  (FUN_0c3a2658)

uint FUN_0c0b10b8(int param_1)

{
  int iVar1;
  uint3 uStack_c;
  
  if (param_1 == 0) {
    func_0x0c07cca8();
    iVar1 = func_0x0c07d9f0();
  }
  else {
    func_0x0c07c4b8();
    iVar1 = func_0x0c07d9f0();
  }
  if (iVar1 == 0) {
    uStack_c = FUN_0c0ab2a0(0x11);
  }
  else {
    uStack_c = (uint3)*(undefined4 *)(iVar1 + 0x10);
  }
  return (uint)uStack_c;
}


