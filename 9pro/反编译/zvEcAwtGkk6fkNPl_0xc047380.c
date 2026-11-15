// zvEcAwtGkk6fkNPl @ 0xc047380  (thumb)

int zvEcAwtGkk6fkNPl(int param_1,uint param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | param_2;
    iVar1 = 0;
  }
  else {
    iVar1 = func_0x0c069dfc(param_1 + 4);
    if (-1 < iVar1) {
      iVar1 = *(int *)(param_1 + 0x18);
      *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | param_2;
      for (; iVar1 != param_1 + 0x14; iVar1 = *(int *)(iVar1 + 4)) {
        func_0x0c481ce0(iVar1,param_2);
      }
      func_0x0c069e8c(param_1 + 4);
      iVar1 = 0;
    }
  }
  return iVar1;
}


