// analyze_phone_remove_message @ 0xc95073c  (FUN_0c3a2658)

void analyze_phone_remove_message(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c96fdd0(param_2);
  if (iVar1 != 0) {
    func_0x0ca00430(*(undefined4 *)(param_1 + 0x260));
    *(char *)(param_1 + 0x2c5) = (char)iVar1;
    return;
  }
  func_0x0ca00aa0(*(undefined4 *)(param_1 + 0x260));
  *(char *)(param_1 + 0x2c5) = (char)iVar1;
  return;
}


