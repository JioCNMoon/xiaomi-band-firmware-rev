// FUN_0c03bc44 @ 0xc03bc44  (thumb)

int FUN_0c03bc44(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  
  if ((param_2 == (int *)0x0) || (param_3 == 0)) {
    iVar1 = 0x16;
  }
  else {
    iVar1 = FUN_0c03bbfc(param_1,param_3);
    if (iVar1 < 0) {
      iVar1 = -iVar1;
    }
    else {
      iVar1 = FUN_0c03abb8(param_1);
      if (iVar1 < 0) {
        iVar1 = -iVar1;
      }
      else {
        *param_2 = iVar1;
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


