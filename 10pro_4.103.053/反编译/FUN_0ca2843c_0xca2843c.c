// FUN_0ca2843c @ 0xca2843c  (thumb)

int FUN_0ca2843c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  uVar1 = FUN_0ca6657c(uRam200b8060);
  iVar2 = FUN_0ca0f2c0();
  if (iVar2 == 0) {
    iVar4 = -0xc;
  }
  else {
    uVar3 = FUN_0ca42328();
    iVar4 = FUN_0ca28044(iVar2,param_1,param_2,uVar3,&uStack_8);
    if (-1 < iVar4) {
      iVar4 = FUN_0ca0f064(uVar1,param_2,0,iVar2);
      if (-1 < iVar4) {
        return iVar4;
      }
      FUN_0ca265b8(iVar2);
    }
    FUN_0ca0f2d0(iVar2);
  }
  return iVar4;
}


