// FUN_0c0ab300 @ 0xc0ab300  (FUN_0c3a2658)

uint FUN_0c0ab300(uint param_1,int param_2)

{
  uint uVar1;
  undefined3 uStack_14;
  
  if (param_1 < 0x13) {
    uVar1 = param_2 - 1U & 0xff;
    if (uVar1 < 5) {
      uStack_14 = *(uint3 *)(uVar1 * 3 + param_1 * 0xf + 0x2cce5a08);
    }
    else {
      func_0x0c0a9fa0(2,0x2cb3957c,0x54,0x2cce5b28,0x2cb395c4,param_2);
      uStack_14 = 0;
    }
  }
  else {
    func_0x0c0a9fa0(2,0x2cb3957c,0x4f,0x2cce5b28,0x2cb395b0,param_1);
    uStack_14 = 0;
  }
  return (uint)uStack_14;
}


