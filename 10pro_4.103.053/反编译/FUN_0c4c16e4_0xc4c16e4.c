// FUN_0c4c16e4 @ 0xc4c16e4  (thumb)

undefined4 FUN_0c4c16e4(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_4 != -3) {
    return 0;
  }
  iVar3 = FUN_0c233d08(param_1,param_3,param_3,0xfffffffd,0xfffffffd);
  if (-1 < iVar3) {
    return 0;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0xe4) + 4);
  iVar3 = *(int *)(param_1 + 0xe4);
  while (iVar1 = iVar2, iVar3 != param_1 + 0xe0) {
    if (*(char *)(iVar3 + 0x4c) == '\0') {
      FUN_0c216ecc(param_1,iVar3 + -8);
      iVar2 = *(int *)(iVar1 + 4);
      iVar3 = iVar1;
    }
    else {
      iVar2 = *(int *)(iVar1 + 4);
      iVar3 = iVar1;
    }
  }
  return 0xffffffff;
}


