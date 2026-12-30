// FUN_0c2ffc56 @ 0xc2ffc56  (thumb)

int FUN_0c2ffc56(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c2ffc1c(param_1,param_2,0,param_4,param_4);
  if (iVar1 < 0) {
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    *piVar2 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}


