// FUN_0c45f2d2 @ 0xc45f2d2  (thumb)

int FUN_0c45f2d2(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_14;
  
  iVar1 = FUN_0c2feef0(param_1,&uStack_14);
  if (iVar1 == 0) {
    iVar1 = FUN_0c2f0840(uStack_14,param_2,0);
  }
  if (iVar1 < 0) {
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    *piVar2 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}


