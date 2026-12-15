// FUN_0c9ed2c0 @ 0xc9ed2c0  (thumb)

int FUN_0c9ed2c0(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0ca57fd4(param_2 * param_3);
  if (iVar1 == 0) {
    FUN_0ca4ef40(0xa03,0,0x2ccf7104,0x2ce25600);
    iVar2 = -0xc;
  }
  else {
    func_0x0cbbb510(iVar1,0,param_2 * param_3);
    iVar2 = FUN_0c9ed224(param_1,iVar1,param_2,param_3,param_4);
    if (iVar2 < 0) {
      FUN_0ca4ef40(0xa03,0,0x2ccf7144,0x2ce25600,iVar2);
      FUN_0ca57f88(iVar1);
      return iVar2;
    }
  }
  return iVar2;
}


