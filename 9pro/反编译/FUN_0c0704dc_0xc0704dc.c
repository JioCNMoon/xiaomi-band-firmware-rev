// FUN_0c0704dc @ 0xc0704dc  (thumb)

int FUN_0c0704dc(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = 0;
  while ((iVar3 != param_5 && (param_3 != param_4))) {
    uVar1 = FUN_0c0702ac(0,param_3,param_4 - param_3,param_2);
    if (uVar1 == 0) {
      iVar2 = iVar2 + 1;
      param_3 = param_3 + 1;
    }
    else {
      if (0xfffffffd < uVar1) {
        return iVar2;
      }
      iVar2 = iVar2 + uVar1;
      param_3 = param_3 + uVar1;
    }
    iVar3 = iVar3 + 1;
  }
  return iVar2;
}


