/* exclam @ 0xc7a402c */

undefined4 * exclam(undefined4 *param_1)

{
  undefined4 uVar1;
  int unaff_r5;
  
  func_0x0c7a3230();
  uVar1 = func_0x0c7a0fa8(*(undefined4 *)(*(int *)(unaff_r5 + 0xc) + 8));
  func_0x0c7afd44(param_1 + 9,uVar1);
  uVar1 = uRam0c7a407c;
  param_1[0x18] = 0;
  param_1[0x19] = 3;
  param_1[0x1a] = 0;
  param_1[0x1b] = 3;
  param_1[0x1c] = 0;
  param_1[0x1d] = 3;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0xf] = param_1 + 0x10;
  param_1[0xe] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = param_1 + 0x14;
  *param_1 = uVar1;
  return param_1;
}

