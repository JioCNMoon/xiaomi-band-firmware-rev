// FUN_0c7f779c @ 0xc7f779c  (thumb)

void FUN_0c7f779c(int param_1,int param_2)

{
  int iVar1;
  
  if (0 < param_2) {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      FUN_0c7f7704(param_1);
      param_1 = param_1 + 0x20;
    } while (param_2 != iVar1);
  }
  return;
}


