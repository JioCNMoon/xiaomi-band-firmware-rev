// FUN_0c14bd1c @ 0xc14bd1c  (thumb)

int FUN_0c14bd1c(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == 0) {
    iVar1 = 0;
    if (param_3 != 0) {
      iVar1 = FUN_0c14bcd8(param_1,param_3);
    }
  }
  else {
    iVar1 = FUN_0c06f768(param_2);
    if (param_3 == 0) {
      *param_1 = *param_1 + -1;
      param_1[1] = param_1[1] - iVar1;
      FUN_0c070790(param_2);
    }
    else if ((uint)((param_1[1] + param_3) - iVar1) <= (uint)param_1[2]) {
      iVar2 = FUN_0c0710bc(param_2,param_3);
      if (iVar2 == 0) {
        return 0;
      }
      iVar3 = FUN_0c06f768();
      param_1[1] = (param_1[1] - iVar1) + iVar3;
      return iVar2;
    }
    iVar1 = 0;
  }
  return iVar1;
}


