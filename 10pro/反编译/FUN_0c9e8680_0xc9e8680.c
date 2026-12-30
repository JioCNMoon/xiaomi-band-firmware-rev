// FUN_0c9e8680 @ 0xc9e8680  (thumb)

undefined4 FUN_0c9e8680(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;
  
  piVar1 = (int *)FUN_0c609bd8(param_1,0xffffffff,param_3,param_4,param_4);
  if (piVar1 == (int *)0x0) {
    FUN_0c60b8d8(param_1,0xffffffff,0x2ccb980c);
  }
  else {
    iVar4 = *piVar1;
    if (iVar4 != 0) {
      iVar2 = func_0x0ca00838(iVar4);
      iVar2 = iVar2 + -1;
      if (-1 < iVar2) {
        do {
          uVar3 = func_0x0ca00260(iVar4,iVar2);
          FUN_0c608f9c(param_1,2);
          FUN_0c609f5c(param_1,uVar3);
          FUN_0c60a2a8(param_1,0xfff0b9d8);
          FUN_0c9e78d4(param_1);
          bVar5 = iVar2 != 0;
          iVar2 = iVar2 + -1;
        } while (bVar5);
      }
      FUN_0c6090bc(param_1,0xfffffffe);
    }
  }
  return 0;
}


