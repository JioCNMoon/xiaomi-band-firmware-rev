// FUN_0c470ed8 @ 0xc470ed8  (thumb)

void FUN_0c470ed8(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  iVar2 = param_2[1] - *param_2;
  if (iVar2 != 0) {
    if (iVar2 < 0) {
      FUN_0c064b80();
    }
    iVar1 = FUN_0c4916d8(iVar2);
    *param_1 = iVar1;
    param_1[1] = iVar1;
    param_1[2] = iVar1 + iVar2;
    FUN_0c425d92(param_1,*param_2,param_2[1]);
  }
  return;
}


