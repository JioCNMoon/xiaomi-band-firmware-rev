// FUN_0c42c734 @ 0xc42c734  (thumb)

void FUN_0c42c734(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_1c;
  
  FUN_0c130d20(6,0x2cb93d74,0x2cb9406c,0x2cd1df04);
  if (param_2 == 0) {
    return;
  }
  func_0x0c4c8a30(param_2);
  func_0x0c4c83f0(param_2,&UNK_0c4eb3dd,4,0);
  func_0x0c4c8960(param_2,2);
  func_0x0c4c8960(param_2,0x4000);
  iVar1 = func_0x0c4c81d8(param_2);
  if (iVar1 != 0) {
    return;
  }
  uVar2 = func_0x0c4c8d58(param_2,0);
  func_0x0c4c7fa0(uVar2,0x2cb93d94);
  func_0x0c4c8628(uVar2,0x150,0xd2);
  func_0x0c4c9188(uVar2,9,0,0);
  uVar2 = func_0x0c4c7e80(param_2);
  func_0x0c4c8238(uVar2,0x200cf698,2);
  func_0x0c4c8628(uVar2,0x11e,2);
  func_0x0c4c8f10(uVar2,2,0);
  func_0x0c4c8500(uVar2,1,0);
  uStack_1c = CONCAT13(uStack_1c._3_1_,0x270000);
  uStack_1c = CONCAT22(uStack_1c._2_2_,0x2c32);
  func_0x0c4c8ed0(uVar2,uStack_1c,0);
  func_0x0c4c8160(uVar2,0x19,0);
  func_0x0c4c7cb0(uVar2,1,0);
  *(undefined4 *)(param_2 + 0x18) = uVar2;
  func_0x0c4c9188(uVar2,9,0,0);
  iVar1 = FUN_0c4235d8(0);
  if (iVar1 == 0) {
    FUN_0c42b9d0(param_2);
    uRam2010eb58 = 0;
    return;
  }
  if (iVar1 == 1) {
    iVar1 = FUN_0c4235d8(0);
    if (iVar1 == 0) {
      uRam2010eb58 = 0;
      return;
    }
    iVar1 = FUN_0c4238ec(0,0);
    if (iVar1 != 0) {
      FUN_0c42c55c(param_2,iVar1,0);
      uRam2010eb58 = 0;
      return;
    }
    FUN_0c130d20(3,0x2cb88760,0x2cb9406c,0x2cd1dedc,0x2cbe836c);
    uRam2010eb58 = 0;
    return;
  }
  iVar1 = FUN_0c4235d8(0);
  if (iVar1 == 0) {
    iVar1 = FUN_0c4235d8();
    if (iVar1 < 2) {
      uRam2010eb58 = 0;
      return;
    }
    iVar1 = FUN_0c4238ec(0,1);
  }
  else {
    iVar3 = FUN_0c4238ec(0,0);
    if (iVar3 != 0) {
      iVar1 = FUN_0c4235d8(0);
      if (iVar1 < 2) {
        FUN_0c42c55c(param_2,iVar3,0);
        uRam2010eb58 = 0;
        return;
      }
      iVar1 = FUN_0c4238ec(0,1);
      if (iVar1 == 0) {
        FUN_0c130d20(3,0x2cb88760,0x2cb9406c,0x2cd1dec4,0x2cbe836c);
        FUN_0c42c55c(param_2,iVar3,0);
        uRam2010eb58 = 0;
        return;
      }
      FUN_0c42c55c(param_2,iVar3,0);
      goto LAB_0c42c85a;
    }
    FUN_0c130d20(3,0x2cb88760,0x2cb9406c,0x2cd1dedc,0x2cbe836c);
    iVar1 = FUN_0c4235d8(0);
    if (iVar1 < 2) {
      uRam2010eb58 = 0;
      return;
    }
    iVar1 = FUN_0c4238ec(0,1);
  }
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb9406c,0x2cd1dec4,0x2cbe836c);
    uRam2010eb58 = 0;
    return;
  }
LAB_0c42c85a:
  FUN_0c42c55c(param_2,iVar1,1);
  uRam2010eb58 = 0;
  return;
}


