// FUN_0c2f0480 @ 0xc2f0480  (thumb)

int FUN_0c2f0480(int param_1)

{
  int *piVar1;
  int unaff_r7;
  
  if (param_1 == 0) {
    param_1 = FUN_0c2f042c(*(undefined4 *)(unaff_r7 + 0xc));
  }
  if (param_1 < 0) {
    piVar1 = (int *)nfc_app_bridge_sem_timedwait();
    *piVar1 = -param_1;
    param_1 = -1;
  }
  return param_1;
}


