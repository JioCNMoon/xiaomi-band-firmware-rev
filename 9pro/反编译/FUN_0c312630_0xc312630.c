// FUN_0c312630 @ 0xc312630  (thumb)

int FUN_0c312630(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  while ((iVar2 != 0 && (iVar1 = FUN_0c06674e(iVar2 + param_2,param_4,param_3), iVar1 != 0))) {
    iVar2 = *(int *)(iVar2 + -8);
  }
  return iVar2;
}


