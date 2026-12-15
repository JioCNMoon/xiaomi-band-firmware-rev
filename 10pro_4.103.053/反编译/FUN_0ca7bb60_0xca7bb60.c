// FUN_0ca7bb60 @ 0xca7bb60  (thumb)

int FUN_0ca7bb60(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0ca723cc(param_2,param_3,param_4,param_4,param_4);
  if (iVar1 == 0) {
    while ((*param_2 < 0 && (iVar2 = FUN_0ca71f14(param_2,0), iVar2 != 0))) {
      iVar2 = FUN_0ca7235c(param_2,param_2,param_1 + 4);
      if (iVar2 != 0) {
        return iVar2;
      }
    }
  }
  return iVar1;
}


