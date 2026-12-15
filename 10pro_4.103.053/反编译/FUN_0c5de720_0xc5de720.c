// FUN_0c5de720 @ 0xc5de720  (thumb)

undefined4 * FUN_0c5de720(undefined4 *param_1)

{
  undefined4 uVar1;
  
  *(undefined8 *)(param_1 + 8) = 0;
  *param_1 = 0x2cdc30f4;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0xf00;
  param_1[0x1b] = 0x2cdbc588;
  *(undefined2 *)(param_1 + 0x11) = 1;
  param_1[0x1e] = 0xffffffff;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[2] = 0x2cc3d780;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined1 *)((int)param_1 + 0x46) = 0;
  param_1[0x1a] = 0;
  param_1[0x1f] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0xffffffff;
  param_1[0x20] = 0x2cd77f8c;
  param_1[0x24] = 0;
  func_0x0c596e18(param_1 + 0x26,0,0x38);
  func_0x0c596e18(param_1 + 0x34,0,0x30);
  param_1[0x44] = 0x2cbcaffc;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x1d] = 0x28;
  uVar1 = FUN_0c9c1e5c(0x640);
  param_1[0x1c] = uVar1;
  if (param_1[0x21] == 0) {
    param_1[0x22] = 0x28;
    uVar1 = FUN_0c9c1e5c(0x500);
    param_1[0x21] = uVar1;
  }
  return param_1;
}


