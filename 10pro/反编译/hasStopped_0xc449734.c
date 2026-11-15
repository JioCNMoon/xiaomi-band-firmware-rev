// hasStopped @ 0xc449734  (FUN_0c3a2658)

void hasStopped(int param_1,int param_2)

{
  int iVar1;
  
  if (((param_1 == 0) || (*(int *)(param_1 + 0x18) == 0)) || (*(int *)(param_1 + 0x1c) == 0)) {
    func_0x0c130d20(3,0x2cb97fe4,0x2cb98d18,0x2cd1f440);
  }
  else {
    func_0x0c130d20(6,0x2cb98000,0x2cbcd0f4,0x2cd1f440);
    if ((**(char **)(param_1 + 0x18) == '\x01') &&
       ((int)((uint)(byte)(*(char **)(param_1 + 0x18))[4] << 0x1e) < 0)) {
      func_0x0c44b0bc();
      if ((param_2 != 0) && (iVar1 = func_0x0c4c8fb0(param_2), iVar1 != 0)) {
        func_0x0c449654(param_2);
        return;
      }
      func_0x0c130d20(3,0x2cb98028,0x2cb98d18,0x2cd1f42c);
      return;
    }
  }
  return;
}


