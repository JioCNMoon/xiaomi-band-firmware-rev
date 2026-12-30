// FUN_0c0ad94c @ 0xc0ad94c  (thumb)

int FUN_0c0ad94c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_0c079ba0();
  iVar1 = FUN_0c077b80(param_1);
  iVar2 = FUN_0c077b94(param_1);
  iVar3 = FUN_0c077340(param_1);
  iVar2 = iVar2 + iVar3 * 2;
  iVar1 = iVar1 + iVar3 * 2;
  if (((iVar1 != 0) && (iVar2 != 0)) && (iVar2 = FUN_0c07ea70(iVar1,iVar2,param_2,0), iVar2 != 0)) {
    iVar3 = FUN_0c0ad74c(param_1,param_2,iVar2);
    if (iVar3 == 1) {
      return iVar2;
    }
    FUN_0c07ee04(iVar2);
  }
  return 0;
}


