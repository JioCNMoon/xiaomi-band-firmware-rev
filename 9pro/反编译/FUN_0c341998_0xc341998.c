// FUN_0c341998 @ 0xc341998  (thumb)

void FUN_0c341998(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_20;
  undefined1 uStack_1c;
  
  func_0x0c4349c0(&iStack_20,0,8);
  iStack_20 = FUN_0c071170(0x20);
  if (iStack_20 == 0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 == 0) {
      return;
    }
    uVar2 = 0x2c6fdefb;
  }
  else {
    func_0x0c4349f0(iStack_20,param_2,0x20);
    uStack_1c = param_3;
    iVar1 = FUN_0c34191c(3,param_1,&iStack_20,8);
    if (iVar1 != 0) {
      FUN_0c341220();
      return;
    }
    FUN_0c070790(iStack_20);
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 == 0) {
      return;
    }
    uVar2 = 0x2c6fdf2b;
  }
  FUN_0c06b0e8(3,uVar2);
  return;
}


