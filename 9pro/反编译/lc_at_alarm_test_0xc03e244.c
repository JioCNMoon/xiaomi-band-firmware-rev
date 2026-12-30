// lc_at_alarm_test @ 0xc03e244  (thumb)

int lc_at_alarm_test(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 == 0) {
    iVar1 = -0x16;
  }
  else {
    FUN_0c03bacc();
    iVar3 = *(int *)(iRam200b11d0 + 8);
    if (iVar3 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0c03b1c8(iVar3,param_1);
      if (-1 < iVar1) {
        iVar1 = FUN_0c0667a4(*(undefined4 *)(*(int *)(iVar3 + 0x48) + iVar1 * 4),0x3d);
        if (iVar1 != 0) {
          FUN_0c03b900();
          return iVar1 + 1;
        }
        iVar1 = -0x16;
      }
    }
    FUN_0c03b900();
  }
  piVar2 = (int *)nfc_app_bridge_sem_timedwait();
  *piVar2 = -iVar1;
  return 0;
}


