// FUN_0ca283d4 @ 0xca283d4  (thumb)

int FUN_0ca283d4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_4;
  
  uStack_4 = param_4;
  iVar1 = FUN_0ca0f2c0();
  if (iVar1 == 0) {
    iVar3 = -0xc;
  }
  else {
    uVar2 = FUN_0ca42328();
    iVar3 = FUN_0ca28044(iVar1,param_2,param_3,uVar2,&uStack_4);
    if (-1 < iVar3) {
      iVar3 = FUN_0ca0f064(param_1,param_3,0,iVar1);
      if (-1 < iVar3) {
        return iVar3;
      }
      FUN_0ca265b8(iVar1);
    }
    FUN_0ca0f2d0(iVar1);
  }
  return iVar3;
}


