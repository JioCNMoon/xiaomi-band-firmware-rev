// FUN_0c8e047c @ 0xc8e047c  (thumb)

undefined4 FUN_0c8e047c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;
  
  piVar1 = (int *)FUN_0c19df0c(param_1,0xffffffff,param_3,param_4,param_4);
  if (piVar1 == (int *)0x0) {
    FUN_0c19fc20(param_1,0xffffffff,0x2cccf130);
  }
  else {
    iVar4 = *piVar1;
    if (iVar4 != 0) {
      iVar2 = func_0x0c596478(iVar4);
      iVar2 = iVar2 + -1;
      if (-1 < iVar2) {
        do {
          uVar3 = func_0x0c597210(iVar4,iVar2);
          FUN_0c19d2a8(param_1,2);
          FUN_0c19e294(param_1,uVar3);
          FUN_0c19e5e0(param_1,0xfff0b9d8);
          FUN_0c8dfe1c(param_1);
          bVar5 = iVar2 != 0;
          iVar2 = iVar2 + -1;
        } while (bVar5);
      }
      FUN_0c19d3c4(param_1,0xfffffffe);
    }
  }
  return 0;
}


