// FUN_0c8572a0 @ 0xc8572a0  (thumb)

int FUN_0c8572a0(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar2 = param_1 - 1U & 0xff;
  if (uVar2 < 0xb) {
    uVar3 = *(undefined4 *)(uVar2 * 4 + 0x2cdf5f7c);
    FUN_0ca4ef40(6,0,0x2ccbd8b4,0x2ccbe0f8,0x2cdf6034,uVar3);
    iVar1 = FUN_0c857664(uVar3);
    if (iVar1 != 0) {
      FUN_0ca4ef40(6,0,0x2ccbd8d0,0x2ccbe0f8,0x2cdf6040,param_1);
      return iVar1;
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2ccbd894,0x2ccbe0f8,0x2cdf6034,0xb);
  }
  FUN_0ca4ef40(6,0,0x2ccbd8f4,0x2ccbe0f8,0x2cdf6040,param_1);
  return 0;
}


