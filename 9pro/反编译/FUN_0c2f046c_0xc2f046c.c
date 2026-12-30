// FUN_0c2f046c @ 0xc2f046c  (thumb)

int FUN_0c2f046c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_14;
  
  iVar1 = FUN_0c2feef0(param_1,&uStack_14);
  if (iVar1 == 0) {
    iVar1 = FUN_0c2f042c(uStack_14,param_2,param_3);
  }
  if (iVar1 < 0) {
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    *piVar2 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}


