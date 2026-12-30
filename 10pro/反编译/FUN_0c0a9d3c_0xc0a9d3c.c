// FUN_0c0a9d3c @ 0xc0a9d3c  (thumb)

void FUN_0c0a9d3c(int *param_1,code *param_2,undefined4 param_3,undefined4 param_4)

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
        FUN_0c0a9ce8(param_1,iVar1,param_3,*param_1 + iVar1,param_4);
        FUN_0c0adae4(iVar1);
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


