// FUN_0c7b4030 @ 0xc7b4030  (FUN_0c3a2658)

void FUN_0c7b4030(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  func_0x0c7b3e28(1,0x2cc8cb98,0x2cc8d2e4,0x38,0x2cc8d138,0x2cc8d2e4);
  iVar1 = func_0x0c7a1f1c(param_2,0x2cc8d270);
  if (iVar1 == 0) {
    func_0x0c7b3dfc(2,0x2cc8d288,0x2cc8d2e4,0x3b);
  }
  else if (*(code **)(iVar1 + 0x10) != (code *)0x0) {
    (**(code **)(iVar1 + 0x10))(param_2);
  }
  return;
}


