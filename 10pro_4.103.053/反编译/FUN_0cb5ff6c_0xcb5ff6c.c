// FUN_0cb5ff6c @ 0xcb5ff6c  (thumb)

int FUN_0cb5ff6c(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    iVar1 = FUN_0ca4ed90(iVar2 + param_2,param_4,param_3);
    if (iVar1 == 0) break;
    iVar2 = *(int *)(iVar2 + -4);
  }
  return iVar2;
}


