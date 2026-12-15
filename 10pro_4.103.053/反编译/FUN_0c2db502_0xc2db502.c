// FUN_0c2db502 @ 0xc2db502  (thumb)

int FUN_0c2db502(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = *param_1;
    while (iVar1 != 0) {
      iVar1 = func_0x0c597140(iVar1,param_2);
      if (iVar1 == 0) {
        return param_1[1];
      }
      param_1 = param_1 + 2;
      iVar1 = *param_1;
    }
  }
  return 0;
}


