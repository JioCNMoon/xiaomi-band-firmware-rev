// FUN_0c857144 @ 0xc857144  (thumb)

bool FUN_0c857144(int param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = param_1 - 1U & 0xff;
  if (uVar1 < 0xb) {
    uVar3 = *(undefined4 *)(uVar1 * 4 + 0x2cdf5f7c);
    if ((param_2 != 0) && (param_3 != (undefined4 *)0x0)) {
      FUN_0ca4ef40(6,0,0x2ccbd808,0x2ccbe0f8,0x2cdf6088,uVar3);
      iVar2 = FUN_0c85760c(uVar3,param_2,*param_3,param_3);
      return iVar2 == 0;
    }
  }
  else {
    uVar3 = 0x2ccbd7d4;
  }
  FUN_0ca4ef40(6,0,0x2ccbd7e8,0x2ccbe0f8,0x2cdf6088,uVar3);
  return false;
}


