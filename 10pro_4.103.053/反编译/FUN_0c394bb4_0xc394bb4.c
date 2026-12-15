// FUN_0c394bb4 @ 0xc394bb4  (thumb)

bool FUN_0c394bb4(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  while( true ) {
    uVar1 = FUN_0c39398c(param_1);
    iVar2 = FUN_0ca28e80(uVar1,param_2,param_3);
    if (iVar2 < 1) break;
    param_2 = param_2 + iVar2;
    param_3 = param_3 - iVar2;
    iVar3 = iVar3 + iVar2;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = iVar3;
    return iVar2 == 0;
  }
  return param_3 == 0;
}


