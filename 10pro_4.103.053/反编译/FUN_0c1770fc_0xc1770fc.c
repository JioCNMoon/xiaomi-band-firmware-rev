// FUN_0c1770fc @ 0xc1770fc  (thumb)

uint FUN_0c1770fc(uint param_1,int param_2)

{
  uint uVar1;
  undefined3 uStack_14;
  
  if (param_1 < 0x13) {
    uVar1 = param_2 - 1U & 0xff;
    if (uVar1 < 4) {
      uStack_14 = *(uint3 *)(uVar1 * 3 + param_1 * 0xc + 0x2cd86784);
    }
    else {
      FUN_0c175ce8(2,0x2cbe0714,0x7b,0x2cd86868,0x2cbe077c,param_2);
      uStack_14 = 0;
    }
  }
  else {
    FUN_0c175ce8(2,0x2cbe0714,0x76,0x2cd86868,0x2cbe0748,param_1);
    uStack_14 = 0;
  }
  return (uint)uStack_14;
}


