// FUN_0c93eba4 @ 0xc93eba4  (thumb)

int FUN_0c93eba4(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_24;
  
  uStack_24 = 0;
  if (param_3 == 0) {
    FUN_0c93f418(3,0x2cce2db0,0x2ce0bde0);
  }
  else {
    iVar1 = FUN_0c93f4a4(0x5b8);
    if (iVar1 != 0) {
      iVar2 = FUN_0c93f4a4(0x1740);
      if (iVar2 == 0) {
        FUN_0c93f418(3,0x2cce2dfc,0x2ce0bde0);
        iVar4 = 0xff;
      }
      else {
        func_0x0c596e18(iVar1,0,0x5b8);
        func_0x0c596e18(iVar2,0,0x1740);
        uVar3 = FUN_0c93cef4(param_2);
        iVar4 = FUN_0c93e79c(1,param_1,uVar3,iVar1,&uStack_24);
        if (iVar4 == 0) {
          FUN_0c93cf10(iVar1,uStack_24,iVar2);
          iVar4 = FUN_0c93e2bc(uVar3,iVar2,param_3);
          FUN_0c93f4c0(iVar2);
        }
        else {
          FUN_0c93f418(3,0x2cce2e34,0x2ce0bde0,uVar3);
          FUN_0c93f4c0(iVar2);
        }
      }
      FUN_0c93f4c0(iVar1);
      return iVar4;
    }
    FUN_0c93f418(3,0x2cce2dd8,0x2ce0bde0);
  }
  return 0xff;
}


