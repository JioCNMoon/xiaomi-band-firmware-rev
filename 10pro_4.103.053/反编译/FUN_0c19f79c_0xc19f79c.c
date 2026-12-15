// FUN_0c19f79c @ 0xc19f79c  (thumb)

undefined4 FUN_0c19f79c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_3 == 0) {
    return 0;
  }
  iVar1 = FUN_0c19d6c0(param_1,0xffffffff,param_3,param_4,param_4);
  if (iVar1 == 5) {
    FUN_0c19e0bc(param_1);
    while (iVar1 = FUN_0c19f250(param_1,0xfffffffe), iVar1 != 0) {
      iVar1 = FUN_0c19d6c0(param_1,0xfffffffe);
      if (iVar1 == 4) {
        iVar1 = FUN_0c19d990(param_1,param_2,0xffffffff);
        if (iVar1 != 0) {
          FUN_0c19d3c4(param_1,0xfffffffe);
          return 1;
        }
        iVar1 = FUN_0c19f79c(param_1,param_2,param_3 + -1);
        if (iVar1 != 0) {
          FUN_0c19e154(param_1,0x2cc774f8);
          FUN_0c19d524(param_1,0xffffffff,0xfffffffd);
          FUN_0c19d3c4(param_1,0xfffffffe);
          FUN_0c19f2f4(param_1,3);
          return 1;
        }
      }
      FUN_0c19d3c4(param_1,0xfffffffe);
    }
  }
  return 0;
}


