// FUN_0c2cde58 @ 0xc2cde58  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c2cde58(byte *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  if (param_1 == (byte *)0x0) {
    FUN_0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6e1406,0x2c79939c);
    uVar1 = 0xffffffff;
  }
  else {
    uVar3 = (uint)*param_1;
    FUN_0c06b0e8(6,_FUN_0c2cdefc,0x2c6526b4,0x2c6e1406,uVar3);
    if (*param_1 == 2) {
      uRam200bd456 = 1;
      uRam200d0195 = 8;
      bRam200d0196 = param_1[1];
      iVar2 = FUN_0c11f9fc(0x200bd17c,0x1b);
      if (iVar2 < 0) {
        FUN_0c06b0e8(3,0x2c6dd9b8,0x2c6526b4,0x2c6e1406,uVar3);
      }
      FUN_0c06b0e8(6,0x2c6dd9df,0x2c6526b4,0x2c6e1406,uVar3);
      *_FUN_0c2cdf14 = 0;
      iVar2 = FUN_0c452f10(1);
      if (iVar2 != 0) {
        FUN_0c06b0e8(6,0x2c6dd9f8,0x2c6526b4,0x2c6e1406,iVar2);
        return 0;
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}


