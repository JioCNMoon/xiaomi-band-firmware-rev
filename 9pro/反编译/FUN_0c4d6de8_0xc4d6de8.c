//  @ 0xc4d6de8  (thumb)

void FUN_0c4d6de8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  func_0x0c4349c0(param_1,0,0x10);
  func_0x0c4349c0(param_1 + 0x10,0,0x24);
  func_0x0c4349c0(param_1 + 0x34,0,0xc);
  *(undefined1 *)(param_1 + 1) = 6;
  *(undefined2 *)(param_1 + 0x40) = 0;
  *(undefined2 *)(param_1 + 0x42) = 0;
  func_0x0c0e9300(param_1 + 0x44,0xc5571a5,0);
  func_0x0c0e9300(param_1 + 0x48,0xc556fe5,0);
  uVar1 = func_0x0c0ec33c();
  *(int *)(param_1 + 0x50) = param_1 + 0x50;
  *(int *)(param_1 + 0x54) = param_1 + 0x50;
  *(int *)(param_1 + 0x58) = param_1 + 0x58;
  *(int *)(param_1 + 0x5c) = param_1 + 0x58;
  *(undefined4 *)(param_1 + 0x60) = param_2;
  *(undefined4 *)(param_1 + 0x4c) = uVar1;
  return;
}


