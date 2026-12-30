// FUN_0c2fe30e @ 0xc2fe30e  (thumb)

int FUN_0c2fe30e(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 in_stack_00000000;
  
  iVar1 = FUN_0c2fcd4c(uRam200b11d0,param_1,in_stack_00000000);
  if (iVar1 < 0) {
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    *piVar2 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}


