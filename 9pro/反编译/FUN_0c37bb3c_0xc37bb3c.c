// FUN_0c37bb3c @ 0xc37bb3c  (thumb)

void FUN_0c37bb3c(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar1 = packagemanager_app_unregister();
  if (param_2 == iVar1) {
    FUN_0c064b80();
  }
  do {
    iVar2 = packagemanager_app_unregister(param_1,iVar1,param_3);
    bVar3 = iVar1 != iVar2;
    iVar1 = iVar2;
  } while (bVar3);
  return;
}


