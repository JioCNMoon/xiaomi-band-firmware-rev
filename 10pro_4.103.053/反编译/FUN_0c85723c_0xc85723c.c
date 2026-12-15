// FUN_0c85723c @ 0xc85723c  (thumb)

bool FUN_0c85723c(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar2 = param_1 - 1U & 0xff;
  if (10 < uVar2) {
    FUN_0ca4ef40(6,0,0x2ccbd85c,0x2ccbe0f8,0x2cdf6050,param_1);
    return false;
  }
  uVar3 = *(undefined4 *)(uVar2 * 4 + 0x2cdf5f7c);
  FUN_0ca4ef40(6,0,0x2ccbd878,0x2ccbe0f8,0x2cdf6050,uVar3);
  iVar1 = FUN_0c85764c(uVar3);
  return iVar1 == 0;
}


