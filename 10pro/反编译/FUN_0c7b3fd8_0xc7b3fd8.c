// FUN_0c7b3fd8 @ 0xc7b3fd8  (FUN_0c3a2658)

void FUN_0c7b3fd8(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  func_0x0c7b3e28(1,0x2cc8cb98,0x2cc8d254,0x29,0x2cc8d138,0x2cc8d254);
  puVar1 = (undefined4 *)func_0x0c7a1f1c(param_2,0x2cc8d270);
  if (puVar1 == (undefined4 *)0x0) {
    func_0x0c7b3dfc(2,0x2cc8d288,0x2cc8d254,0x2c);
  }
  else if ((code *)*puVar1 != (code *)0x0) {
    (*(code *)*puVar1)(param_2,puVar1[6]);
  }
  return;
}


