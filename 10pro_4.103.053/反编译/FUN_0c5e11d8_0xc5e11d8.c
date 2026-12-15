// FUN_0c5e11d8 @ 0xc5e11d8  (thumb)

undefined4 *
FUN_0c5e11d8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  param_1[0x16] = 0x2cd77f5c;
  param_1[0xb] = 0xffffffff;
  param_1[0xc] = 0xffffffff;
  param_1[0x19] = 0xffffffff;
  param_1[0x1a] = 0;
  param_1[0x14] = 0xffffffff;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined2 *)(param_1 + 0xd) = 7;
  *(undefined2 *)(param_1 + 3) = 0x2300;
  param_1[1] = 0;
  param_1[2] = 0x2cc3de40;
  *(undefined2 *)(param_1 + 10) = 1;
  *(undefined1 *)((int)param_1 + 0x2a) = 1;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  *param_1 = 0x2cdc3208;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  param_1[0xe] = 0;
  param_1[0x10] = 0;
  param_1[0x15] = 0;
  param_1[0x11] = 0x2cd77f8c;
  func_0x0c596e18(param_1 + 0x1c,0,0x30,0xffffffff,param_4);
  func_0x0c596e18(param_1 + 0x28,0,0x30);
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0x2cbcaffc;
  param_1[0x13] = 0x50;
  uVar1 = FUN_0c9c1e5c(0xa00);
  param_1[0x12] = uVar1;
  if (param_1[0x17] == 0) {
    param_1[0x18] = 0x50;
    uVar1 = FUN_0c9c1e5c(0xa00);
    param_1[0x17] = uVar1;
  }
  return param_1;
}


