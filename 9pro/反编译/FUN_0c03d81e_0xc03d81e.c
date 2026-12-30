// FUN_0c03d81e @ 0xc03d81e  (thumb)

int FUN_0c03d81e(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    iVar1 = daily_measure();
  }
  else {
    iVar1 = FUN_0c03d5c4(param_1,0,param_2,param_4,param_4);
    if (iVar1 < 0) {
      piVar2 = (int *)nfc_app_bridge_sem_timedwait();
      *piVar2 = -iVar1;
      iVar1 = -1;
    }
  }
  return iVar1;
}


