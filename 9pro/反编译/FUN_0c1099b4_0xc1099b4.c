// FUN_0c1099b4 @ 0xc1099b4  (thumb)

undefined4 FUN_0c1099b4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_0c0fff94(param_1,1,0);
  FUN_0c0ffd16(param_1,1);
  FUN_0c10889c(param_1,0xfff0b9d8,0x2c7598eb);
  FUN_0c10889c(param_1,2,uVar1);
  iVar2 = FUN_0c0fff1c(param_1,0xffffffff);
  if (iVar2 == 0) {
    FUN_0c0ffd16(param_1,0xfffffffe);
    FUN_0c109024(param_1,uVar1);
    FUN_0c0ffd9e(param_1,0xfffffffe,1);
    FUN_0c0ffe22(param_1,1);
    FUN_0c0ffe22(param_1,0xfffffffd);
    FUN_0c0fa1a0(param_1,*(int *)(param_1 + 0xc) + -0x30,1);
    iVar2 = FUN_0c0ffea4(param_1,0xffffffff);
    if (iVar2 == 0) {
      FUN_0c0ffd16(param_1,0xfffffffe);
    }
    else {
      FUN_0c1097be(param_1,2,uVar1);
    }
    iVar2 = FUN_0c10889c(param_1,2,uVar1);
    if (iVar2 == 0) {
      uVar3 = FUN_0c108770(param_1,1);
      FUN_0c44eb2c(uVar3,0xfffffffe);
      FUN_0c1097be(param_1,2,uVar1);
    }
    FUN_0c0ffd9e(param_1,0xfffffffe,1);
    uVar1 = 2;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


