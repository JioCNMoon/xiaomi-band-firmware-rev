// dragRate @ 0xc3daa78  (thumb)

void dragRate(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    return;
  }
  FUN_0c130d20(6,0x2cb7e004,0x2cb7f0b0);
  uVar1 = func_0x0c4c9130(&UNK_0c49adb5,param_1);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  store_demo(param_1,0x2ccf2e2c,0x19,200000,0);
  return;
}


