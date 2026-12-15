// FUN_0c66698c @ 0xc66698c  (thumb)

int FUN_0c66698c(int param_1)

{
  uint uVar1;
  char acStack_18 [8];
  
  FUN_0c9005fc(acStack_18,7);
  param_1 = param_1 + 0x154;
  uVar1 = func_0x0c596428(param_1);
  if (uVar1 != (acStack_18[0] == '\x01')) {
    func_0x0c596508(param_1,(uint)(acStack_18[0] == '\x01'));
  }
  return param_1;
}


