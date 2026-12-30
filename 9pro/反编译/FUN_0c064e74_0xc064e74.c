// FUN_0c064e74 @ 0xc064e74  (thumb)

undefined4 FUN_0c064e74(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_14;
  
  uStack_14 = 0;
  iVar1 = FUN_0c064d88(param_2);
  if ((-1 < iVar1) && (iVar1 = FUN_0c302590(param_1,iVar1,0,&uStack_14), iVar1 < 0)) {
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    *piVar2 = -iVar1;
  }
  return uStack_14;
}


