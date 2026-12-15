// FUN_0c6c9e38 @ 0xc6c9e38  (thumb)

void FUN_0c6c9e38(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar2 = *(int *)(param_1 + 0xc);
    if (iVar2 != 0) {
      iVar1 = func_0x0c596428(param_2);
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      *(char *)(iVar2 + 0x34) = (char)iVar1;
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc6d22c,0x2cc6cf4c,0x2cdd2018);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc6d20c,0x2cc6cf4c,0x2cdd2018);
  return;
}


