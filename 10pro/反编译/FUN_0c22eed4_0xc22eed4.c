// FUN_0c22eed4 @ 0xc22eed4  (thumb)

int FUN_0c22eed4(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 == 0) {
    return -1;
  }
  if ((*(int *)(param_1 + 0x10) == 0x1c4f) &&
     ((iVar1 = *(int *)(param_1 + 100), iVar1 == 0 || (iVar1 = iVar1 + 5, iVar1 == 0)))) {
    if (param_3 < 0) {
      FUN_0c22e958(param_1,0xfffffffe,0x2cb40130,iVar1,param_4);
    }
    else {
      iVar1 = FUN_0c22ed54(param_1);
      if (((iVar1 != 0) || (*(int *)(param_1 + 100) == 0)) || (*(int *)(param_1 + 100) == -5)) {
        return iVar1;
      }
    }
  }
  return -1;
}


