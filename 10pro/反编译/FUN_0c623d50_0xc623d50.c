// FUN_0c623d50 @ 0xc623d50  (thumb)

undefined4 FUN_0c623d50(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_24;
  
  iVar1 = FUN_0c6090a4();
  if (0 < iVar1) {
    uVar2 = FUN_0c60ca4c(param_1,1,&uStack_24);
    uVar4 = uStack_24;
    uVar3 = FUN_0c12bc8c(1);
    FUN_0c12b54c(uVar2,1,uVar4,uVar3);
    FUN_0c6090bc(param_1,0xfffffffe);
    if (iVar1 != 1) {
      iVar5 = 2;
      do {
        uVar2 = FUN_0c60ca4c(param_1,iVar5,&uStack_24);
        uVar4 = FUN_0c12bc8c(1);
        FUN_0c12b54c(0x2cb2e888,1,1,uVar4);
        uVar4 = uStack_24;
        uVar3 = FUN_0c12bc8c(1);
        FUN_0c12b54c(uVar2,1,uVar4,uVar3);
        iVar5 = iVar5 + 1;
        FUN_0c6090bc(param_1,0xfffffffe);
      } while (iVar5 <= iVar1);
    }
  }
  uVar4 = FUN_0c12bc8c(1);
  FUN_0c12b54c(0x2cb32300,1,1,uVar4);
  FUN_0c12bc8c(1);
  FUN_0c12b678();
  return 0;
}


