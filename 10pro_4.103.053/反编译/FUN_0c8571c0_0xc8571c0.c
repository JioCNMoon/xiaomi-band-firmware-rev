// FUN_0c8571c0 @ 0xc8571c0  (thumb)

bool FUN_0c8571c0(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar2 = param_1 - 1U & 0xff;
  if (((uVar2 < 0xb) && (param_2 != 0)) && (param_3 != 0)) {
    uVar3 = *(undefined4 *)(uVar2 * 4 + 0x2cdf5f7c);
    FUN_0ca4ef40(6,0,0x2ccbd844,0x2ccbe0f8,0x2cdf6074,uVar3);
    iVar1 = FUN_0c8575e8(uVar3,param_2,param_3);
    return iVar1 == 0;
  }
  FUN_0ca4ef40(6,0,0x2ccbd820,0x2ccbe0f8,0x2cdf6074,0x2cdf6060,param_1,param_3);
  return false;
}


