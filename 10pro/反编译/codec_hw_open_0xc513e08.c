// codec_hw_open @ 0xc513e08  (FUN_0c3a2658)

void codec_hw_open(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x38);
  if ((*(int *)(param_1 + 0x40) != 0) && (func_0x0c990960(), iVar1 != 0)) {
    func_0x0c4c91b0(iVar1,1);
  }
  func_0x0c4c8960(param_1,1);
  return;
}


