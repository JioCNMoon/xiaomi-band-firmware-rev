// FUN_0c17706c @ 0xc17706c  (thumb)

uint FUN_0c17706c(uint param_1,int param_2)

{
  uint uVar1;
  undefined3 uStack_14;
  
  if (param_1 < 0x13) {
    uVar1 = param_2 - 1U & 0xff;
    if (uVar1 < 5) {
      uStack_14 = *(uint3 *)(uVar1 * 3 + param_1 * 0xf + 0x2cd8687c);
    }
    else {
      FUN_0c175ce8(2,0x2cbe0714,0x54,0x2cd8699c,0x2cbe075c,param_2);
      uStack_14 = 0;
    }
  }
  else {
    FUN_0c175ce8(2,0x2cbe0714,0x4f,0x2cd8699c,0x2cbe0748,param_1);
    uStack_14 = 0;
  }
  return (uint)uStack_14;
}


