// FUN_0c454cea @ 0xc454cea  (thumb)

int FUN_0c454cea(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c0649a4(param_1,param_3);
  if (iVar1 != 0) {
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    iVar1 = -*piVar2;
  }
  return iVar1;
}


