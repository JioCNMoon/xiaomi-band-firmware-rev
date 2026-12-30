// FUN_0c2ff0fc @ 0xc2ff0fc  (thumb)

int FUN_0c2ff0fc(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uStack_14;
  
  if (param_2 == 0) {
    iVar2 = -0x16;
  }
  else {
    iVar2 = FUN_0c2fc0d0(param_1,&uStack_14);
    if ((-1 < iVar2) && (iVar2 = FUN_0c2fedc0(uStack_14,param_2,param_3), -1 < iVar2)) {
      return iVar2;
    }
  }
  piVar1 = (int *)nfc_app_bridge_sem_timedwait();
  *piVar1 = -iVar2;
  return -1;
}


