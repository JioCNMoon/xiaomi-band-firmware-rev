// FUN_0c454ce8 @ 0xc454ce8  (thumb)

int FUN_0c454ce8(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c0649a4(param_1,0);
  if (iVar1 != 0) {
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    iVar1 = -*piVar2;
  }
  return iVar1;
}


