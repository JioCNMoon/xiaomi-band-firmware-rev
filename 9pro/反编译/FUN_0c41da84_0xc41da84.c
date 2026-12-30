// FUN_0c41da84 @ 0xc41da84  (thumb)

int FUN_0c41da84(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int unaff_r8;
  int unaff_r10;
  
  iVar1 = FUN_0c066608(param_1,0x2c76a6f0);
  if ((iVar1 == 0) && (unaff_r10 == 0)) {
    iVar1 = -1;
  }
  else {
    iVar1 = lc_at_alarm_test();
    if (iVar1 == 0) {
      iVar1 = FUN_0c41d9a0();
      if (-1 < iVar1) {
        iVar1 = FUN_0c0843b4(*(undefined4 *)(unaff_r8 + iVar1 * 4));
      }
    }
    else {
      iVar1 = FUN_0c45f08c();
      if (iVar1 < 0) {
        piVar2 = (int *)nfc_app_bridge_sem_timedwait();
        iVar1 = -*piVar2;
      }
    }
  }
  return iVar1;
}


