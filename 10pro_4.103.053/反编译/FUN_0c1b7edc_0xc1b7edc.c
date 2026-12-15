// FUN_0c1b7edc @ 0xc1b7edc  (thumb)

undefined4 FUN_0c1b7edc(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_0c19d3ac();
  FUN_0c1a0230(param_1,1,0);
  if (1 < iVar1) {
    iVar4 = 2;
    do {
      iVar3 = iVar4 + 1;
      FUN_0c1a0230(param_1,iVar4,0);
      iVar4 = iVar3;
    } while (iVar3 <= iVar1);
    iVar4 = 1;
    do {
      uVar2 = FUN_0c19dd60(param_1,iVar4,0);
      iVar4 = iVar4 + 1;
      FUN_0c19f3dc(param_1,uVar2,1);
    } while (iVar1 != iVar4);
  }
  uVar2 = FUN_0c19dd60(param_1,iVar1,0);
  FUN_0c19f3dc(param_1,uVar2,0);
  return 0;
}


