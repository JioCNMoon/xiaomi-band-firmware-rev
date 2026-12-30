// FUN_0c0649a4 @ 0xc0649a4  (thumb)

int FUN_0c0649a4(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  if ((param_1 == 0) || (0x7fff < param_3)) {
    iVar1 = daily_measure();
  }
  else {
    iVar1 = FUN_0c45ba94(param_1,param_3,param_3,param_4,param_4);
    if (iVar1 < 0) {
      piVar2 = (int *)nfc_app_bridge_sem_timedwait();
      *piVar2 = -iVar1;
      iVar1 = -1;
    }
  }
  return iVar1;
}


