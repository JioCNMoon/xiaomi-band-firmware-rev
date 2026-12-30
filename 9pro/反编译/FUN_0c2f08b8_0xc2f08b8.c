// FUN_0c2f08b8 @ 0xc2f08b8  (thumb)

int FUN_0c2f08b8(void)

{
  int *piVar1;
  int unaff_r4;
  char in_NG;
  char in_OV;
  
  if (in_NG != in_OV) {
    piVar1 = (int *)nfc_app_bridge_sem_timedwait();
    *piVar1 = -unaff_r4;
    unaff_r4 = -1;
  }
  return unaff_r4;
}


