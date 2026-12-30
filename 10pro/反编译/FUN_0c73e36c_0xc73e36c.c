// FUN_0c73e36c @ 0xc73e36c  (thumb)

int FUN_0c73e36c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 1;
  while( true ) {
    uVar1 = func_0x0c4c85b0(param_2);
    iVar2 = func_0x0c4c8538(param_2,0x5b,uVar1);
    if (iVar2 == 0) {
      return iVar3;
    }
    iVar3 = func_0x0c4c85b0(param_1);
    if (iVar2 - param_2 == iVar3) {
      iVar3 = FUN_0c73e1ac(param_1,param_2,1);
      if (iVar3 == 0) {
        return 0;
      }
    }
    else {
      iVar3 = 1;
    }
    param_2 = func_0x0c4c8538(param_2,0x2c,uVar1);
    if (param_2 == 0) break;
    param_2 = param_2 + 1;
  }
  return iVar3;
}


