// dragRate @ 0xc3daa78  (FUN_0c3a2658)

void dragRate(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    return;
  }
  func_0x0c130d20(6,0x2cb7e004,0x2cb7f0b0);
  uVar1 = func_0x0c4c9130(&UNK_0c49adb5,param_1);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  func_0x0c360e14(param_1,0x2ccf2e2c,0x19,200000,0);
  return;
}


