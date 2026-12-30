// FUN_0c6fd8a4 @ 0xc6fd8a4  (thumb)

void FUN_0c6fd8a4(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0x2cd8f138;
  if (param_1 != param_2) {
    iVar2 = param_2[1];
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (*param_1 < iVar2) {
      iVar1 = FUN_0c6fcd2c(param_1,iVar2,iVar2,*param_1,param_1,iVar2,0x2cd8f138);
    }
    else {
      iVar1 = param_1[2];
    }
    FUN_0c6fce04(iVar1,param_2[2],iVar2);
    param_1[1] = param_2[1];
  }
  return;
}


