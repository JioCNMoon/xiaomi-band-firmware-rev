//  @ 0xc27f284  (thumb)

void FUN_0c27f284(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    uVar2 = 0x2c68f4b5;
  }
  else {
    func_0x0c06b0e8(6,0x2c6bec63,0x2c6bf31a,0x2c6c0378,param_4);
    if (param_3 == 0) {
      iVar1 = *(int *)(param_1 + 0x38);
    }
    else {
      iVar1 = FUN_0c27f05c(param_3);
    }
    if (iVar1 != 0) {
      FUN_0c2791f4();
      FUN_0c27ba70(param_2,iVar1);
      *(int *)(param_1 + 0x38) = iVar1;
      func_0x0c06b0e8(6,0x2c6becae,0x2c6bf31a,0x2c6c0378,param_4);
      func_0x0c25de98(1);
      return;
    }
    uVar2 = 0x2c6bec8c;
  }
  func_0x0c06b0e8(3,uVar2,0x2c6bf31a,0x2c6c0378,param_4);
  return;
}


