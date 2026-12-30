// FUN_0c08ab24 @ 0xc08ab24  (thumb)

int FUN_0c08ab24(int param_1,undefined4 param_2,int param_3,int *param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  
  *param_4 = 0;
  if (param_3 == 0) {
    iVar2 = -3;
  }
  else {
    iVar1 = FUN_0c08a9b8(param_2,*(int *)(param_1 + 8) + 4,param_3,param_4,param_4);
    if (iVar1 == 0) {
      iVar2 = -1;
    }
    else {
      FUN_0c08a8ca(iVar1,*(int *)(param_1 + 8) + 4);
      iVar2 = (**(code **)(param_1 + 0x10))(param_1,param_3,iVar1,param_5);
      if (iVar2 != 0) {
        FUN_0c47784c(param_2,iVar1);
        iVar1 = 0;
      }
      *param_4 = iVar1;
    }
  }
  return iVar2;
}


