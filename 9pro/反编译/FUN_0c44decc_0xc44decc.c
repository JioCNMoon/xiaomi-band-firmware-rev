// FUN_0c44decc @ 0xc44decc  (thumb)

int FUN_0c44decc(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2 + param_3 * 4;
  iVar2 = *(int *)(iVar1 + 0x138);
  *(undefined4 *)(iVar1 + 0x138) = 0xffffffff;
  iVar1 = *(int *)(iVar1 + 0x4c);
  while (iVar1 != 0) {
    iVar1 = FUN_0c126ae4(param_1,param_2,iVar1,param_3,param_4);
    if (iVar1 != 7) goto LAB_0c44deee;
    iVar1 = FUN_0c12445c(param_2,param_3,1);
  }
  iVar1 = 7;
LAB_0c44deee:
  if (iVar2 != -1) {
    FUN_0c476050(param_1,param_2,iVar2);
  }
  return iVar1;
}


