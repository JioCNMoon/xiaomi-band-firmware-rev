// FUN_0c0ff5e2 @ 0xc0ff5e2  (thumb)

void FUN_0c0ff5e2(undefined4 *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_3 != -1) {
    if (*param_2 == -1) {
      *param_2 = param_3;
    }
    else {
      uVar3 = *param_1;
      iVar2 = *param_2;
      do {
        iVar1 = iVar2;
        iVar2 = FUN_0c476880(uVar3,iVar1);
      } while (iVar2 != -1);
      FUN_0c0ff568(param_1,iVar1,param_3);
    }
  }
  return;
}


