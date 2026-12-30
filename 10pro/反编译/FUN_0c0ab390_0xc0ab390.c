// FUN_0c0ab390 @ 0xc0ab390  (thumb)

uint FUN_0c0ab390(uint param_1,int param_2)

{
  uint uVar1;
  undefined3 uStack_14;
  
  if (param_1 < 0x13) {
    uVar1 = param_2 - 1U & 0xff;
    if (uVar1 < 4) {
      uStack_14 = *(uint3 *)(uVar1 * 3 + param_1 * 0xc + 0x2cce5910);
    }
    else {
      FUN_0c0a9fa0(2,0x2cb3957c,0x7b,0x2cce59f4,0x2cb395e4,param_2);
      uStack_14 = 0;
    }
  }
  else {
    FUN_0c0a9fa0(2,0x2cb3957c,0x76,0x2cce59f4,0x2cb395b0,param_1);
    uStack_14 = 0;
  }
  return (uint)uStack_14;
}


