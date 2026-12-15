// FUN_0c56b64c @ 0xc56b64c  (thumb)

undefined4 * FUN_0c56b64c(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  param_1[4] = 0xffffffff;
  *param_1 = 0x2cdbc76c;
  param_1[1] = 0;
  param_1[2] = 0x2cc3162c;
  *(undefined2 *)(param_1 + 3) = 0xff00;
  uVar1 = FUN_0c561040(param_2);
  *(undefined1 *)(param_1 + 6) = 0;
  func_0x0c596e18(param_1 + 8,0,0xa0);
  *(undefined1 *)(param_1 + 0x30) = 0;
  func_0x0c596e18(param_1 + 0x32,0,0x38);
  param_1[0x40] = 0;
  param_1[0x41] = param_1;
  param_1[0x42] = 0xc56b431;
  param_1[0x43] = uVar1;
  return param_1;
}


