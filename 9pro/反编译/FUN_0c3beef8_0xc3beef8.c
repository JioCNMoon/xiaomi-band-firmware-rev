// FUN_0c3beef8 @ 0xc3beef8  (thumb)

void FUN_0c3beef8(int param_1,int param_2)

{
  int iVar1;
  
  if ((param_2 != 0) && ((*(int *)(param_1 + 0x28) == 0 || (iVar1 = func_0x0c434c78(), iVar1 != 0)))
     ) {
    iVar1 = func_0x0c434888(param_2);
    iVar1 = FUN_0c1d78e8(iVar1 + 1);
    if (iVar1 == 0) {
      FUN_0c1d97ec(3,0x2c74e147,0x90,0x2c74e3fd,0x2c74e165);
    }
    else {
      FUN_0c0669b4(iVar1,param_2);
      if (*(int *)(param_1 + 0x28) != 0) {
        FUN_0c1d8498();
      }
      *(int *)(param_1 + 0x28) = iVar1;
      FUN_0c3bd8ec(param_1);
    }
  }
  return;
}


