// FUN_0c1d7ece @ 0xc1d7ece  (thumb)

void FUN_0c1d7ece(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    if (param_2 == param_1[1]) {
      iVar1 = *(int *)(param_2 + iVar1 + 4);
      param_1[1] = iVar1;
      if (iVar1 == 0) {
        param_1[2] = 0;
        return;
      }
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_2 + iVar1);
      if (param_2 == param_1[2]) {
        param_1[2] = iVar2;
        if (iVar2 == 0) {
          param_1[1] = 0;
          return;
        }
        FUN_0c1d70a2(param_1,iVar2,0);
        return;
      }
      iVar1 = *(int *)(param_2 + iVar1 + 4);
      param_1 = (int *)FUN_0c1d70a2(param_1,iVar2,iVar1);
    }
    FUN_0c1d7096(param_1,iVar1,iVar2);
  }
  return;
}


