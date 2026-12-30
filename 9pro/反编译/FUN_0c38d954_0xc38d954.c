// FUN_0c38d954 @ 0xc38d954  (thumb)

int FUN_0c38d954(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_2 + 8))(param_2);
  if (iVar1 == 0x2f) {
    FUN_0c38c39c(param_1);
    iVar1 = FUN_0c38613c(param_1,param_2);
    if (iVar1 == 0) {
      FUN_0c468ffc(param_2);
    }
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}


