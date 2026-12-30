// FUN_0c341a08 @ 0xc341a08  (thumb)

void FUN_0c341a08(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  
  func_0x0c4349c0(&uStack_20,0,8);
  uStack_20 = param_2;
  uStack_1c = param_3;
  iVar1 = FUN_0c34191c(5,param_1,&uStack_20,8);
  if (iVar1 == 0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      FUN_0c06b0e8(3,0x2c6fdf55);
    }
  }
  else {
    FUN_0c341220();
  }
  return;
}


