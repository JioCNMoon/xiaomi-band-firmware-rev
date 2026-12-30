// FUN_0c3b329c @ 0xc3b329c  (thumb)

void FUN_0c3b329c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  
  *param_1 = 5;
  param_1[1] = 0;
  uVar1 = uRam200c8d8c;
  param_1[2] = param_1;
  capture_notify(uVar1,param_1 + 2);
  param_1[0x18] = puRam200d2e80;
  param_1[0x19] = 0x200d2e80;
  *(undefined4 **)((int)puRam200d2e80 + 4) = param_1 + 0x18;
  puRam200d2e80 = param_1 + 0x18;
  func_0x0c4349f0(param_1[0x1a],param_2,param_3);
  *(undefined1 *)(param_1 + 0x22) = param_4;
  *(undefined2 *)(param_1 + 0x1d) = 0xffff;
  return;
}


