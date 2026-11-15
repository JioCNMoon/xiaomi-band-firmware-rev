// is_integer @ 0xc4d04b0  (FUN_0c3a2658)

void is_integer(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  uRam201149a4 = param_2;
  func_0x0c130d20(6,0x2cbb71a8,0x2cb7aa24,0x2cd28ef4);
  uVar1 = func_0x0c31afe0(0x2cbb7150,0);
  uVar2 = func_0x0c131664(0);
  func_0x0c130d20(6,0x2cbb716c,0x2cb7aa24,0x2cd28f0c,uVar1,uVar2);
  uVar3 = func_0x0c131664(0);
  if ((uVar1 < uVar3) && (iVar4 = func_0x0c131664(0), 0x278d00 < iVar4 - uVar1)) {
    is_bool(uRam201149a4);
    return;
  }
  uRam2011499c = 1;
  func_0x0c4cff2c(uRam201149a4);
  return;
}


