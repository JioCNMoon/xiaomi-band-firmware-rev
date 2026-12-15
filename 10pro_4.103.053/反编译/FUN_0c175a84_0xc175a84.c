// FUN_0c175a84 @ 0xc175a84  (thumb)

void FUN_0c175a84(int *param_1,code *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    if (param_2 == (code *)0x0) {
      do {
        iVar2 = *(int *)(*param_1 + iVar1 + 4);
        FUN_0c175a30(param_1,iVar1,param_3,*param_1 + iVar1,param_4);
        FUN_0c17a334(iVar1);
        iVar1 = iVar2;
      } while (iVar2 != 0);
    }
    else {
      do {
        iVar2 = *(int *)(*param_1 + iVar1 + 4);
        (*param_2)(iVar1);
        iVar1 = iVar2;
      } while (iVar2 != 0);
    }
  }
  return;
}


