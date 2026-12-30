// FUN_0c1487bc @ 0xc1487bc  (thumb)

undefined4 FUN_0c1487bc(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_0c145910();
  if (iVar1 == 0) {
    iVar3 = FUN_0c1493c0(param_1);
    if ((iVar3 != 0) && (param_3 == 0)) {
LAB_0c1487f6:
      uVar2 = FUN_0c142c34(iVar3,param_2);
      return uVar2;
    }
  }
  else {
    iVar3 = *(int *)(iVar1 + 8);
    if (iVar3 != 0) {
      if (param_3 == 0) goto LAB_0c1487f6;
      if (*(int *)(iRam200b24d4 + 8) == iVar3) {
        uVar2 = FUN_0c148388(iVar1,param_2,*(int *)(iRam200b24d4 + 8),iVar3,param_4);
        return uVar2;
      }
    }
  }
  return 0xfffffffd;
}


