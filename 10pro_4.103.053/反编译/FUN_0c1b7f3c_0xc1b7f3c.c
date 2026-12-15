// FUN_0c1b7f3c @ 0xc1b7f3c  (thumb)

undefined4 FUN_0c1b7f3c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_24;
  
  iVar1 = FUN_0c19d3ac();
  if (0 < iVar1) {
    uVar2 = FUN_0c1a0ca0(param_1,1,&uStack_24);
    uVar4 = uStack_24;
    uVar3 = FUN_0ca47eb0(1);
    FUN_0ca47704(uVar2,1,uVar4,uVar3);
    FUN_0c19d3c4(param_1,0xfffffffe);
    if (iVar1 != 1) {
      iVar5 = 2;
      do {
        uVar2 = FUN_0c1a0ca0(param_1,iVar5,&uStack_24);
        uVar4 = FUN_0ca47eb0(1);
        FUN_0ca47704(0x2cbbdb90,1,1,uVar4);
        uVar4 = uStack_24;
        uVar3 = FUN_0ca47eb0(1);
        FUN_0ca47704(uVar2,1,uVar4,uVar3);
        iVar5 = iVar5 + 1;
        FUN_0c19d3c4(param_1,0xfffffffe);
      } while (iVar5 <= iVar1);
    }
  }
  uVar4 = FUN_0ca47eb0(1);
  FUN_0ca47704(0x2cd03408,1,1,uVar4);
  FUN_0ca47eb0(1);
  FUN_0ca47870();
  return 0;
}


