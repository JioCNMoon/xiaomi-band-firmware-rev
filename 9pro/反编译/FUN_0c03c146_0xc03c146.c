// FUN_0c03c146 @ 0xc03c146  (thumb)

undefined4 FUN_0c03c146(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 == 0) {
    uVar1 = daily_measure();
  }
  else {
    iVar2 = FUN_0c03c074();
    if (iVar2 < 0) {
      piVar3 = (int *)nfc_app_bridge_sem_timedwait();
      *piVar3 = -iVar2;
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}


