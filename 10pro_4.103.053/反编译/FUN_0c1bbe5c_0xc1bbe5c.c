// FUN_0c1bbe5c @ 0xc1bbe5c  (thumb)

undefined4 FUN_0c1bbe5c(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c1a0230(param_1,1,0);
  FUN_0c19d3c4(param_1,1);
  FUN_0c19e420(param_1,0xfff0b9d8,0x2cbbcc88);
  FUN_0c19e420(param_1,2,uVar1);
  iVar2 = FUN_0c19dce0(param_1,0xffffffff);
  if (iVar2 == 0) {
    FUN_0c19d3c4(param_1,0xfffffffe);
    FUN_0c1bbd60(param_1,uVar1);
    FUN_0c19d430(param_1,0xfffffffe,1);
    FUN_0c19d650(param_1,1);
    FUN_0c19d650(param_1,0xfffffffd);
    FUN_0c19eef0(param_1,2,1,0,0);
    iVar2 = FUN_0c19d6c0(param_1,0xffffffff);
    if (iVar2 == 0) {
      FUN_0c19d3c4(param_1,0xfffffffe);
      iVar2 = FUN_0c19e420(param_1,2,uVar1);
    }
    else {
      FUN_0c19ea14(param_1,2,uVar1);
      iVar2 = FUN_0c19e420(param_1,2,uVar1);
    }
    if (iVar2 == 0) {
      FUN_0c19e274(param_1,1);
      FUN_0c19d524(param_1,0xffffffff,0xfffffffe);
      FUN_0c19ea14(param_1,2,uVar1);
    }
    FUN_0c19d430(param_1,0xfffffffe,1);
    return 2;
  }
  return 1;
}


