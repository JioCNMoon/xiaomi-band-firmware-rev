// FUN_0c8ad496 @ 0xc8ad496  (FUN_0c3a2658)

void FUN_0c8ad496(int param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  
  *(undefined1 *)(param_1 + 0x25c) = param_3;
  if (*(char *)(param_1 + 0x25b) == '\0') {
    func_0x0c8ad284(param_1,param_2,0x100000,0,param_4);
    return;
  }
  func_0x0c8ad284(param_1,param_2,0x10000,0,param_4);
  func_0x0c8ad284(param_1,extraout_r1,0x100000,0);
  return;
}


