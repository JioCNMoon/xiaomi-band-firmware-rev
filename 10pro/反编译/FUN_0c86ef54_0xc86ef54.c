// FUN_0c86ef54 @ 0xc86ef54  (thumb)

undefined4 * FUN_0c86ef54(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  *param_1 = 0x2cdb18fc;
  FUN_0c8614bc(param_1 + 1);
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[0xe] = 0;
  param_1[7] = param_2;
  func_0x0c4c9398(param_1 + 9);
  puVar1 = (undefined4 *)FUN_0c8611b0(param_1 + 1);
  func_0x0c4c7b38(param_1 + 9,*puVar1);
  return param_1;
}


